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

// Function: sub_0025C7B0
// Address: 0x25c7b0 - 0x25ca00
void sub_0025C7B0_0x25c7b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025C7B0_0x25c7b0");
#endif

    switch (ctx->pc) {
        case 0x25c7f4u: goto label_25c7f4;
        case 0x25c828u: goto label_25c828;
        case 0x25c83cu: goto label_25c83c;
        case 0x25c850u: goto label_25c850;
        case 0x25c874u: goto label_25c874;
        case 0x25c894u: goto label_25c894;
        case 0x25c8b4u: goto label_25c8b4;
        case 0x25c8c4u: goto label_25c8c4;
        case 0x25c8e8u: goto label_25c8e8;
        case 0x25c900u: goto label_25c900;
        case 0x25c91cu: goto label_25c91c;
        case 0x25c938u: goto label_25c938;
        case 0x25c940u: goto label_25c940;
        case 0x25c948u: goto label_25c948;
        case 0x25c954u: goto label_25c954;
        case 0x25c96cu: goto label_25c96c;
        case 0x25c998u: goto label_25c998;
        case 0x25c9a8u: goto label_25c9a8;
        case 0x25c9b4u: goto label_25c9b4;
        case 0x25c9bcu: goto label_25c9bc;
        case 0x25c9c8u: goto label_25c9c8;
        default: break;
    }

    ctx->pc = 0x25c7b0u;

    // 0x25c7b0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x25c7b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x25c7b4: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x25c7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x25c7b8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x25c7b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x25c7bc: 0x27a300a8  addiu       $v1, $sp, 0xA8
    ctx->pc = 0x25c7bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x25c7c0: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x25c7c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x25c7c4: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x25c7c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x25c7c8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x25c7c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x25c7cc: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x25c7ccu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c7d0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x25c7d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x25c7d4: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x25c7d4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c7d8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x25c7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x25c7dc: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x25c7dcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c7e0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x25c7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x25c7e4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x25c7e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x25c7e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25c7e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25c7ec: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x25C7ECu;
    {
        const bool branch_taken_0x25c7ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C7ECu;
        // 0x25c7f0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c7ec) {
            ctx->pc = 0x25C810u;
            goto label_25c810;
        }
    }
    ctx->pc = 0x25C7F4u;
label_25c7f4:
    // 0x25c7f4: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x25c7f4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x25c7f8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x25c7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x25c7fc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x25c7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x25c800: 0x0  nop
    ctx->pc = 0x25c800u;
    // NOP
    // 0x25c804: 0x0  nop
    ctx->pc = 0x25c804u;
    // NOP
    // 0x25c808: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x25C808u;
    {
        const bool branch_taken_0x25c808 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25c808) {
            ctx->pc = 0x25C7F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25c7f4;
        }
    }
    ctx->pc = 0x25C810u;
label_25c810:
    // 0x25c810: 0x3c120057  lui         $s2, 0x57
    ctx->pc = 0x25c810u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)87 << 16));
    // 0x25c814: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25c814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c818: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x25c818u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c81c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x25c81cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c820: 0xc097310  jal         func_25CC40
    ctx->pc = 0x25C820u;
    SET_GPR_U32(ctx, 31, 0x25C828u);
    ctx->pc = 0x25C824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C820u;
    // 0x25c824: 0x2652ce60  addiu       $s2, $s2, -0x31A0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294954592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CC40u, 0x25C820u, 0x25C828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C828u;
label_25c828:
    // 0x25c828: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x25c828u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c82c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x25c82cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25c830: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x25c830u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c834: 0xc097310  jal         func_25CC40
    ctx->pc = 0x25C834u;
    SET_GPR_U32(ctx, 31, 0x25C83Cu);
    ctx->pc = 0x25C838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C834u;
    // 0x25c838: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CC40u, 0x25C834u, 0x25C83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C83Cu;
label_25c83c:
    // 0x25c83c: 0x3c100039  lui         $s0, 0x39
    ctx->pc = 0x25c83cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)57 << 16));
    // 0x25c840: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x25c840u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c844: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x25c844u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c848: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x25c848u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c84c: 0x2610da28  addiu       $s0, $s0, -0x25D8
    ctx->pc = 0x25c84cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957608));
