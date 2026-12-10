#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_002E5500
// Address: 0x2e5500 - 0x2e55c0
void sub_002E5500_0x2e5500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E5500_0x2e5500");
#endif

    switch (ctx->pc) {
        case 0x2e5510u: goto label_2e5510;
        case 0x2e5524u: goto label_2e5524;
        case 0x2e5550u: goto label_2e5550;
        case 0x2e5570u: goto label_2e5570;
        default: break;
    }

    ctx->pc = 0x2e5500u;

    // 0x2e5500: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2e5500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2e5504: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e5504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2e5508: 0xc2f0120  jal         func_BC0480
    ctx->pc = 0x2E5508u;
    SET_GPR_U32(ctx, 31, 0x2E5510u);
    ctx->pc = 0x2E550Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E5508u;
    // 0x2e550c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBC0480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBC0480u, 0x2E5508u, 0x2E5510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E5510u;
label_2e5510:
    // 0x2e5510: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2e5510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e5514: 0x50430006  beql        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2E5514u;
    {
        const bool branch_taken_0x2e5514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e5514) {
            ctx->pc = 0x2E5518u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E5514u;
            // 0x2e5518: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5530u;
            goto label_2e5530;
        }
    }
    ctx->pc = 0x2E551Cu;
    // 0x2e551c: 0xc2f0120  jal         func_BC0480
    ctx->pc = 0x2E551Cu;
    SET_GPR_U32(ctx, 31, 0x2E5524u);
    ctx->pc = 0xBC0480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBC0480u, 0x2E551Cu, 0x2E5524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E5524u;
label_2e5524:
    // 0x2e5524: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x2e5524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2e5528: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x2e5528u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2e552c: 0x2010  mfhi        $a0
    ctx->pc = 0x2e552cu;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2e5530:
    // 0x2e5530: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2e5530u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2e5534: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e5534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e5538: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e5538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2e553c: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2e553cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2e5540: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2e5540u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2e5544: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x2e5544u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e5548: 0xc259060  jal         func_964180
    ctx->pc = 0x2E5548u;
    SET_GPR_U32(ctx, 31, 0x2E5550u);
    ctx->pc = 0x2E554Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E5548u;
    // 0x2e554c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x964180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x964180u, 0x2E5548u, 0x2E5550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E5550u;
label_2e5550:
    // 0x2e5550: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x2E5550u;
    {
        const bool branch_taken_0x2e5550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e5550) {
            ctx->pc = 0x2E5554u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E5550u;
            // 0x2e5554: 0x92050012  lbu         $a1, 0x12($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5570u;
            goto label_2e5570;
        }
    }
    ctx->pc = 0x2E5558u;
    // 0x2e5558: 0x92050012  lbu         $a1, 0x12($s0)
    ctx->pc = 0x2e5558u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x2e555c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e555cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e5560: 0x54a20007  bnel        $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2E5560u;
    {
        const bool branch_taken_0x2e5560 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e5560) {
            ctx->pc = 0x2E5564u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E5560u;
            // 0x2e5564: 0x24020027  addiu       $v0, $zero, 0x27 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5580u;
            goto label_2e5580;
        }
    }
    ctx->pc = 0x2E5568u;
    // 0x2e5568: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2E5568u;
    {
        const bool branch_taken_0x2e5568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E556Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5568u;
        // 0x2e556c: 0x24020024  addiu       $v0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5568) {
            ctx->pc = 0x2E5580u;
            goto label_2e5580;
        }
    }
    ctx->pc = 0x2E5570u;
label_2e5570:
    // 0x2e5570: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e5570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e5574: 0x54a20002  bnel        $a1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2E5574u;
    {
        const bool branch_taken_0x2e5574 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e5574) {
            ctx->pc = 0x2E5578u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E5574u;
            // 0x2e5578: 0x24020026  addiu       $v0, $zero, 0x26 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5580u;
            goto label_2e5580;
        }
    }
    ctx->pc = 0x2E557Cu;
    // 0x2e557c: 0x24020023  addiu       $v0, $zero, 0x23
    ctx->pc = 0x2e557cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
label_2e5580:
    // 0x2e5580: 0x3c0300c8  lui         $v1, 0xC8
    ctx->pc = 0x2e5580u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
    // 0x2e5584: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2e5584u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2e5588: 0x9063f751  lbu         $v1, -0x8AF($v1)
    ctx->pc = 0x2e5588u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0xC7F751u));
    // 0x2e558c: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E558Cu;
    {
        const bool branch_taken_0x2e558c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x2e558c) {
            ctx->pc = 0x2E55A4u;
            goto label_2e55a4;
        }
    }
    ctx->pc = 0x2E5594u;
    // 0x2e5594: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e5594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e5598: 0x54a20002  bnel        $a1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2E5598u;
    {
        const bool branch_taken_0x2e5598 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e5598) {
            ctx->pc = 0x2E559Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E5598u;
            // 0x2e559c: 0x24020028  addiu       $v0, $zero, 0x28 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E55A4u;
            goto label_2e55a4;
        }
    }
    ctx->pc = 0x2E55A0u;
    // 0x2e55a0: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x2e55a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
label_2e55a4:
    // 0x2e55a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e55a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e55a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e55a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e55ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2E55ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E55B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E55ACu;
        // 0x2e55b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E55ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E55B4u;
    // 0x2e55b4: 0x0  nop
    ctx->pc = 0x2e55b4u;
    // NOP
    // 0x2e55b8: 0x0  nop
    ctx->pc = 0x2e55b8u;
    // NOP
    // 0x2e55bc: 0x0  nop
    ctx->pc = 0x2e55bcu;
    // NOP
    ctx->pc = 0x2e55c0u;
}
