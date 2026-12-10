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

// Function: sub_002B3DC0
// Address: 0x2b3dc0 - 0x2b3f90
void sub_002B3DC0_0x2b3dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B3DC0_0x2b3dc0");
#endif

    switch (ctx->pc) {
        case 0x2b3df0u: goto label_2b3df0;
        case 0x2b3e04u: goto label_2b3e04;
        case 0x2b3e18u: goto label_2b3e18;
        case 0x2b3e30u: goto label_2b3e30;
        case 0x2b3e48u: goto label_2b3e48;
        case 0x2b3e54u: goto label_2b3e54;
        case 0x2b3e6cu: goto label_2b3e6c;
        case 0x2b3e74u: goto label_2b3e74;
        case 0x2b3e7cu: goto label_2b3e7c;
        case 0x2b3ea4u: goto label_2b3ea4;
        case 0x2b3eb8u: goto label_2b3eb8;
        case 0x2b3ec0u: goto label_2b3ec0;
        case 0x2b3ed0u: goto label_2b3ed0;
        case 0x2b3ef0u: goto label_2b3ef0;
        case 0x2b3f18u: goto label_2b3f18;
        case 0x2b3f30u: goto label_2b3f30;
        case 0x2b3f38u: goto label_2b3f38;
        case 0x2b3f40u: goto label_2b3f40;
        case 0x2b3f68u: goto label_2b3f68;
        default: break;
    }

    ctx->pc = 0x2b3dc0u;

    // 0x2b3dc0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2b3dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2b3dc4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2b3dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2b3dc8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b3dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b3dcc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2b3dccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3dd0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b3dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b3dd4: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x2b3dd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x2b3dd8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b3dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b3ddc: 0x31143  sra         $v0, $v1, 5
    ctx->pc = 0x2b3ddcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 5));
    // 0x2b3de0: 0x3065001f  andi        $a1, $v1, 0x1F
    ctx->pc = 0x2b3de0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)31);
    // 0x2b3de4: 0x30440001  andi        $a0, $v0, 0x1
    ctx->pc = 0x2b3de4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2b3de8: 0xc2f8694  jal         func_BE1A50
    ctx->pc = 0x2B3DE8u;
    SET_GPR_U32(ctx, 31, 0x2B3DF0u);
    ctx->pc = 0x2B3DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3DE8u;
    // 0x2b3dec: 0x641100ff  daddiu      $s1, $zero, 0xFF (Delay Slot)
    SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE1A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE1A50u, 0x2B3DE8u, 0x2B3DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3DF0u;
label_2b3df0:
    // 0x2b3df0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2b3df0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b3df4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2b3df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b3df8: 0x1462001c  bne         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2B3DF8u;
    {
        const bool branch_taken_0x2b3df8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b3df8) {
            ctx->pc = 0x2B3E6Cu;
            goto label_2b3e6c;
        }
    }
    ctx->pc = 0x2B3E00u;
    // 0x2b3e00: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x2b3e00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2b3e04:
    // 0x2b3e04: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b3e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b3e08: 0x12020032  beq         $s0, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x2B3E08u;
    {
        const bool branch_taken_0x2b3e08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b3e08) {
            ctx->pc = 0x2B3ED4u;
            goto label_2b3ed4;
        }
    }
    ctx->pc = 0x2B3E10u;
    // 0x2b3e10: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B3E10u;
    SET_GPR_U32(ctx, 31, 0x2B3E18u);
    ctx->pc = 0x2B3E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3E10u;
    // 0x2b3e14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B3E10u, 0x2B3E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3E18u;
label_2b3e18:
    // 0x2b3e18: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b3e18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b3e1c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2b3e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b3e20: 0x10450028  beq         $v0, $a1, . + 4 + (0x28 << 2)
    ctx->pc = 0x2B3E20u;
    {
        const bool branch_taken_0x2b3e20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x2b3e20) {
            ctx->pc = 0x2B3EC4u;
            goto label_2b3ec4;
        }
    }
    ctx->pc = 0x2B3E28u;
    // 0x2b3e28: 0xc2f74cc  jal         func_BDD330
    ctx->pc = 0x2B3E28u;
    SET_GPR_U32(ctx, 31, 0x2B3E30u);
    ctx->pc = 0x2B3E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3E28u;
    // 0x2b3e2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD330u, 0x2B3E28u, 0x2B3E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3E30u;
