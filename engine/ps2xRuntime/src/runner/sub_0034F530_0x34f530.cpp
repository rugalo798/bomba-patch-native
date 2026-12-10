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

// Function: sub_0034F530
// Address: 0x34f530 - 0x34f640
void sub_0034F530_0x34f530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034F530_0x34f530");
#endif

    switch (ctx->pc) {
        case 0x34f558u: goto label_34f558;
        case 0x34f5a8u: goto label_34f5a8;
        case 0x34f5b0u: goto label_34f5b0;
        case 0x34f5bcu: goto label_34f5bc;
        case 0x34f5d4u: goto label_34f5d4;
        case 0x34f5dcu: goto label_34f5dc;
        case 0x34f5ecu: goto label_34f5ec;
        case 0x34f5f4u: goto label_34f5f4;
        case 0x34f600u: goto label_34f600;
        case 0x34f608u: goto label_34f608;
        case 0x34f624u: goto label_34f624;
        default: break;
    }

    ctx->pc = 0x34f530u;

    // 0x34f530: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x34f530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x34f534: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x34f534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x34f538: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x34f538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x34f53c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34f53cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x34f540: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x34f540u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f544: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x34f544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x34f548: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x34f548u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f54c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x34f54cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f550: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x34f550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f554: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x34f554u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34f558:
    // 0x34f558: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x34f558u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x34f55c: 0x24840007  addiu       $a0, $a0, 0x7
    ctx->pc = 0x34f55cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7));
    // 0x34f560: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x34f560u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x34f564: 0x2882000e  slti        $v0, $a0, 0xE
    ctx->pc = 0x34f564u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x34f568: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x34f568u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x34f56c: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x34f56cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x34f570: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x34f570u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    // 0x34f574: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x34f574u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
    // 0x34f578: 0xac600018  sw          $zero, 0x18($v1)
    ctx->pc = 0x34f578u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 0));
    // 0x34f57c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x34F57Cu;
    {
        const bool branch_taken_0x34f57c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34F580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F57Cu;
        // 0x34f580: 0x2463001c  addiu       $v1, $v1, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34f57c) {
            ctx->pc = 0x34F558u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34f558;
        }
    }
    ctx->pc = 0x34F584u;
    // 0x34f584: 0x92220008  lbu         $v0, 0x8($s1)
    ctx->pc = 0x34f584u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x34f588: 0x5440001a  bnel        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x34F588u;
    {
        const bool branch_taken_0x34f588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34f588) {
            ctx->pc = 0x34F58Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34F588u;
            // 0x34f58c: 0x3c02011d  lui         $v0, 0x11D (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)285 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34F5F4u;
            goto label_34f5f4;
        }
    }
    ctx->pc = 0x34F590u;
    // 0x34f590: 0x92220009  lbu         $v0, 0x9($s1)
    ctx->pc = 0x34f590u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    // 0x34f594: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x34F594u;
    {
        const bool branch_taken_0x34f594 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34f594) {
            ctx->pc = 0x34F5A8u;
            goto label_34f5a8;
        }
    }
    ctx->pc = 0x34F59Cu;
    // 0x34f59c: 0x3c02011d  lui         $v0, 0x11D
    ctx->pc = 0x34f59cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)285 << 16));
    // 0x34f5a0: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x34f5a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x34f5a4: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x34f5a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
label_34f5a8:
    // 0x34f5a8: 0xc224f38  jal         func_893CE0
    ctx->pc = 0x34F5A8u;
    SET_GPR_U32(ctx, 31, 0x34F5B0u);
    ctx->pc = 0x893CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x893CE0u, 0x34F5A8u, 0x34F5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F5B0u;
label_34f5b0:
    // 0x34f5b0: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x34F5B0u;
    {
        const bool branch_taken_0x34f5b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34f5b0) {
            ctx->pc = 0x34F600u;
            goto label_34f600;
        }
    }
    ctx->pc = 0x34F5B8u;
    // 0x34f5b8: 0x92420946  lbu         $v0, 0x946($s2)
    ctx->pc = 0x34f5b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2374)));