label_25c850:
    // 0x25c850: 0x8e2400d4  lw          $a0, 0xD4($s1)
    ctx->pc = 0x25c850u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 212)));
    // 0x25c854: 0x10800010  beqz        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x25C854u;
    {
        const bool branch_taken_0x25c854 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x25c854) {
            ctx->pc = 0x25C898u;
            goto label_25c898;
        }
    }
    ctx->pc = 0x25C85Cu;
    // 0x25c85c: 0x2541021  addu        $v0, $s2, $s4
    ctx->pc = 0x25c85cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x25c860: 0x904200c8  lbu         $v0, 0xC8($v0)
    ctx->pc = 0x25c860u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 200)));
    // 0x25c864: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x25C864u;
    {
        const bool branch_taken_0x25c864 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25c864) {
            ctx->pc = 0x25C898u;
            goto label_25c898;
        }
    }
    ctx->pc = 0x25C86Cu;
    // 0x25c86c: 0xc050250  jal         func_140940
    ctx->pc = 0x25C86Cu;
    SET_GPR_U32(ctx, 31, 0x25C874u);
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x25C86Cu, 0x25C874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C874u;
label_25c874:
    // 0x25c874: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x25C874u;
    {
        const bool branch_taken_0x25c874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25c874) {
            ctx->pc = 0x25C898u;
            goto label_25c898;
        }
    }
    ctx->pc = 0x25C87Cu;
    // 0x25c87c: 0x92080000  lbu         $t0, 0x0($s0)
    ctx->pc = 0x25c87cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x25c880: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x25c880u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c884: 0x862600fc  lh          $a2, 0xFC($s1)
    ctx->pc = 0x25c884u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 252)));
    // 0x25c888: 0x862700fe  lh          $a3, 0xFE($s1)
    ctx->pc = 0x25c888u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 254)));
    // 0x25c88c: 0xc052878  jal         func_14A1E0
    ctx->pc = 0x25C88Cu;
    SET_GPR_U32(ctx, 31, 0x25C894u);
    ctx->pc = 0x25C890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C88Cu;
    // 0x25c890: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14A1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14A1E0u, 0x25C88Cu, 0x25C894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C894u;
label_25c894:
    // 0x25c894: 0x0  nop
    ctx->pc = 0x25c894u;
    // NOP
label_25c898:
    // 0x25c898: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x25c898u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x25c89c: 0x2a82000a  slti        $v0, $s4, 0xA
    ctx->pc = 0x25c89cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x25c8a0: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x25c8a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x25c8a4: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x25C8A4u;
    {
        const bool branch_taken_0x25c8a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25C8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C8A4u;
        // 0x25c8a8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c8a4) {
            ctx->pc = 0x25C850u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25c850;
        }
    }
    ctx->pc = 0x25C8ACu;
    // 0x25c8ac: 0xc09117c  jal         func_2445F0
    ctx->pc = 0x25C8ACu;
    SET_GPR_U32(ctx, 31, 0x25C8B4u);
    ctx->pc = 0x25C8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C8ACu;
    // 0x25c8b0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2445F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2445F0u, 0x25C8ACu, 0x25C8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C8B4u;
label_25c8b4:
    // 0x25c8b4: 0x14400041  bnez        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x25C8B4u;
    {
        const bool branch_taken_0x25c8b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25c8b4) {
            ctx->pc = 0x25C9BCu;
            goto label_25c9bc;
        }
    }
    ctx->pc = 0x25C8BCu;
    // 0x25c8bc: 0xc05d698  jal         func_175A60
    ctx->pc = 0x25C8BCu;
    SET_GPR_U32(ctx, 31, 0x25C8C4u);
    ctx->pc = 0x25C8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C8BCu;
    // 0x25c8c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175A60u, 0x25C8BCu, 0x25C8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C8C4u;
label_25c8c4:
    // 0x25c8c4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x25c8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x25c8c8: 0x1443003c  bne         $v0, $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x25C8C8u;
    {
        const bool branch_taken_0x25c8c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x25c8c8) {
            ctx->pc = 0x25C9BCu;
            goto label_25c9bc;
        }
    }
    ctx->pc = 0x25C8D0u;
    // 0x25c8d0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25c8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25c8d4: 0x8c42d02c  lw          $v0, -0x2FD4($v0)
    ctx->pc = 0x25c8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56D02Cu));
    // 0x25c8d8: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x25C8D8u;
    {
        const bool branch_taken_0x25c8d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25c8d8) {
            ctx->pc = 0x25C9BCu;
            goto label_25c9bc;
        }
    }
    ctx->pc = 0x25C8E0u;
    // 0x25c8e0: 0xc05024c  jal         func_140930
    ctx->pc = 0x25C8E0u;
    SET_GPR_U32(ctx, 31, 0x25C8E8u);
    ctx->pc = 0x25C8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C8E0u;
    // 0x25c8e4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140930u, 0x25C8E0u, 0x25C8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C8E8u;
