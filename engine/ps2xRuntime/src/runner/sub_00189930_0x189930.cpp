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

// Function: sub_00189930
// Address: 0x189930 - 0x189a10
void sub_00189930_0x189930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00189930_0x189930");
#endif

    switch (ctx->pc) {
        case 0x189964u: goto label_189964;
        case 0x18996cu: goto label_18996c;
        case 0x189974u: goto label_189974;
        case 0x18997cu: goto label_18997c;
        case 0x189984u: goto label_189984;
        case 0x18998cu: goto label_18998c;
        case 0x189994u: goto label_189994;
        case 0x18999cu: goto label_18999c;
        case 0x1899b4u: goto label_1899b4;
        case 0x1899bcu: goto label_1899bc;
        case 0x1899c0u: goto label_1899c0;
        case 0x1899ccu: goto label_1899cc;
        case 0x1899f0u: goto label_1899f0;
        default: break;
    }

    ctx->pc = 0x189930u;

    // 0x189930: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x189930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x189934: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x189934u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x189938: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x189938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x18993c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18993cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x189940: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x189940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x189944: 0x8c63fca0  lw          $v1, -0x360($v1)
    ctx->pc = 0x189944u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x189948: 0x10600029  beqz        $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x189948u;
    {
        const bool branch_taken_0x189948 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x189948) {
            ctx->pc = 0x1899F0u;
            goto label_1899f0;
        }
    }
    ctx->pc = 0x189950u;
    // 0x189950: 0x8c633384  lw          $v1, 0x3384($v1)
    ctx->pc = 0x189950u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 13188)));
    // 0x189954: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x189954u;
    {
        const bool branch_taken_0x189954 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x189954) {
            ctx->pc = 0x189964u;
            goto label_189964;
        }
    }
    ctx->pc = 0x18995Cu;
    // 0x18995c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x18995Cu;
    {
        const bool branch_taken_0x18995c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x189960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18995Cu;
        // 0x189960: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18995c) {
            ctx->pc = 0x1899F4u;
            goto label_1899f4;
        }
    }
    ctx->pc = 0x189964u;
label_189964:
    // 0x189964: 0xc071448  jal         func_1C5120
    ctx->pc = 0x189964u;
    SET_GPR_U32(ctx, 31, 0x18996Cu);
    ctx->pc = 0x189968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189964u;
    // 0x189968: 0x24040188  addiu       $a0, $zero, 0x188 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5120u, 0x189964u, 0x18996Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18996Cu;
label_18996c:
    // 0x18996c: 0xc0713fc  jal         func_1C4FF0
    ctx->pc = 0x18996Cu;
    SET_GPR_U32(ctx, 31, 0x189974u);
    ctx->pc = 0x1C4FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4FF0u, 0x18996Cu, 0x189974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189974u;
label_189974:
    // 0x189974: 0xc071424  jal         func_1C5090
    ctx->pc = 0x189974u;
    SET_GPR_U32(ctx, 31, 0x18997Cu);
    ctx->pc = 0x1C5090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5090u, 0x189974u, 0x18997Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18997Cu;
label_18997c:
    // 0x18997c: 0xc07140c  jal         func_1C5030
    ctx->pc = 0x18997Cu;
    SET_GPR_U32(ctx, 31, 0x189984u);
    ctx->pc = 0x189980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18997Cu;
    // 0x189980: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5030u, 0x18997Cu, 0x189984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189984u;
label_189984:
    // 0x189984: 0xc0713c4  jal         func_1C4F10
    ctx->pc = 0x189984u;
    SET_GPR_U32(ctx, 31, 0x18998Cu);
    ctx->pc = 0x1C4F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4F10u, 0x189984u, 0x18998Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18998Cu;
label_18998c:
    // 0x18998c: 0xc0713b0  jal         func_1C4EC0
    ctx->pc = 0x18998Cu;
    SET_GPR_U32(ctx, 31, 0x189994u);
    ctx->pc = 0x189990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18998Cu;
    // 0x189990: 0x24042af9  addiu       $a0, $zero, 0x2AF9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11001));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4EC0u, 0x18998Cu, 0x189994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189994u;
label_189994:
    // 0x189994: 0xc071434  jal         func_1C50D0
    ctx->pc = 0x189994u;
    SET_GPR_U32(ctx, 31, 0x18999Cu);
    ctx->pc = 0x1C50D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50D0u, 0x189994u, 0x18999Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18999Cu;
label_18999c:
    // 0x18999c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18999cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1899a0: 0x8c64fca0  lw          $a0, -0x360($v1)
    ctx->pc = 0x1899a0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x1899a4: 0x8c833384  lw          $v1, 0x3384($a0)
    ctx->pc = 0x1899a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 13188)));
    // 0x1899a8: 0x3182a  slt         $v1, $zero, $v1
    ctx->pc = 0x1899a8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1899ac: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1899ACu;
    {
        const bool branch_taken_0x1899ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1899B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1899ACu;
        // 0x1899b0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1899ac) {
            ctx->pc = 0x1899BCu;
            goto label_1899bc;
        }
    }
    ctx->pc = 0x1899B4u;
label_1899b4:
    // 0x1899b4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1899B4u;
    {
        const bool branch_taken_0x1899b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1899b4) {
            ctx->pc = 0x1899F0u;
            goto label_1899f0;
        }
    }
    ctx->pc = 0x1899BCu;
label_1899bc:
    // 0x1899bc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1899bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1899c0:
    // 0x1899c0: 0x911021  addu        $v0, $a0, $s1
    ctx->pc = 0x1899c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x1899c4: 0xc062714  jal         func_189C50
    ctx->pc = 0x1899C4u;
    SET_GPR_U32(ctx, 31, 0x1899CCu);
    ctx->pc = 0x1899C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1899C4u;
    // 0x1899c8: 0x8c4433ec  lw          $a0, 0x33EC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 13292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189C50u, 0x1899C4u, 0x1899CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1899CCu;
label_1899cc:
    // 0x1899cc: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1899ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1899d0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1899d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1899d4: 0x8c64fca0  lw          $a0, -0x360($v1)
    ctx->pc = 0x1899d4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x1899d8: 0x8c833384  lw          $v1, 0x3384($a0)
    ctx->pc = 0x1899d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 13188)));
    // 0x1899dc: 0x203182a  slt         $v1, $s0, $v1
    ctx->pc = 0x1899dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1899e0: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1899E0u;
    {
        const bool branch_taken_0x1899e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1899E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1899E0u;
        // 0x1899e4: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1899e0) {
            ctx->pc = 0x1899C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1899c0;
        }
    }
    ctx->pc = 0x1899E8u;
    // 0x1899e8: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x1899E8u;
    {
        const bool branch_taken_0x1899e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1899e8) {
            ctx->pc = 0x1899B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1899b4;
        }
    }
    ctx->pc = 0x1899F0u;
label_1899f0:
    // 0x1899f0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1899f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1899f4:
    // 0x1899f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1899f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1899f8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1899f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1899fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1899FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x189A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1899FCu;
        // 0x189a00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1899FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x189A04u;
    // 0x189a04: 0x0  nop
    ctx->pc = 0x189a04u;
    // NOP
    // 0x189a08: 0x0  nop
    ctx->pc = 0x189a08u;
    // NOP
    // 0x189a0c: 0x0  nop
    ctx->pc = 0x189a0cu;
    // NOP
    ctx->pc = 0x189a10u;
}
