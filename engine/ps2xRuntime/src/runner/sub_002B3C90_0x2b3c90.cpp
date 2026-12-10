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

// Function: sub_002B3C90
// Address: 0x2b3c90 - 0x2b3dc0
void sub_002B3C90_0x2b3c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B3C90_0x2b3c90");
#endif

    switch (ctx->pc) {
        case 0x2b3cc0u: goto label_2b3cc0;
        case 0x2b3cd4u: goto label_2b3cd4;
        case 0x2b3ce8u: goto label_2b3ce8;
        case 0x2b3d00u: goto label_2b3d00;
        case 0x2b3d18u: goto label_2b3d18;
        case 0x2b3d24u: goto label_2b3d24;
        case 0x2b3d3cu: goto label_2b3d3c;
        case 0x2b3d44u: goto label_2b3d44;
        case 0x2b3d4cu: goto label_2b3d4c;
        case 0x2b3d74u: goto label_2b3d74;
        case 0x2b3d88u: goto label_2b3d88;
        case 0x2b3d90u: goto label_2b3d90;
        case 0x2b3da0u: goto label_2b3da0;
        default: break;
    }

    ctx->pc = 0x2b3c90u;

    // 0x2b3c90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2b3c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2b3c94: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2b3c94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2b3c98: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b3c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b3c9c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2b3c9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3ca0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b3ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b3ca4: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x2b3ca4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x2b3ca8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b3ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b3cac: 0x31143  sra         $v0, $v1, 5
    ctx->pc = 0x2b3cacu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 5));
    // 0x2b3cb0: 0x3065001f  andi        $a1, $v1, 0x1F
    ctx->pc = 0x2b3cb0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)31);
    // 0x2b3cb4: 0x30440001  andi        $a0, $v0, 0x1
    ctx->pc = 0x2b3cb4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2b3cb8: 0xc2f8694  jal         func_BE1A50
    ctx->pc = 0x2B3CB8u;
    SET_GPR_U32(ctx, 31, 0x2B3CC0u);
    ctx->pc = 0x2B3CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3CB8u;
    // 0x2b3cbc: 0x641100ff  daddiu      $s1, $zero, 0xFF (Delay Slot)
    SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE1A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE1A50u, 0x2B3CB8u, 0x2B3CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3CC0u;
label_2b3cc0:
    // 0x2b3cc0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2b3cc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b3cc4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2b3cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b3cc8: 0x1462001c  bne         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2B3CC8u;
    {
        const bool branch_taken_0x2b3cc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b3cc8) {
            ctx->pc = 0x2B3D3Cu;
            goto label_2b3d3c;
        }
    }
    ctx->pc = 0x2B3CD0u;
    // 0x2b3cd0: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x2b3cd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2b3cd4:
    // 0x2b3cd4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b3cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b3cd8: 0x12020032  beq         $s0, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x2B3CD8u;
    {
        const bool branch_taken_0x2b3cd8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b3cd8) {
            ctx->pc = 0x2B3DA4u;
            goto label_2b3da4;
        }
    }
    ctx->pc = 0x2B3CE0u;
    // 0x2b3ce0: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B3CE0u;
    SET_GPR_U32(ctx, 31, 0x2B3CE8u);
    ctx->pc = 0x2B3CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3CE0u;
    // 0x2b3ce4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B3CE0u, 0x2B3CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3CE8u;
label_2b3ce8:
    // 0x2b3ce8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b3ce8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b3cec: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2b3cecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b3cf0: 0x10450028  beq         $v0, $a1, . + 4 + (0x28 << 2)
    ctx->pc = 0x2B3CF0u;
    {
        const bool branch_taken_0x2b3cf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x2b3cf0) {
            ctx->pc = 0x2B3D94u;
            goto label_2b3d94;
        }
    }
    ctx->pc = 0x2B3CF8u;
    // 0x2b3cf8: 0xc2f74cc  jal         func_BDD330
    ctx->pc = 0x2B3CF8u;
    SET_GPR_U32(ctx, 31, 0x2B3D00u);
    ctx->pc = 0x2B3CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3CF8u;
    // 0x2b3cfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD330u, 0x2B3CF8u, 0x2B3D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3D00u;
label_2b3d00:
    // 0x2b3d00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2b3d00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3d04: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b3d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b3d08: 0x16020022  bne         $s0, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x2B3D08u;
    {
        const bool branch_taken_0x2b3d08 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b3d08) {
            ctx->pc = 0x2B3D94u;
            goto label_2b3d94;
        }
    }
    ctx->pc = 0x2B3D10u;
    // 0x2b3d10: 0xc2f7524  jal         func_BDD490
    ctx->pc = 0x2B3D10u;
    SET_GPR_U32(ctx, 31, 0x2B3D18u);
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2B3D10u, 0x2B3D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3D18u;
label_2b3d18:
    // 0x2b3d18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2b3d18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3d1c: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B3D1Cu;
    SET_GPR_U32(ctx, 31, 0x2B3D24u);
    ctx->pc = 0x2B3D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3D1Cu;
    // 0x2b3d20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B3D1Cu, 0x2B3D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3D24u;