label_2b3e30:
    // 0x2b3e30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2b3e30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3e34: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b3e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b3e38: 0x16020022  bne         $s0, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x2B3E38u;
    {
        const bool branch_taken_0x2b3e38 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b3e38) {
            ctx->pc = 0x2B3EC4u;
            goto label_2b3ec4;
        }
    }
    ctx->pc = 0x2B3E40u;
    // 0x2b3e40: 0xc2f7524  jal         func_BDD490
    ctx->pc = 0x2B3E40u;
    SET_GPR_U32(ctx, 31, 0x2B3E48u);
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2B3E40u, 0x2B3E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3E48u;
label_2b3e48:
    // 0x2b3e48: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2b3e48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3e4c: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B3E4Cu;
    SET_GPR_U32(ctx, 31, 0x2B3E54u);
    ctx->pc = 0x2B3E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3E4Cu;
    // 0x2b3e50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B3E4Cu, 0x2B3E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3E54u;
label_2b3e54:
    // 0x2b3e54: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b3e54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b3e58: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2b3e58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b3e5c: 0x54450016  bnel        $v0, $a1, . + 4 + (0x16 << 2)
    ctx->pc = 0x2B3E5Cu;
    {
        const bool branch_taken_0x2b3e5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x2b3e5c) {
            ctx->pc = 0x2B3E60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B3E5Cu;
            // 0x2b3e60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B3EB8u;
            goto label_2b3eb8;
        }
    }
    ctx->pc = 0x2B3E64u;
    // 0x2b3e64: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2B3E64u;
    {
        const bool branch_taken_0x2b3e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3E64u;
        // 0x2b3e68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3e64) {
            ctx->pc = 0x2B3EC8u;
            goto label_2b3ec8;
        }
    }
    ctx->pc = 0x2B3E6Cu;
label_2b3e6c:
    // 0x2b3e6c: 0xc2f7524  jal         func_BDD490
    ctx->pc = 0x2B3E6Cu;
    SET_GPR_U32(ctx, 31, 0x2B3E74u);
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2B3E6Cu, 0x2B3E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3E74u;
label_2b3e74:
    // 0x2b3e74: 0xc2f7510  jal         func_BDD440
    ctx->pc = 0x2B3E74u;
    SET_GPR_U32(ctx, 31, 0x2B3E7Cu);
    ctx->pc = 0x2B3E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3E74u;
    // 0x2b3e78: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD440u, 0x2B3E74u, 0x2B3E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3E7Cu;
label_2b3e7c:
    // 0x2b3e7c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2b3e7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3e80: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2b3e80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b3e84: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2b3e84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2b3e88: 0xa383a013  sb          $v1, -0x5FED($gp)
    ctx->pc = 0x2b3e88u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942739), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b3e8c: 0x8c46b114  lw          $a2, -0x4EEC($v0)
    ctx->pc = 0x2b3e8cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x3BB114u));
    // 0x2b3e90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b3e90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3e94: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2b3e94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b3e98: 0xa392a010  sb          $s2, -0x5FF0($gp)
    ctx->pc = 0x2b3e98u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942736), (uint8_t)GPR_U32(ctx, 18));
    // 0x2b3e9c: 0xc2f7308  jal         func_BDCC20
    ctx->pc = 0x2B3E9Cu;
    SET_GPR_U32(ctx, 31, 0x2B3EA4u);
    ctx->pc = 0x2B3EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3E9Cu;
    // 0x2b3ea0: 0xa380a012  sb          $zero, -0x5FEE($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942738), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCC20u, 0x2B3E9Cu, 0x2B3EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3EA4u;
label_2b3ea4:
    // 0x2b3ea4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2b3ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b3ea8: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x2B3EA8u;
    {
        const bool branch_taken_0x2b3ea8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b3ea8) {
            ctx->pc = 0x2B3EACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B3EA8u;
            // 0x2b3eac: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B3EB0u;
            goto label_2b3eb0;
        }
    }
    ctx->pc = 0x2B3EB0u;
label_2b3eb0:
    // 0x2b3eb0: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x2B3EB0u;
    {
        const bool branch_taken_0x2b3eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3EB0u;
        // 0x2b3eb4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3eb0) {
            ctx->pc = 0x2B3E04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b3e04;
        }
    }
    ctx->pc = 0x2B3EB8u;
label_2b3eb8:
    // 0x2b3eb8: 0xc2f74e4  jal         func_BDD390
    ctx->pc = 0x2B3EB8u;
    SET_GPR_U32(ctx, 31, 0x2B3EC0u);
    ctx->pc = 0xBDD390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD390u, 0x2B3EB8u, 0x2B3EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3EC0u;
label_2b3ec0:
    // 0x2b3ec0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2b3ec0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2b3ec4:
    // 0x2b3ec4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b3ec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2b3ec8:
    // 0x2b3ec8: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2B3EC8u;
    SET_GPR_U32(ctx, 31, 0x2B3ED0u);
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2B3EC8u, 0x2B3ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3ED0u;
label_2b3ed0:
    // 0x2b3ed0: 0x90510001  lbu         $s1, 0x1($v0)
    ctx->pc = 0x2b3ed0u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
