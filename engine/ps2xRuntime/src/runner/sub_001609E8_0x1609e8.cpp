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

// Function: sub_001609E8
// Address: 0x1609e8 - 0x160ae0
void sub_001609E8_0x1609e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001609E8_0x1609e8");
#endif

    switch (ctx->pc) {
        case 0x1609e8u: goto label_1609e8;
        case 0x1609ecu: goto label_1609ec;
        case 0x1609f0u: goto label_1609f0;
        case 0x1609f4u: goto label_1609f4;
        case 0x1609f8u: goto label_1609f8;
        case 0x1609fcu: goto label_1609fc;
        case 0x160a00u: goto label_160a00;
        case 0x160a04u: goto label_160a04;
        case 0x160a08u: goto label_160a08;
        case 0x160a0cu: goto label_160a0c;
        case 0x160a10u: goto label_160a10;
        case 0x160a14u: goto label_160a14;
        case 0x160a18u: goto label_160a18;
        case 0x160a1cu: goto label_160a1c;
        case 0x160a20u: goto label_160a20;
        case 0x160a24u: goto label_160a24;
        case 0x160a28u: goto label_160a28;
        case 0x160a2cu: goto label_160a2c;
        case 0x160a30u: goto label_160a30;
        case 0x160a34u: goto label_160a34;
        case 0x160a38u: goto label_160a38;
        case 0x160a3cu: goto label_160a3c;
        case 0x160a40u: goto label_160a40;
        case 0x160a44u: goto label_160a44;
        case 0x160a48u: goto label_160a48;
        case 0x160a4cu: goto label_160a4c;
        case 0x160a50u: goto label_160a50;
        case 0x160a54u: goto label_160a54;
        case 0x160a58u: goto label_160a58;
        case 0x160a5cu: goto label_160a5c;
        case 0x160a60u: goto label_160a60;
        case 0x160a64u: goto label_160a64;
        case 0x160a68u: goto label_160a68;
        case 0x160a6cu: goto label_160a6c;
        case 0x160a70u: goto label_160a70;
        case 0x160a74u: goto label_160a74;
        case 0x160a78u: goto label_160a78;
        case 0x160a7cu: goto label_160a7c;
        case 0x160a80u: goto label_160a80;
        case 0x160a84u: goto label_160a84;
        case 0x160a88u: goto label_160a88;
        case 0x160a8cu: goto label_160a8c;
        case 0x160a90u: goto label_160a90;
        case 0x160a94u: goto label_160a94;
        case 0x160a98u: goto label_160a98;
        case 0x160a9cu: goto label_160a9c;
        case 0x160aa0u: goto label_160aa0;
        case 0x160aa4u: goto label_160aa4;
        case 0x160aa8u: goto label_160aa8;
        case 0x160aacu: goto label_160aac;
        case 0x160ab0u: goto label_160ab0;
        case 0x160ab4u: goto label_160ab4;
        case 0x160ab8u: goto label_160ab8;
        case 0x160abcu: goto label_160abc;
        case 0x160ac0u: goto label_160ac0;
        case 0x160ac4u: goto label_160ac4;
        case 0x160ac8u: goto label_160ac8;
        case 0x160accu: goto label_160acc;
        case 0x160ad0u: goto label_160ad0;
        case 0x160ad4u: goto label_160ad4;
        case 0x160ad8u: goto label_160ad8;
        case 0x160adcu: goto label_160adc;
        default: break;
    }

    ctx->pc = 0x1609e8u;

label_1609e8:
    // 0x1609e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1609e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1609ec:
    // 0x1609ec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1609ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1609f0:
    // 0x1609f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1609f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1609f4:
    // 0x1609f4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1609f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1609f8:
    // 0x1609f8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1609f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1609fc:
    // 0x1609fc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1609fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_160a00:
    // 0x160a00: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x160a00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_160a04:
    // 0x160a04: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x160a04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_160a08:
    // 0x160a08: 0x82020003  lb          $v0, 0x3($s0)
    ctx->pc = 0x160a08u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
