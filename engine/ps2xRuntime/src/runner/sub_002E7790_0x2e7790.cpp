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

// Function: sub_002E7790
// Address: 0x2e7790 - 0x2e7830
void sub_002E7790_0x2e7790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E7790_0x2e7790");
#endif

    switch (ctx->pc) {
        case 0x2e77a4u: goto label_2e77a4;
        case 0x2e77f8u: goto label_2e77f8;
        case 0x2e7800u: goto label_2e7800;
        case 0x2e7808u: goto label_2e7808;
        case 0x2e7818u: goto label_2e7818;
        default: break;
    }

    ctx->pc = 0x2e7790u;

    // 0x2e7790: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2e7790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2e7794: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e7794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2e7798: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e7798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e779c: 0xc2e9034  jal         func_BA40D0
    ctx->pc = 0x2E779Cu;
    SET_GPR_U32(ctx, 31, 0x2E77A4u);
    ctx->pc = 0x2E77A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E779Cu;
    // 0x2e77a0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBA40D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA40D0u, 0x2E779Cu, 0x2E77A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E77A4u;
label_2e77a4:
    // 0x2e77a4: 0x5440001d  bnel        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x2E77A4u;
    {
        const bool branch_taken_0x2e77a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e77a4) {
            ctx->pc = 0x2E77A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E77A4u;
            // 0x2e77a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E781Cu;
            goto label_2e781c;
        }
    }
    ctx->pc = 0x2E77ACu;
    // 0x2e77ac: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2e77acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2e77b0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2e77b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e77b4: 0x9044f752  lbu         $a0, -0x8AE($v0)
    ctx->pc = 0x2e77b4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0xC7F752u));
    // 0x2e77b8: 0x50830004  beql        $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2E77B8u;
    {
        const bool branch_taken_0x2e77b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e77b8) {
            ctx->pc = 0x2E77BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E77B8u;
            // 0x2e77bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E77CCu;
            goto label_2e77cc;
        }
    }
    ctx->pc = 0x2E77C0u;
    // 0x2e77c0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2e77c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2e77c4: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x2e77c4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2e77c8: 0x2010  mfhi        $a0
    ctx->pc = 0x2e77c8u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2e77cc:
    // 0x2e77cc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2e77ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2e77d0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e77d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e77d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e77d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2e77d8: 0x2442dfc2  addiu       $v0, $v0, -0x203E
    ctx->pc = 0x2e77d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959042));
    // 0x2e77dc: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2e77dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2e77e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e77e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e77e4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x2e77e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2e77e8: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E77E8u;
    {
        const bool branch_taken_0x2e77e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e77e8) {
            ctx->pc = 0x2E77ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E77E8u;
            // 0x2e77ec: 0x2404001b  addiu       $a0, $zero, 0x1B (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E7800u;
            goto label_2e7800;
        }
    }
    ctx->pc = 0x2E77F0u;
    // 0x2e77f0: 0xc0b0b6c  jal         func_2C2DB0
    ctx->pc = 0x2E77F0u;
    SET_GPR_U32(ctx, 31, 0x2E77F8u);
    ctx->pc = 0x2E77F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E77F0u;
    // 0x2e77f4: 0x24040025  addiu       $a0, $zero, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2DB0u, 0x2E77F0u, 0x2E77F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E77F8u;
label_2e77f8:
    // 0x2e77f8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2E77F8u;
    {
        const bool branch_taken_0x2e77f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e77f8) {
            ctx->pc = 0x2E7808u;
            goto label_2e7808;
        }
    }
    ctx->pc = 0x2E7800u;
label_2e7800:
    // 0x2e7800: 0xc0b0b6c  jal         func_2C2DB0
    ctx->pc = 0x2E7800u;
    SET_GPR_U32(ctx, 31, 0x2E7808u);
    ctx->pc = 0x2C2DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2DB0u, 0x2E7800u, 0x2E7808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7808u;
label_2e7808:
    // 0x2e7808: 0x3c05002e  lui         $a1, 0x2E
    ctx->pc = 0x2e7808u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)46 << 16));
    // 0x2e780c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e780cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e7810: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E7810u;
    SET_GPR_U32(ctx, 31, 0x2E7818u);
    ctx->pc = 0x2E7814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7810u;
    // 0x2e7814: 0x24a57830  addiu       $a1, $a1, 0x7830 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E7810u, 0x2E7818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7818u;
label_2e7818:
    // 0x2e7818: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e7818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e781c:
    // 0x2e781c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e781cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e7820: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e7820u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e7824: 0x3e00008  jr          $ra
    ctx->pc = 0x2E7824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E7828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7824u;
        // 0x2e7828: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E7824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E782Cu;
    // 0x2e782c: 0x0  nop
    ctx->pc = 0x2e782cu;
    // NOP
    ctx->pc = 0x2e7830u;
}