label_25c8e8:
    // 0x25c8e8: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x25C8E8u;
    {
        const bool branch_taken_0x25c8e8 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x25C8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C8E8u;
        // 0x25c8ec: 0x280c3  sra         $s0, $v0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c8e8) {
            ctx->pc = 0x25C8F8u;
            goto label_25c8f8;
        }
    }
    ctx->pc = 0x25C8F0u;
    // 0x25c8f0: 0x24420007  addiu       $v0, $v0, 0x7
    ctx->pc = 0x25c8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7));
    // 0x25c8f4: 0x280c3  sra         $s0, $v0, 3
    ctx->pc = 0x25c8f4u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 3));
label_25c8f8:
    // 0x25c8f8: 0xc050248  jal         func_140920
    ctx->pc = 0x25C8F8u;
    SET_GPR_U32(ctx, 31, 0x25C900u);
    ctx->pc = 0x25C8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C8F8u;
    // 0x25c8fc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140920u, 0x25C8F8u, 0x25C900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C900u;
label_25c900:
    // 0x25c900: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x25C900u;
    {
        const bool branch_taken_0x25c900 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x25C904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C900u;
        // 0x25c904: 0x230c3  sra         $a2, $v0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c900) {
            ctx->pc = 0x25C910u;
            goto label_25c910;
        }
    }
    ctx->pc = 0x25C908u;
    // 0x25c908: 0x24420007  addiu       $v0, $v0, 0x7
    ctx->pc = 0x25c908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7));
    // 0x25c90c: 0x230c3  sra         $a2, $v0, 3
    ctx->pc = 0x25c90cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 3));
label_25c910:
    // 0x25c910: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x25c910u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c914: 0xc0533cc  jal         func_14CF30
    ctx->pc = 0x25C914u;
    SET_GPR_U32(ctx, 31, 0x25C91Cu);
    ctx->pc = 0x25C918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C914u;
    // 0x25c918: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CF30u, 0x25C914u, 0x25C91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C91Cu;
label_25c91c:
    // 0x25c91c: 0x8f848128  lw          $a0, -0x7ED8($gp)
    ctx->pc = 0x25c91cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934824)));
    // 0x25c920: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x25c920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x25c924: 0x54830006  bnel        $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x25C924u;
    {
        const bool branch_taken_0x25c924 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x25c924) {
            ctx->pc = 0x25C928u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25C924u;
            // 0x25c928: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25C940u;
            goto label_25c940;
        }
    }
    ctx->pc = 0x25C92Cu;
    // 0x25c92c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x25c92cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25c930: 0xc053d10  jal         func_14F440
    ctx->pc = 0x25C930u;
    SET_GPR_U32(ctx, 31, 0x25C938u);
    ctx->pc = 0x25C934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C930u;
    // 0x25c934: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x25C930u, 0x25C938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C938u;
label_25c938:
    // 0x25c938: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x25C938u;
    {
        const bool branch_taken_0x25c938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C938u;
        // 0x25c93c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c938) {
            ctx->pc = 0x25C94Cu;
            goto label_25c94c;
        }
    }
    ctx->pc = 0x25C940u;
label_25c940:
    // 0x25c940: 0xc053d04  jal         func_14F410
    ctx->pc = 0x25C940u;
    SET_GPR_U32(ctx, 31, 0x25C948u);
    ctx->pc = 0x25C944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C940u;
    // 0x25c944: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F410u, 0x25C940u, 0x25C948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C948u;
label_25c948:
    // 0x25c948: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x25c948u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25c94c:
    // 0x25c94c: 0xc05024c  jal         func_140930
    ctx->pc = 0x25C94Cu;
    SET_GPR_U32(ctx, 31, 0x25C954u);
    ctx->pc = 0x25C950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C94Cu;
    // 0x25c950: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140930u, 0x25C94Cu, 0x25C954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C954u;