label_160a0c:
    // 0x160a0c: 0x1840000d  blez        $v0, . + 4 + (0xD << 2)
label_160a10:
    if (ctx->pc == 0x160A10u) {
        ctx->pc = 0x160A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160A0Cu;
        // 0x160a10: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160A14u;
        goto label_160a14;
    }
    ctx->pc = 0x160A0Cu;
    {
        const bool branch_taken_0x160a0c = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x160A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160A0Cu;
        // 0x160a10: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160a0c) {
            ctx->pc = 0x160A44u;
            goto label_160a44;
        }
    }
    ctx->pc = 0x160A14u;
label_160a14:
    // 0x160a14: 0x26110018  addiu       $s1, $s0, 0x18
    ctx->pc = 0x160a14u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_160a18:
    // 0x160a18: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x160a18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_160a1c:
    // 0x160a1c: 0x0  nop
    ctx->pc = 0x160a1cu;
    // NOP
label_160a20:
    // 0x160a20: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x160a20u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_160a24:
    // 0x160a24: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x160a24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_160a28:
    // 0x160a28: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x160a28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_160a2c:
    // 0x160a2c: 0x60f809  jalr        $v1
label_160a30:
    if (ctx->pc == 0x160A30u) {
        ctx->pc = 0x160A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160A2Cu;
        // 0x160a30: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160A34u;
        goto label_160a34;
    }
    ctx->pc = 0x160A2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x160A34u);
        ctx->pc = 0x160A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160A2Cu;
        // 0x160a30: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160A2Cu, 0x160A34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x160A34u;
label_160a34:
    // 0x160a34: 0x82020003  lb          $v0, 0x3($s0)
    ctx->pc = 0x160a34u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
label_160a38:
    // 0x160a38: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x160a38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_160a3c:
    // 0x160a3c: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
label_160a40:
    if (ctx->pc == 0x160A40u) {
        ctx->pc = 0x160A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160A3Cu;
        // 0x160a40: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160A44u;
        goto label_160a44;
    }
    ctx->pc = 0x160A3Cu;
    {
        const bool branch_taken_0x160a3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x160a3c) {
            ctx->pc = 0x160A40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x160A3Cu;
            // 0x160a40: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x160A20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_160a20;
        }
    }
    ctx->pc = 0x160A44u;
label_160a44:
    // 0x160a44: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x160a44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_160a48:
    // 0x160a48: 0xc057344  jal         func_15CD10
label_160a4c:
    if (ctx->pc == 0x160A4Cu) {
        ctx->pc = 0x160A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160A48u;
        // 0x160a4c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160A50u;
        goto label_160a50;
    }
    ctx->pc = 0x160A48u;
    SET_GPR_U32(ctx, 31, 0x160A50u);
    ctx->pc = 0x160A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160A48u;
    // 0x160a4c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15CD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CD10u, 0x160A48u, 0x160A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160A50u;
label_160a50:
    // 0x160a50: 0xae130014  sw          $s3, 0x14($s0)
    ctx->pc = 0x160a50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 19));
label_160a54:
    // 0x160a54: 0xc057374  jal         func_15CDD0
label_160a58:
    if (ctx->pc == 0x160A58u) {
        ctx->pc = 0x160A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160A54u;
        // 0x160a58: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160A5Cu;
        goto label_160a5c;
    }
    ctx->pc = 0x160A54u;
    SET_GPR_U32(ctx, 31, 0x160A5Cu);
    ctx->pc = 0x160A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160A54u;
    // 0x160a58: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15CDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CDD0u, 0x160A54u, 0x160A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160A5Cu;
label_160a5c:
    // 0x160a5c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x160a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_160a60:
    // 0x160a60: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x160a60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
label_160a64:
    // 0x160a64: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x160a64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_160a68:
    // 0x160a68: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x160a68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_160a6c:
    // 0x160a6c: 0xa2030001  sb          $v1, 0x1($s0)
    ctx->pc = 0x160a6cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
