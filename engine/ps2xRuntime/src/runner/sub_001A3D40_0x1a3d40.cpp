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

// Function: sub_001A3D40
// Address: 0x1a3d40 - 0x1a3f20
void sub_001A3D40_0x1a3d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A3D40_0x1a3d40");
#endif

    switch (ctx->pc) {
        case 0x1a3d58u: goto label_1a3d58;
        case 0x1a3d74u: goto label_1a3d74;
        case 0x1a3d90u: goto label_1a3d90;
        case 0x1a3db8u: goto label_1a3db8;
        case 0x1a3dd0u: goto label_1a3dd0;
        case 0x1a3de8u: goto label_1a3de8;
        case 0x1a3e04u: goto label_1a3e04;
        case 0x1a3e24u: goto label_1a3e24;
        case 0x1a3e4cu: goto label_1a3e4c;
        case 0x1a3e68u: goto label_1a3e68;
        case 0x1a3e90u: goto label_1a3e90;
        case 0x1a3eb0u: goto label_1a3eb0;
        case 0x1a3ed8u: goto label_1a3ed8;
        case 0x1a3efcu: goto label_1a3efc;
        case 0x1a3f04u: goto label_1a3f04;
        default: break;
    }

    ctx->pc = 0x1a3d40u;

    // 0x1a3d40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a3d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a3d44: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1a3d44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1a3d48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a3d48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a3d4c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a3d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a3d50: 0xc06ae54  jal         func_1AB950
    ctx->pc = 0x1A3D50u;
    SET_GPR_U32(ctx, 31, 0x1A3D58u);
    ctx->pc = 0x1A3D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3D50u;
    // 0x1a3d54: 0x904422b1  lbu         $a0, 0x22B1($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8881)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AB950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB950u, 0x1A3D50u, 0x1A3D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3D58u;
label_1a3d58:
    // 0x1a3d58: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1a3d58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1a3d5c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1a3d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a3d60: 0x8c4422b4  lw          $a0, 0x22B4($v0)
    ctx->pc = 0x1a3d60u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3922B4u));
    // 0x1a3d64: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1a3d64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a3d68: 0x10430011  beq         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1A3D68u;
    {
        const bool branch_taken_0x1a3d68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a3d68) {
            ctx->pc = 0x1A3DB0u;
            goto label_1a3db0;
        }
    }
    ctx->pc = 0x1A3D70u;
    // 0x1a3d70: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a3d70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a3d74:
    // 0x1a3d74: 0x901021  addu        $v0, $a0, $s0
    ctx->pc = 0x1a3d74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x1a3d78: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x1a3d78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x1a3d7c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1a3d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a3d80: 0x24a54230  addiu       $a1, $a1, 0x4230
    ctx->pc = 0x1a3d80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16944));
    // 0x1a3d84: 0x24460004  addiu       $a2, $v0, 0x4
    ctx->pc = 0x1a3d84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1a3d88: 0xc05eb8c  jal         func_17AE30
    ctx->pc = 0x1A3D88u;
    SET_GPR_U32(ctx, 31, 0x1A3D90u);
    ctx->pc = 0x1A3D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3D88u;
    // 0x1a3d8c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AE30u, 0x1A3D88u, 0x1A3D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3D90u;
label_1a3d90:
    // 0x1a3d90: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1a3d90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1a3d94: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x1a3d94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x1a3d98: 0x8c4422b4  lw          $a0, 0x22B4($v0)
    ctx->pc = 0x1a3d98u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3922B4u));
    // 0x1a3d9c: 0x901821  addu        $v1, $a0, $s0
    ctx->pc = 0x1a3d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x1a3da0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1a3da0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a3da4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1a3da4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a3da8: 0x1462fff2  bne         $v1, $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x1A3DA8u;
    {
        const bool branch_taken_0x1a3da8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a3da8) {
            ctx->pc = 0x1A3D74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a3d74;
        }
    }
    ctx->pc = 0x1A3DB0u;
label_1a3db0:
    // 0x1a3db0: 0xc068460  jal         func_1A1180
    ctx->pc = 0x1A3DB0u;
    SET_GPR_U32(ctx, 31, 0x1A3DB8u);
    ctx->pc = 0x1A3DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3DB0u;
    // 0x1a3db4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1180u, 0x1A3DB0u, 0x1A3DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3DB8u;