label_34f5bc:
    // 0x34f5bc: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x34F5BCu;
    {
        const bool branch_taken_0x34f5bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34f5bc) {
            ctx->pc = 0x34F5DCu;
            goto label_34f5dc;
        }
    }
    ctx->pc = 0x34F5C4u;
    // 0x34f5c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34f5c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f5c8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x34f5c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f5cc: 0xc0d3d90  jal         func_34F640
    ctx->pc = 0x34F5CCu;
    SET_GPR_U32(ctx, 31, 0x34F5D4u);
    ctx->pc = 0x34F5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F5CCu;
    // 0x34f5d0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34F640u, 0x34F5CCu, 0x34F5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F5D4u;
label_34f5d4:
    // 0x34f5d4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x34F5D4u;
    {
        const bool branch_taken_0x34f5d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x34f5d4) {
            ctx->pc = 0x34F5ECu;
            goto label_34f5ec;
        }
    }
    ctx->pc = 0x34F5DCu;
label_34f5dc:
    // 0x34f5dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34f5dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f5e0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x34f5e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f5e4: 0xc0d3edc  jal         func_34FB70
    ctx->pc = 0x34F5E4u;
    SET_GPR_U32(ctx, 31, 0x34F5ECu);
    ctx->pc = 0x34F5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F5E4u;
    // 0x34f5e8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34FB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34FB70u, 0x34F5E4u, 0x34F5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F5ECu;
label_34f5ec:
    // 0x34f5ec: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x34F5ECu;
    {
        const bool branch_taken_0x34f5ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34F5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F5ECu;
        // 0x34f5f0: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34f5ec) {
            ctx->pc = 0x34F624u;
            goto label_34f624;
        }
    }
    ctx->pc = 0x34F5F4u;
label_34f5f4:
    // 0x34f5f4: 0x3442001f  ori         $v0, $v0, 0x1F
    ctx->pc = 0x34f5f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)31);
    // 0x34f5f8: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x34F5F8u;
    {
        const bool branch_taken_0x34f5f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34F5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F5F8u;
        // 0x34f5fc: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34f5f8) {
            ctx->pc = 0x34F5A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34f5a8;
        }
    }
    ctx->pc = 0x34F600u;
label_34f600:
    // 0x34f600: 0xc2243a4  jal         func_890E90
    ctx->pc = 0x34F600u;
    SET_GPR_U32(ctx, 31, 0x34F608u);
    ctx->pc = 0x890E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x890E90u, 0x34F600u, 0x34F608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F608u;
label_34f608:
    // 0x34f608: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x34F608u;
    {
        const bool branch_taken_0x34f608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34f608) {
            ctx->pc = 0x34F5DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34f5dc;
        }
    }
    ctx->pc = 0x34F610u;
    // 0x34f610: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x34f610u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x34f614: 0x1040fff1  beqz        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x34F614u;
    {
        const bool branch_taken_0x34f614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34f614) {
            ctx->pc = 0x34F5DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34f5dc;
        }
    }
    ctx->pc = 0x34F61Cu;
    // 0x34f61c: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x34F61Cu;
    {
        const bool branch_taken_0x34f61c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34F620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F61Cu;
        // 0x34f620: 0x92420946  lbu         $v0, 0x946($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2374)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34f61c) {
            ctx->pc = 0x34F5BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34f5bc;
        }
    }
    ctx->pc = 0x34F624u;
label_34f624:
    // 0x34f624: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x34f624u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x34f628: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34f628u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34f62c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x34f62cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34f630: 0x3e00008  jr          $ra
    ctx->pc = 0x34F630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34F634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F630u;
        // 0x34f634: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34F630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34F638u;
    // 0x34f638: 0x0  nop
    ctx->pc = 0x34f638u;
    // NOP
    // 0x34f63c: 0x0  nop
    ctx->pc = 0x34f63cu;
    // NOP
    ctx->pc = 0x34f640u;
}