label_160a70:
    // 0x160a70: 0xae040090  sw          $a0, 0x90($s0)
    ctx->pc = 0x160a70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 4));
label_160a74:
    // 0x160a74: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x160a74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
label_160a78:
    // 0x160a78: 0xae02008c  sw          $v0, 0x8C($s0)
    ctx->pc = 0x160a78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 140), GPR_U32(ctx, 2));
label_160a7c:
    // 0x160a7c: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x160a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
label_160a80:
    // 0x160a80: 0xa2000071  sb          $zero, 0x71($s0)
    ctx->pc = 0x160a80u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 113), (uint8_t)GPR_U32(ctx, 0));
label_160a84:
    // 0x160a84: 0xae00009c  sw          $zero, 0x9C($s0)
    ctx->pc = 0x160a84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 156), GPR_U32(ctx, 0));
label_160a88:
    // 0x160a88: 0xae0000a4  sw          $zero, 0xA4($s0)
    ctx->pc = 0x160a88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 164), GPR_U32(ctx, 0));
label_160a8c:
    // 0x160a8c: 0x8e040074  lw          $a0, 0x74($s0)
    ctx->pc = 0x160a8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
label_160a90:
    // 0x160a90: 0x8c62d3d8  lw          $v0, -0x2C28($v1)
    ctx->pc = 0x160a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294955992)));
label_160a94:
    // 0x160a94: 0xae0000c4  sw          $zero, 0xC4($s0)
    ctx->pc = 0x160a94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 196), GPR_U32(ctx, 0));
label_160a98:
    // 0x160a98: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
label_160a9c:
    if (ctx->pc == 0x160A9Cu) {
        ctx->pc = 0x160A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160A98u;
        // 0x160a9c: 0xae0200a0  sw          $v0, 0xA0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 160), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160AA0u;
        goto label_160aa0;
    }
    ctx->pc = 0x160A98u;
    {
        const bool branch_taken_0x160a98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x160A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160A98u;
        // 0x160a9c: 0xae0200a0  sw          $v0, 0xA0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 160), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160a98) {
            ctx->pc = 0x160AC0u;
            goto label_160ac0;
        }
    }
    ctx->pc = 0x160AA0u;
label_160aa0:
    // 0x160aa0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x160aa0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_160aa4:
    // 0x160aa4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x160aa4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_160aa8:
    // 0x160aa8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x160aa8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_160aac:
    // 0x160aac: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x160aacu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_160ab0:
    // 0x160ab0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x160ab0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_160ab4:
    // 0x160ab4: 0x80544cc  j           func_151330
label_160ab8:
    if (ctx->pc == 0x160AB8u) {
        ctx->pc = 0x160AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160AB4u;
        // 0x160ab8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160ABCu;
        goto label_160abc;
    }
    ctx->pc = 0x160AB4u;
    ctx->pc = 0x160AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160AB4u;
    // 0x160ab8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x151330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151330u, 0x160AB4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x160ABCu;
label_160abc:
    // 0x160abc: 0x0  nop
    ctx->pc = 0x160abcu;
    // NOP
label_160ac0:
    // 0x160ac0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x160ac0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_160ac4:
    // 0x160ac4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x160ac4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_160ac8:
    // 0x160ac8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x160ac8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_160acc:
    // 0x160acc: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x160accu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_160ad0:
    // 0x160ad0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x160ad0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_160ad4:
    // 0x160ad4: 0x3e00008  jr          $ra
label_160ad8:
    if (ctx->pc == 0x160AD8u) {
        ctx->pc = 0x160AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160AD4u;
        // 0x160ad8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160ADCu;
        goto label_160adc;
    }
    ctx->pc = 0x160AD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x160AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160AD4u;
        // 0x160ad8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160AD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x160ADCu;
label_160adc:
    // 0x160adc: 0x0  nop
    ctx->pc = 0x160adcu;
    // NOP
    ctx->pc = 0x160ae0u;
}