label_2b3d24:
    // 0x2b3d24: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b3d24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b3d28: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2b3d28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b3d2c: 0x54450016  bnel        $v0, $a1, . + 4 + (0x16 << 2)
    ctx->pc = 0x2B3D2Cu;
    {
        const bool branch_taken_0x2b3d2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x2b3d2c) {
            ctx->pc = 0x2B3D30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B3D2Cu;
            // 0x2b3d30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B3D88u;
            goto label_2b3d88;
        }
    }
    ctx->pc = 0x2B3D34u;
    // 0x2b3d34: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2B3D34u;
    {
        const bool branch_taken_0x2b3d34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3D34u;
        // 0x2b3d38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3d34) {
            ctx->pc = 0x2B3D98u;
            goto label_2b3d98;
        }
    }
    ctx->pc = 0x2B3D3Cu;
label_2b3d3c:
    // 0x2b3d3c: 0xc2f7510  jal         func_BDD440
    ctx->pc = 0x2B3D3Cu;
    SET_GPR_U32(ctx, 31, 0x2B3D44u);
    ctx->pc = 0xBDD440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD440u, 0x2B3D3Cu, 0x2B3D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3D44u;
label_2b3d44:
    // 0x2b3d44: 0xc2f7524  jal         func_BDD490
    ctx->pc = 0x2B3D44u;
    SET_GPR_U32(ctx, 31, 0x2B3D4Cu);
    ctx->pc = 0x2B3D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3D44u;
    // 0x2b3d48: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2B3D44u, 0x2B3D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3D4Cu;
label_2b3d4c:
    // 0x2b3d4c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2b3d4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3d50: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2b3d50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b3d54: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2b3d54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2b3d58: 0xa383a013  sb          $v1, -0x5FED($gp)
    ctx->pc = 0x2b3d58u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942739), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b3d5c: 0x8c46b118  lw          $a2, -0x4EE8($v0)
    ctx->pc = 0x2b3d5cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x3BB118u));
    // 0x2b3d60: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2b3d60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3d64: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2b3d64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b3d68: 0xa392a010  sb          $s2, -0x5FF0($gp)
    ctx->pc = 0x2b3d68u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942736), (uint8_t)GPR_U32(ctx, 18));
    // 0x2b3d6c: 0xc2f7308  jal         func_BDCC20
    ctx->pc = 0x2B3D6Cu;
    SET_GPR_U32(ctx, 31, 0x2B3D74u);
    ctx->pc = 0x2B3D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3D6Cu;
    // 0x2b3d70: 0xa380a012  sb          $zero, -0x5FEE($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942738), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCC20u, 0x2B3D6Cu, 0x2B3D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3D74u;
label_2b3d74:
    // 0x2b3d74: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2b3d74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b3d78: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x2B3D78u;
    {
        const bool branch_taken_0x2b3d78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b3d78) {
            ctx->pc = 0x2B3D7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B3D78u;
            // 0x2b3d7c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B3D80u;
            goto label_2b3d80;
        }
    }
    ctx->pc = 0x2B3D80u;
label_2b3d80:
    // 0x2b3d80: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x2B3D80u;
    {
        const bool branch_taken_0x2b3d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3D80u;
        // 0x2b3d84: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3d80) {
            ctx->pc = 0x2B3CD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b3cd4;
        }
    }
    ctx->pc = 0x2B3D88u;
label_2b3d88:
    // 0x2b3d88: 0xc2f74e4  jal         func_BDD390
    ctx->pc = 0x2B3D88u;
    SET_GPR_U32(ctx, 31, 0x2B3D90u);
    ctx->pc = 0xBDD390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD390u, 0x2B3D88u, 0x2B3D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3D90u;
label_2b3d90:
    // 0x2b3d90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2b3d90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2b3d94:
    // 0x2b3d94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b3d94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2b3d98:
    // 0x2b3d98: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2B3D98u;
    SET_GPR_U32(ctx, 31, 0x2B3DA0u);
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2B3D98u, 0x2B3DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3DA0u;
label_2b3da0:
    // 0x2b3da0: 0x90510001  lbu         $s1, 0x1($v0)
    ctx->pc = 0x2b3da0u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
label_2b3da4:
    // 0x2b3da4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2b3da4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3da8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2b3da8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b3dac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b3dacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b3db0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b3db0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b3db4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b3db4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b3db8: 0x3e00008  jr          $ra
    ctx->pc = 0x2B3DB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B3DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3DB8u;
        // 0x2b3dbc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B3DB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B3DC0u;
}