label_1a3db8:
    // 0x1a3db8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1a3db8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1a3dbc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1a3dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a3dc0: 0x8c4422b8  lw          $a0, 0x22B8($v0)
    ctx->pc = 0x1a3dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3922B8u));
    // 0x1a3dc4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1a3dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a3dc8: 0x54430020  bnel        $v0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x1A3DC8u;
    {
        const bool branch_taken_0x1a3dc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a3dc8) {
            ctx->pc = 0x1A3DCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A3DC8u;
            // 0x1a3dcc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A3E4Cu;
            goto label_1a3e4c;
        }
    }
    ctx->pc = 0x1A3DD0u;
label_1a3dd0:
    // 0x1a3dd0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1a3dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1a3dd4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1a3dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a3dd8: 0x8c4422bc  lw          $a0, 0x22BC($v0)
    ctx->pc = 0x1a3dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3922BCu));
    // 0x1a3ddc: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1a3ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a3de0: 0x5443002b  bnel        $v0, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x1A3DE0u;
    {
        const bool branch_taken_0x1a3de0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a3de0) {
            ctx->pc = 0x1A3DE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A3DE0u;
            // 0x1a3de4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A3E90u;
            goto label_1a3e90;
        }
    }
    ctx->pc = 0x1A3DE8u;
label_1a3de8:
    // 0x1a3de8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1a3de8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1a3dec: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1a3decu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a3df0: 0x8c4422c0  lw          $a0, 0x22C0($v0)
    ctx->pc = 0x1a3df0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3922C0u));
    // 0x1a3df4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1a3df4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a3df8: 0x10430037  beq         $v0, $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x1A3DF8u;
    {
        const bool branch_taken_0x1a3df8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a3df8) {
            ctx->pc = 0x1A3ED8u;
            goto label_1a3ed8;
        }
    }
    ctx->pc = 0x1A3E00u;
    // 0x1a3e00: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a3e00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a3e04:
    // 0x1a3e04: 0x901021  addu        $v0, $a0, $s0
    ctx->pc = 0x1a3e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x1a3e08: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x1a3e08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x1a3e0c: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x1a3e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x1a3e10: 0x24a542f0  addiu       $a1, $a1, 0x42F0
    ctx->pc = 0x1a3e10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17136));
    // 0x1a3e14: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1a3e14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a3e18: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x1a3e18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1a3e1c: 0xc05eb8c  jal         func_17AE30
    ctx->pc = 0x1A3E1Cu;
    SET_GPR_U32(ctx, 31, 0x1A3E24u);
    ctx->pc = 0x1A3E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3E1Cu;
    // 0x1a3e20: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AE30u, 0x1A3E1Cu, 0x1A3E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3E24u;
label_1a3e24:
    // 0x1a3e24: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1a3e24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1a3e28: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x1a3e28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x1a3e2c: 0x8c4422c0  lw          $a0, 0x22C0($v0)
    ctx->pc = 0x1a3e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3922C0u));
    // 0x1a3e30: 0x901821  addu        $v1, $a0, $s0
    ctx->pc = 0x1a3e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x1a3e34: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1a3e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a3e38: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1a3e38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a3e3c: 0x1462fff1  bne         $v1, $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x1A3E3Cu;
    {
        const bool branch_taken_0x1a3e3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a3e3c) {
            ctx->pc = 0x1A3E04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a3e04;
        }
    }
    ctx->pc = 0x1A3E44u;
    // 0x1a3e44: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x1A3E44u;
    {
        const bool branch_taken_0x1a3e44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a3e44) {
            ctx->pc = 0x1A3ED8u;
            goto label_1a3ed8;
        }
    }
    ctx->pc = 0x1A3E4Cu;
label_1a3e4c:
    // 0x1a3e4c: 0x901021  addu        $v0, $a0, $s0
    ctx->pc = 0x1a3e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x1a3e50: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x1a3e50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x1a3e54: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1a3e54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a3e58: 0x24a54170  addiu       $a1, $a1, 0x4170
    ctx->pc = 0x1a3e58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16752));
    // 0x1a3e5c: 0x24460004  addiu       $a2, $v0, 0x4
    ctx->pc = 0x1a3e5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1a3e60: 0xc05eb8c  jal         func_17AE30
    ctx->pc = 0x1A3E60u;
    SET_GPR_U32(ctx, 31, 0x1A3E68u);
    ctx->pc = 0x1A3E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3E60u;
    // 0x1a3e64: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AE30u, 0x1A3E60u, 0x1A3E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3E68u;