label_25c954:
    // 0x25c954: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x25C954u;
    {
        const bool branch_taken_0x25c954 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x25C958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C954u;
        // 0x25c958: 0x280c3  sra         $s0, $v0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c954) {
            ctx->pc = 0x25C964u;
            goto label_25c964;
        }
    }
    ctx->pc = 0x25C95Cu;
    // 0x25c95c: 0x24420007  addiu       $v0, $v0, 0x7
    ctx->pc = 0x25c95cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7));
    // 0x25c960: 0x280c3  sra         $s0, $v0, 3
    ctx->pc = 0x25c960u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 3));
label_25c964:
    // 0x25c964: 0xc050248  jal         func_140920
    ctx->pc = 0x25C964u;
    SET_GPR_U32(ctx, 31, 0x25C96Cu);
    ctx->pc = 0x25C968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C964u;
    // 0x25c968: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140920u, 0x25C964u, 0x25C96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C96Cu;
label_25c96c:
    // 0x25c96c: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x25C96Cu;
    {
        const bool branch_taken_0x25c96c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x25C970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C96Cu;
        // 0x25c970: 0x240c3  sra         $t0, $v0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c96c) {
            ctx->pc = 0x25C97Cu;
            goto label_25c97c;
        }
    }
    ctx->pc = 0x25C974u;
    // 0x25c974: 0x24420007  addiu       $v0, $v0, 0x7
    ctx->pc = 0x25c974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7));
    // 0x25c978: 0x240c3  sra         $t0, $v0, 3
    ctx->pc = 0x25c978u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 3));
label_25c97c:
    // 0x25c97c: 0x151040  sll         $v0, $s5, 1
    ctx->pc = 0x25c97cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
    // 0x25c980: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25c980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c984: 0x244226e8  addiu       $v0, $v0, 0x26E8
    ctx->pc = 0x25c984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9960));
    // 0x25c988: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x25c988u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c98c: 0x2e22821  addu        $a1, $s7, $v0
    ctx->pc = 0x25c98cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x25c990: 0xc053298  jal         func_14CA60
    ctx->pc = 0x25C990u;
    SET_GPR_U32(ctx, 31, 0x25C998u);
    ctx->pc = 0x25C994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C990u;
    // 0x25c994: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x25C990u, 0x25C998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C998u;
label_25c998:
    // 0x25c998: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25c998u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c99c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x25c99cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c9a0: 0xc0527d8  jal         func_149F60
    ctx->pc = 0x25C9A0u;
    SET_GPR_U32(ctx, 31, 0x25C9A8u);
    ctx->pc = 0x25C9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C9A0u;
    // 0x25c9a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x149F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149F60u, 0x25C9A0u, 0x25C9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C9A8u;
label_25c9a8:
    // 0x25c9a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25c9a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c9ac: 0xc05311c  jal         func_14C470
    ctx->pc = 0x25C9ACu;
    SET_GPR_U32(ctx, 31, 0x25C9B4u);
    ctx->pc = 0x25C9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C9ACu;
    // 0x25c9b0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C470u, 0x25C9ACu, 0x25C9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C9B4u;
label_25c9b4:
    // 0x25c9b4: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x25C9B4u;
    SET_GPR_U32(ctx, 31, 0x25C9BCu);
    ctx->pc = 0x25C9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C9B4u;
    // 0x25c9b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x25C9B4u, 0x25C9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C9BCu;
label_25c9bc:
    // 0x25c9bc: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x25c9bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c9c0: 0xc0527d8  jal         func_149F60
    ctx->pc = 0x25C9C0u;
    SET_GPR_U32(ctx, 31, 0x25C9C8u);
    ctx->pc = 0x25C9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C9C0u;
    // 0x25c9c4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x149F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149F60u, 0x25C9C0u, 0x25C9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C9C8u;
label_25c9c8:
    // 0x25c9c8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x25c9c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x25c9cc: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x25c9ccu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x25c9d0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x25c9d0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x25c9d4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x25c9d4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x25c9d8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x25c9d8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25c9dc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x25c9dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25c9e0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x25c9e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25c9e4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x25c9e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25c9e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25c9e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25c9ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25c9ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25c9f0: 0x3e00008  jr          $ra
    ctx->pc = 0x25C9F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C9F0u;
        // 0x25c9f4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C9F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25C9F8u;
    // 0x25c9f8: 0x0  nop
    ctx->pc = 0x25c9f8u;
    // NOP
    // 0x25c9fc: 0x0  nop
    ctx->pc = 0x25c9fcu;
    // NOP
    ctx->pc = 0x25ca00u;
}