label_2b3ed4:
    // 0x2b3ed4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2b3ed4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3ed8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2b3ed8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b3edc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b3edcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b3ee0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b3ee0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b3ee4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b3ee4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b3ee8: 0x3e00008  jr          $ra
    ctx->pc = 0x2B3EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B3EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3EE8u;
        // 0x2b3eec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B3EE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B3EF0u;
label_2b3ef0:
    // 0x2b3ef0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2b3ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2b3ef4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2b3ef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2b3ef8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b3ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b3efc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b3efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b3f00: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2b3f00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3f04: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x2b3f04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2b3f08: 0x31143  sra         $v0, $v1, 5
    ctx->pc = 0x2b3f08u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 5));
    // 0x2b3f0c: 0x3065001f  andi        $a1, $v1, 0x1F
    ctx->pc = 0x2b3f0cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)31);
    // 0x2b3f10: 0xc2f8694  jal         func_BE1A50
    ctx->pc = 0x2B3F10u;
    SET_GPR_U32(ctx, 31, 0x2B3F18u);
    ctx->pc = 0x2B3F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3F10u;
    // 0x2b3f14: 0x30440001  andi        $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE1A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE1A50u, 0x2B3F10u, 0x2B3F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3F18u;
label_2b3f18:
    // 0x2b3f18: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2b3f18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b3f1c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2b3f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b3f20: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B3F20u;
    {
        const bool branch_taken_0x2b3f20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b3f20) {
            ctx->pc = 0x2B3F30u;
            goto label_2b3f30;
        }
    }
    ctx->pc = 0x2B3F28u;
    // 0x2b3f28: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2B3F28u;
    {
        const bool branch_taken_0x2b3f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3F28u;
        // 0x2b3f2c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3f28) {
            ctx->pc = 0x2B3F74u;
            goto label_2b3f74;
        }
    }
    ctx->pc = 0x2B3F30u;
label_2b3f30:
    // 0x2b3f30: 0xc2f7510  jal         func_BDD440
    ctx->pc = 0x2B3F30u;
    SET_GPR_U32(ctx, 31, 0x2B3F38u);
    ctx->pc = 0xBDD440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD440u, 0x2B3F30u, 0x2B3F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3F38u;
label_2b3f38:
    // 0x2b3f38: 0xc2f7524  jal         func_BDD490
    ctx->pc = 0x2B3F38u;
    SET_GPR_U32(ctx, 31, 0x2B3F40u);
    ctx->pc = 0x2B3F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3F38u;
    // 0x2b3f3c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2B3F38u, 0x2B3F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3F40u;
label_2b3f40:
    // 0x2b3f40: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2b3f40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3f44: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2b3f44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b3f48: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2b3f48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2b3f4c: 0xa383a013  sb          $v1, -0x5FED($gp)
    ctx->pc = 0x2b3f4cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942739), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b3f50: 0x8c46b118  lw          $a2, -0x4EE8($v0)
    ctx->pc = 0x2b3f50u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x3BB118u));
    // 0x2b3f54: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2b3f54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3f58: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2b3f58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b3f5c: 0xa390a010  sb          $s0, -0x5FF0($gp)
    ctx->pc = 0x2b3f5cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942736), (uint8_t)GPR_U32(ctx, 16));
    // 0x2b3f60: 0xc2f7308  jal         func_BDCC20
    ctx->pc = 0x2B3F60u;
    SET_GPR_U32(ctx, 31, 0x2B3F68u);
    ctx->pc = 0x2B3F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3F60u;
    // 0x2b3f64: 0xa380a012  sb          $zero, -0x5FEE($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942738), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCC20u, 0x2B3F60u, 0x2B3F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3F68u;
label_2b3f68:
    // 0x2b3f68: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2b3f68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b3f6c: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x2B3F6Cu;
    {
        const bool branch_taken_0x2b3f6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b3f6c) {
            ctx->pc = 0x2B3F70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B3F6Cu;
            // 0x2b3f70: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B3F74u;
            goto label_2b3f74;
        }
    }
    ctx->pc = 0x2B3F74u;
label_2b3f74:
    // 0x2b3f74: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2b3f74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b3f78: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b3f78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b3f7c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b3f7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b3f80: 0x3e00008  jr          $ra
    ctx->pc = 0x2B3F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B3F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3F80u;
        // 0x2b3f84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B3F80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B3F88u;
    // 0x2b3f88: 0x0  nop
    ctx->pc = 0x2b3f88u;
    // NOP
    // 0x2b3f8c: 0x0  nop
    ctx->pc = 0x2b3f8cu;
    // NOP
    ctx->pc = 0x2b3f90u;
}
