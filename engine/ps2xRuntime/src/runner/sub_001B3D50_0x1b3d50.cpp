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

// Function: sub_001B3D50
// Address: 0x1b3d50 - 0x1b3e10
void sub_001B3D50_0x1b3d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B3D50_0x1b3d50");
#endif

    switch (ctx->pc) {
        case 0x1b3d80u: goto label_1b3d80;
        case 0x1b3db0u: goto label_1b3db0;
        case 0x1b3dbcu: goto label_1b3dbc;
        case 0x1b3dd4u: goto label_1b3dd4;
        case 0x1b3ddcu: goto label_1b3ddc;
        case 0x1b3de8u: goto label_1b3de8;
        case 0x1b3df0u: goto label_1b3df0;
        default: break;
    }

    ctx->pc = 0x1b3d50u;

    // 0x1b3d50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b3d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b3d54: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1b3d54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1b3d58: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b3d58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b3d5c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b3d5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b3d60: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b3d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b3d64: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b3d64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3d68: 0x8c63aba4  lw          $v1, -0x545C($v1)
    ctx->pc = 0x1b3d68u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x37ABA4u));
    // 0x1b3d6c: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x1b3d6cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x1b3d70: 0x1060001f  beqz        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x1B3D70u;
    {
        const bool branch_taken_0x1b3d70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3D70u;
        // 0x1b3d74: 0x2610ab70  addiu       $s0, $s0, -0x5490 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294945648));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3d70) {
            ctx->pc = 0x1B3DF0u;
            goto label_1b3df0;
        }
    }
    ctx->pc = 0x1B3D78u;
    // 0x1b3d78: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x1B3D78u;
    SET_GPR_U32(ctx, 31, 0x1B3D80u);
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x1B3D78u, 0x1B3D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3D80u;
label_1b3d80:
    // 0x1b3d80: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1b3d80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3d84: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
    ctx->pc = 0x1B3D84u;
    {
        const bool branch_taken_0x1b3d84 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3d84) {
            ctx->pc = 0x1B3DF0u;
            goto label_1b3df0;
        }
    }
    ctx->pc = 0x1B3D8Cu;
    // 0x1b3d8c: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x1b3d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1b3d90: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x1B3D90u;
    {
        const bool branch_taken_0x1b3d90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3d90) {
            ctx->pc = 0x1B3DBCu;
            goto label_1b3dbc;
        }
    }
    ctx->pc = 0x1B3D98u;
    // 0x1b3d98: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x1b3d98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x1b3d9c: 0x12230004  beq         $s1, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B3D9Cu;
    {
        const bool branch_taken_0x1b3d9c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b3d9c) {
            ctx->pc = 0x1B3DB0u;
            goto label_1b3db0;
        }
    }
    ctx->pc = 0x1B3DA4u;
    // 0x1b3da4: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x1b3da4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1b3da8: 0xc075744  jal         func_1D5D10
    ctx->pc = 0x1B3DA8u;
    SET_GPR_U32(ctx, 31, 0x1B3DB0u);
    ctx->pc = 0x1B3DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3DA8u;
    // 0x1b3dac: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5D10u, 0x1B3DA8u, 0x1B3DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3DB0u;
label_1b3db0:
    // 0x1b3db0: 0xae110024  sw          $s1, 0x24($s0)
    ctx->pc = 0x1b3db0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 17));
    // 0x1b3db4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1B3DB4u;
    {
        const bool branch_taken_0x1b3db4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3DB4u;
        // 0x1b3db8: 0xae000028  sw          $zero, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3db4) {
            ctx->pc = 0x1B3DF0u;
            goto label_1b3df0;
        }
    }
    ctx->pc = 0x1B3DBCu;
label_1b3dbc:
    // 0x1b3dbc: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1b3dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1b3dc0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B3DC0u;
    {
        const bool branch_taken_0x1b3dc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3dc0) {
            ctx->pc = 0x1B3DDCu;
            goto label_1b3ddc;
        }
    }
    ctx->pc = 0x1B3DC8u;
    // 0x1b3dc8: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x1b3dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1b3dcc: 0xc0734b4  jal         func_1CD2D0
    ctx->pc = 0x1B3DCCu;
    SET_GPR_U32(ctx, 31, 0x1B3DD4u);
    ctx->pc = 0x1B3DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3DCCu;
    // 0x1b3dd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD2D0u, 0x1B3DCCu, 0x1B3DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3DD4u;
label_1b3dd4:
    // 0x1b3dd4: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x1B3DD4u;
    {
        const bool branch_taken_0x1b3dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3DD4u;
        // 0x1b3dd8: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3dd4) {
            ctx->pc = 0x1B3DB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3db0;
        }
    }
    ctx->pc = 0x1B3DDCu;
label_1b3ddc:
    // 0x1b3ddc: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1b3ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1b3de0: 0xc0734b4  jal         func_1CD2D0
    ctx->pc = 0x1B3DE0u;
    SET_GPR_U32(ctx, 31, 0x1B3DE8u);
    ctx->pc = 0x1B3DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3DE0u;
    // 0x1b3de4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD2D0u, 0x1B3DE0u, 0x1B3DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3DE8u;
label_1b3de8:
    // 0x1b3de8: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x1B3DE8u;
    {
        const bool branch_taken_0x1b3de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3DE8u;
        // 0x1b3dec: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3de8) {
            ctx->pc = 0x1B3DB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3db0;
        }
    }
    ctx->pc = 0x1B3DF0u;
label_1b3df0:
    // 0x1b3df0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b3df0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b3df4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b3df4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b3df8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b3df8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b3dfc: 0x3e00008  jr          $ra
    ctx->pc = 0x1B3DFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B3E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3DFCu;
        // 0x1b3e00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3DFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B3E04u;
    // 0x1b3e04: 0x0  nop
    ctx->pc = 0x1b3e04u;
    // NOP
    // 0x1b3e08: 0x0  nop
    ctx->pc = 0x1b3e08u;
    // NOP
    // 0x1b3e0c: 0x0  nop
    ctx->pc = 0x1b3e0cu;
    // NOP
    ctx->pc = 0x1b3e10u;
}