label_1a3e68:
    // 0x1a3e68: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1a3e68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1a3e6c: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x1a3e6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x1a3e70: 0x8c4422b8  lw          $a0, 0x22B8($v0)
    ctx->pc = 0x1a3e70u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3922B8u));
    // 0x1a3e74: 0x901821  addu        $v1, $a0, $s0
    ctx->pc = 0x1a3e74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x1a3e78: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1a3e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a3e7c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1a3e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a3e80: 0x1462fff2  bne         $v1, $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x1A3E80u;
    {
        const bool branch_taken_0x1a3e80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a3e80) {
            ctx->pc = 0x1A3E4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a3e4c;
        }
    }
    ctx->pc = 0x1A3E88u;
    // 0x1a3e88: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x1A3E88u;
    {
        const bool branch_taken_0x1a3e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a3e88) {
            ctx->pc = 0x1A3DD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a3dd0;
        }
    }
    ctx->pc = 0x1A3E90u;
label_1a3e90:
    // 0x1a3e90: 0x901021  addu        $v0, $a0, $s0
    ctx->pc = 0x1a3e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x1a3e94: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x1a3e94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x1a3e98: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x1a3e98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    // 0x1a3e9c: 0x24a544f0  addiu       $a1, $a1, 0x44F0
    ctx->pc = 0x1a3e9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17648));
    // 0x1a3ea0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1a3ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a3ea4: 0x27a6002c  addiu       $a2, $sp, 0x2C
    ctx->pc = 0x1a3ea4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1a3ea8: 0xc05eb8c  jal         func_17AE30
    ctx->pc = 0x1A3EA8u;
    SET_GPR_U32(ctx, 31, 0x1A3EB0u);
    ctx->pc = 0x1A3EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3EA8u;
    // 0x1a3eac: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AE30u, 0x1A3EA8u, 0x1A3EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3EB0u;
label_1a3eb0:
    // 0x1a3eb0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1a3eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1a3eb4: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x1a3eb4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x1a3eb8: 0x8c4422bc  lw          $a0, 0x22BC($v0)
    ctx->pc = 0x1a3eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3922BCu));
    // 0x1a3ebc: 0x901821  addu        $v1, $a0, $s0
    ctx->pc = 0x1a3ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x1a3ec0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1a3ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a3ec4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1a3ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a3ec8: 0x1462fff1  bne         $v1, $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x1A3EC8u;
    {
        const bool branch_taken_0x1a3ec8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a3ec8) {
            ctx->pc = 0x1A3E90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a3e90;
        }
    }
    ctx->pc = 0x1A3ED0u;
    // 0x1a3ed0: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
    ctx->pc = 0x1A3ED0u;
    {
        const bool branch_taken_0x1a3ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a3ed0) {
            ctx->pc = 0x1A3DE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a3de8;
        }
    }
    ctx->pc = 0x1A3ED8u;
label_1a3ed8:
    // 0x1a3ed8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1a3ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1a3edc: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x1a3edcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x1a3ee0: 0x8c4222c4  lw          $v0, 0x22C4($v0)
    ctx->pc = 0x1a3ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3922C4u));
    // 0x1a3ee4: 0x24a54050  addiu       $a1, $a1, 0x4050
    ctx->pc = 0x1a3ee4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x1a3ee8: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x1a3ee8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1a3eec: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x1a3eecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x1a3ef0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1a3ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a3ef4: 0xc05eb8c  jal         func_17AE30
    ctx->pc = 0x1A3EF4u;
    SET_GPR_U32(ctx, 31, 0x1A3EFCu);
    ctx->pc = 0x1A3EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3EF4u;
    // 0x1a3ef8: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AE30u, 0x1A3EF4u, 0x1A3EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3EFCu;
label_1a3efc:
    // 0x1a3efc: 0xc068fc8  jal         func_1A3F20
    ctx->pc = 0x1A3EFCu;
    SET_GPR_U32(ctx, 31, 0x1A3F04u);
    ctx->pc = 0x1A3F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A3F20u, 0x1A3EFCu, 0x1A3F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3F04u;
label_1a3f04:
    // 0x1a3f04: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a3f04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a3f08: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a3f08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a3f0c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A3F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A3F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3F0Cu;
        // 0x1a3f10: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A3F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A3F14u;
    // 0x1a3f14: 0x0  nop
    ctx->pc = 0x1a3f14u;
    // NOP
    // 0x1a3f18: 0x0  nop
    ctx->pc = 0x1a3f18u;
    // NOP
    // 0x1a3f1c: 0x0  nop
    ctx->pc = 0x1a3f1cu;
    // NOP
    ctx->pc = 0x1a3f20u;
}
