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

// Function: sub_001A3A30
// Address: 0x1a3a30 - 0x1a3d10
void sub_001A3A30_0x1a3a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A3A30_0x1a3a30");
#endif

    switch (ctx->pc) {
        case 0x1a3a70u: goto label_1a3a70;
        case 0x1a3aacu: goto label_1a3aac;
        case 0x1a3ac0u: goto label_1a3ac0;
        case 0x1a3accu: goto label_1a3acc;
        case 0x1a3af8u: goto label_1a3af8;
        case 0x1a3b28u: goto label_1a3b28;
        case 0x1a3b34u: goto label_1a3b34;
        case 0x1a3b68u: goto label_1a3b68;
        case 0x1a3bb4u: goto label_1a3bb4;
        case 0x1a3c40u: goto label_1a3c40;
        case 0x1a3cb4u: goto label_1a3cb4;
        case 0x1a3ce0u: goto label_1a3ce0;
        default: break;
    }

    ctx->pc = 0x1a3a30u;

    // 0x1a3a30: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1a3a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1a3a34: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1a3a34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1a3a38: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1a3a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1a3a3c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1a3a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1a3a40: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1a3a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1a3a44: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1a3a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1a3a48: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1a3a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1a3a4c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a3a4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1a3a50: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a3a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a3a54: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a3a54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a3a58: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a3a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a3a5c: 0x8c910000  lw          $s1, 0x0($a0)
    ctx->pc = 0x1a3a5cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a3a60: 0x8c820044  lw          $v0, 0x44($a0)
    ctx->pc = 0x1a3a60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x1a3a64: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x1a3a64u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x1a3a68: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x1A3A68u;
    SET_GPR_U32(ctx, 31, 0x1A3A70u);
    ctx->pc = 0x1A3A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3A68u;
    // 0x1a3a6c: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x1A3A68u, 0x1A3A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3A70u;
label_1a3a70:
    // 0x1a3a70: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x1a3a70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1a3a74: 0x3c1e0050  lui         $fp, 0x50
    ctx->pc = 0x1a3a74u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)80 << 16));
    // 0x1a3a78: 0x3c140038  lui         $s4, 0x38
    ctx->pc = 0x1a3a78u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)56 << 16));
    // 0x1a3a7c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1a3a7cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3a80: 0x27de01d0  addiu       $fp, $fp, 0x1D0
    ctx->pc = 0x1a3a80u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 464));
    // 0x1a3a84: 0x2694a0b0  addiu       $s4, $s4, -0x5F50
    ctx->pc = 0x1a3a84u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294942896));
    // 0x1a3a88: 0x27b000ac  addiu       $s0, $sp, 0xAC
    ctx->pc = 0x1a3a88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x1a3a8c: 0x27b600ae  addiu       $s6, $sp, 0xAE
    ctx->pc = 0x1a3a8cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 174));
    // 0x1a3a90: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x1a3a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1a3a94: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a3a94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a3a98: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x1a3a98u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x1a3a9c: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x1a3a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1a3aa0: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x1a3aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1a3aa4: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x1a3aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1a3aa8: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x1a3aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
label_1a3aac:
    // 0x1a3aac: 0x3c130050  lui         $s3, 0x50
    ctx->pc = 0x1a3aacu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)80 << 16));
    // 0x1a3ab0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1a3ab0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3ab4: 0x26731100  addiu       $s3, $s3, 0x1100
    ctx->pc = 0x1a3ab4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4352));
    // 0x1a3ab8: 0x3c0902d  daddu       $s2, $fp, $zero
    ctx->pc = 0x1a3ab8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3abc: 0x0  nop
    ctx->pc = 0x1a3abcu;
    // NOP
label_1a3ac0:
    // 0x1a3ac0: 0x27a300a8  addiu       $v1, $sp, 0xA8
    ctx->pc = 0x1a3ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1a3ac4: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A3AC4u;
    {
        const bool branch_taken_0x1a3ac4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3AC4u;
        // 0x1a3ac8: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3ac4) {
            ctx->pc = 0x1A3AE8u;
            goto label_1a3ae8;
        }
    }
    ctx->pc = 0x1A3ACCu;
label_1a3acc:
    // 0x1a3acc: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1a3accu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a3ad0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1a3ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1a3ad4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1a3ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1a3ad8: 0x0  nop
    ctx->pc = 0x1a3ad8u;
    // NOP
    // 0x1a3adc: 0x0  nop
    ctx->pc = 0x1a3adcu;
    // NOP
    // 0x1a3ae0: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1A3AE0u;
    {
        const bool branch_taken_0x1a3ae0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a3ae0) {
            ctx->pc = 0x1A3ACCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a3acc;
        }
    }
    ctx->pc = 0x1A3AE8u;
label_1a3ae8:
    // 0x1a3ae8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x1a3ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1a3aec: 0x50510011  beql        $v0, $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1A3AECu;
    {
        const bool branch_taken_0x1a3aec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x1a3aec) {
            ctx->pc = 0x1A3AF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A3AECu;
            // 0x1a3af0: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A3B34u;
            goto label_1a3b34;
        }
    }
    ctx->pc = 0x1A3AF4u;
    // 0x1a3af4: 0x0  nop
    ctx->pc = 0x1a3af4u;
    // NOP
label_1a3af8:
    // 0x1a3af8: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1a3af8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1a3afc: 0x2aa2001a  slti        $v0, $s5, 0x1A
    ctx->pc = 0x1a3afcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)26) ? 1 : 0);
    // 0x1a3b00: 0x26730040  addiu       $s3, $s3, 0x40
    ctx->pc = 0x1a3b00u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 64));
    // 0x1a3b04: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1A3B04u;
    {
        const bool branch_taken_0x1a3b04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A3B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3B04u;
        // 0x1a3b08: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3b04) {
            ctx->pc = 0x1A3AC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a3ac0;
        }
    }
    ctx->pc = 0x1A3B0Cu;
    // 0x1a3b0c: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x1a3b0cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x1a3b10: 0x27de0068  addiu       $fp, $fp, 0x68
    ctx->pc = 0x1a3b10u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 104));
    // 0x1a3b14: 0x2ae20006  slti        $v0, $s7, 0x6
    ctx->pc = 0x1a3b14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1a3b18: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x1A3B18u;
    {
        const bool branch_taken_0x1a3b18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A3B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3B18u;
        // 0x1a3b1c: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3b18) {
            ctx->pc = 0x1A3AACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a3aac;
        }
    }
    ctx->pc = 0x1A3B20u;
    // 0x1a3b20: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1A3B20u;
    SET_GPR_U32(ctx, 31, 0x1A3B28u);
    ctx->pc = 0x1A3B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3B20u;
    // 0x1a3b24: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1A3B20u, 0x1A3B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3B28u;
label_1a3b28:
    // 0x1a3b28: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x1a3b28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x1a3b2c: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x1A3B2Cu;
    {
        const bool branch_taken_0x1a3b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3B2Cu;
        // 0x1a3b30: 0xa2200004  sb          $zero, 0x4($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3b2c) {
            ctx->pc = 0x1A3CE0u;
            goto label_1a3ce0;
        }
    }
    ctx->pc = 0x1A3B34u;
label_1a3b34:
    // 0x1a3b34: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1A3B34u;
    {
        const bool branch_taken_0x1a3b34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a3b34) {
            ctx->pc = 0x1A3BB8u;
            goto label_1a3bb8;
        }
    }
    ctx->pc = 0x1A3B3Cu;
    // 0x1a3b3c: 0x86830004  lh          $v1, 0x4($s4)
    ctx->pc = 0x1a3b3cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x1a3b40: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a3b40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3b44: 0x86820006  lh          $v0, 0x6($s4)
    ctx->pc = 0x1a3b44u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 6)));
    // 0x1a3b48: 0x8e64000c  lw          $a0, 0xC($s3)
    ctx->pc = 0x1a3b48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x1a3b4c: 0x86870000  lh          $a3, 0x0($s4)
    ctx->pc = 0x1a3b4cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1a3b50: 0x86880002  lh          $t0, 0x2($s4)
    ctx->pc = 0x1a3b50u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x1a3b54: 0xa6030000  sh          $v1, 0x0($s0)
    ctx->pc = 0x1a3b54u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1a3b58: 0xa6c20000  sh          $v0, 0x0($s6)
    ctx->pc = 0x1a3b58u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a3b5c: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x1a3b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1a3b60: 0xc052e28  jal         func_14B8A0
    ctx->pc = 0x1A3B60u;
    SET_GPR_U32(ctx, 31, 0x1A3B68u);
    ctx->pc = 0x1A3B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3B60u;
    // 0x1a3b64: 0x27a900a8  addiu       $t1, $sp, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8A0u, 0x1A3B60u, 0x1A3B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3B68u;
label_1a3b68:
    // 0x1a3b68: 0x86840000  lh          $a0, 0x0($s4)
    ctx->pc = 0x1a3b68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1a3b6c: 0x86820004  lh          $v0, 0x4($s4)
    ctx->pc = 0x1a3b6cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x1a3b70: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1a3b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1a3b74: 0x28410021  slti        $at, $v0, 0x21
    ctx->pc = 0x1a3b74u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x1a3b78: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x1A3B78u;
    {
        const bool branch_taken_0x1a3b78 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a3b78) {
            ctx->pc = 0x1A3BB8u;
            goto label_1a3bb8;
        }
    }
    ctx->pc = 0x1A3B80u;
    // 0x1a3b80: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x1a3b80u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a3b84: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x1a3b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1a3b88: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x1a3b88u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a3b8c: 0x86880002  lh          $t0, 0x2($s4)
    ctx->pc = 0x1a3b8cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x1a3b90: 0x23c3c  dsll32      $a3, $v0, 16
    ctx->pc = 0x1a3b90u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1a3b94: 0x8e64000c  lw          $a0, 0xC($s3)
    ctx->pc = 0x1a3b94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x1a3b98: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x1a3b98u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x1a3b9c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a3b9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3ba0: 0x31023  negu        $v0, $v1
    ctx->pc = 0x1a3ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x1a3ba4: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x1a3ba4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a3ba8: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x1a3ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1a3bac: 0xc052e28  jal         func_14B8A0
    ctx->pc = 0x1A3BACu;
    SET_GPR_U32(ctx, 31, 0x1A3BB4u);
    ctx->pc = 0x1A3BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3BACu;
    // 0x1a3bb0: 0x27a900a8  addiu       $t1, $sp, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8A0u, 0x1A3BACu, 0x1A3BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3BB4u;
label_1a3bb4:
    // 0x1a3bb4: 0x0  nop
    ctx->pc = 0x1a3bb4u;
    // NOP
label_1a3bb8:
    // 0x1a3bb8: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x1a3bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1a3bbc: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x1A3BBCu;
    {
        const bool branch_taken_0x1a3bbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a3bbc) {
            ctx->pc = 0x1A3CB8u;
            goto label_1a3cb8;
        }
    }
    ctx->pc = 0x1A3BC4u;
    // 0x1a3bc4: 0x86830004  lh          $v1, 0x4($s4)
    ctx->pc = 0x1a3bc4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x1a3bc8: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A3BC8u;
    {
        const bool branch_taken_0x1a3bc8 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1A3BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3BC8u;
        // 0x1a3bcc: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3bc8) {
            ctx->pc = 0x1A3BD8u;
            goto label_1a3bd8;
        }
    }
    ctx->pc = 0x1A3BD0u;
    // 0x1a3bd0: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x1a3bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1a3bd4: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1a3bd4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_1a3bd8:
    // 0x1a3bd8: 0x86830006  lh          $v1, 0x6($s4)
    ctx->pc = 0x1a3bd8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 6)));
    // 0x1a3bdc: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x1a3bdcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a3be0: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A3BE0u;
    {
        const bool branch_taken_0x1a3be0 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1A3BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3BE0u;
        // 0x1a3be4: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3be0) {
            ctx->pc = 0x1A3BF0u;
            goto label_1a3bf0;
        }
    }
    ctx->pc = 0x1A3BE8u;
    // 0x1a3be8: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x1a3be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1a3bec: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1a3becu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_1a3bf0:
    // 0x1a3bf0: 0x86830000  lh          $v1, 0x0($s4)
    ctx->pc = 0x1a3bf0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1a3bf4: 0xa6c20000  sh          $v0, 0x0($s6)
    ctx->pc = 0x1a3bf4u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a3bf8: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A3BF8u;
    {
        const bool branch_taken_0x1a3bf8 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1A3BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3BF8u;
        // 0x1a3bfc: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3bf8) {
            ctx->pc = 0x1A3C08u;
            goto label_1a3c08;
        }
    }
    ctx->pc = 0x1A3C00u;
    // 0x1a3c00: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x1a3c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1a3c04: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1a3c04u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_1a3c08:
    // 0x1a3c08: 0x86830002  lh          $v1, 0x2($s4)
    ctx->pc = 0x1a3c08u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x1a3c0c: 0x23c3c  dsll32      $a3, $v0, 16
    ctx->pc = 0x1a3c0cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1a3c10: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x1a3c10u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x1a3c14: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A3C14u;
    {
        const bool branch_taken_0x1a3c14 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1A3C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3C14u;
        // 0x1a3c18: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3c14) {
            ctx->pc = 0x1A3C24u;
            goto label_1a3c24;
        }
    }
    ctx->pc = 0x1A3C1Cu;
    // 0x1a3c1c: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x1a3c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1a3c20: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1a3c20u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_1a3c24:
    // 0x1a3c24: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x1a3c24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1a3c28: 0x2443c  dsll32      $t0, $v0, 16
    ctx->pc = 0x1a3c28u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1a3c2c: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x1a3c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1a3c30: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x1a3c30u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x1a3c34: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a3c34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3c38: 0xc052e28  jal         func_14B8A0
    ctx->pc = 0x1A3C38u;
    SET_GPR_U32(ctx, 31, 0x1A3C40u);
    ctx->pc = 0x1A3C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3C38u;
    // 0x1a3c3c: 0x27a900a8  addiu       $t1, $sp, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8A0u, 0x1A3C38u, 0x1A3C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3C40u;
label_1a3c40:
    // 0x1a3c40: 0x86830000  lh          $v1, 0x0($s4)
    ctx->pc = 0x1a3c40u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1a3c44: 0x86820004  lh          $v0, 0x4($s4)
    ctx->pc = 0x1a3c44u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x1a3c48: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1a3c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a3c4c: 0x28410021  slti        $at, $v0, 0x21
    ctx->pc = 0x1a3c4cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x1a3c50: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x1A3C50u;
    {
        const bool branch_taken_0x1a3c50 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a3c50) {
            ctx->pc = 0x1A3CB8u;
            goto label_1a3cb8;
        }
    }
    ctx->pc = 0x1A3C58u;
    // 0x1a3c58: 0x86040000  lh          $a0, 0x0($s0)
    ctx->pc = 0x1a3c58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a3c5c: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x1a3c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1a3c60: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x1a3c60u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a3c64: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x1a3c64u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
    // 0x1a3c68: 0x42023  negu        $a0, $a0
    ctx->pc = 0x1a3c68u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x1a3c6c: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A3C6Cu;
    {
        const bool branch_taken_0x1a3c6c = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1A3C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3C6Cu;
        // 0x1a3c70: 0xa6040000  sh          $a0, 0x0($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3c6c) {
            ctx->pc = 0x1A3C7Cu;
            goto label_1a3c7c;
        }
    }
    ctx->pc = 0x1A3C74u;
    // 0x1a3c74: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x1a3c74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1a3c78: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1a3c78u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_1a3c7c:
    // 0x1a3c7c: 0x86830002  lh          $v1, 0x2($s4)
    ctx->pc = 0x1a3c7cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x1a3c80: 0x23c3c  dsll32      $a3, $v0, 16
    ctx->pc = 0x1a3c80u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1a3c84: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x1a3c84u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x1a3c88: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A3C88u;
    {
        const bool branch_taken_0x1a3c88 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1A3C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3C88u;
        // 0x1a3c8c: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3c88) {
            ctx->pc = 0x1A3C98u;
            goto label_1a3c98;
        }
    }
    ctx->pc = 0x1A3C90u;
    // 0x1a3c90: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x1a3c90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1a3c94: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1a3c94u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_1a3c98:
    // 0x1a3c98: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x1a3c98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1a3c9c: 0x2443c  dsll32      $t0, $v0, 16
    ctx->pc = 0x1a3c9cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1a3ca0: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x1a3ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1a3ca4: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x1a3ca4u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x1a3ca8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a3ca8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3cac: 0xc052e28  jal         func_14B8A0
    ctx->pc = 0x1A3CACu;
    SET_GPR_U32(ctx, 31, 0x1A3CB4u);
    ctx->pc = 0x1A3CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3CACu;
    // 0x1a3cb0: 0x27a900a8  addiu       $t1, $sp, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8A0u, 0x1A3CACu, 0x1A3CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3CB4u;
label_1a3cb4:
    // 0x1a3cb4: 0x0  nop
    ctx->pc = 0x1a3cb4u;
    // NOP
label_1a3cb8:
    // 0x1a3cb8: 0x9262003f  lbu         $v0, 0x3F($s3)
    ctx->pc = 0x1a3cb8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 63)));
    // 0x1a3cbc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a3cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a3cc0: 0xa262003f  sb          $v0, 0x3F($s3)
    ctx->pc = 0x1a3cc0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 63), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a3cc4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a3cc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a3cc8: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x1a3cc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1a3ccc: 0x1440ff8a  bnez        $v0, . + 4 + (-0x76 << 2)
    ctx->pc = 0x1A3CCCu;
    {
        const bool branch_taken_0x1a3ccc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A3CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3CCCu;
        // 0x1a3cd0: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3ccc) {
            ctx->pc = 0x1A3AF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a3af8;
        }
    }
    ctx->pc = 0x1A3CD4u;
    // 0x1a3cd4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a3cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a3cd8: 0x1000ff87  b           . + 4 + (-0x79 << 2)
    ctx->pc = 0x1A3CD8u;
    {
        const bool branch_taken_0x1a3cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3CD8u;
        // 0x1a3cdc: 0xa2620001  sb          $v0, 0x1($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3cd8) {
            ctx->pc = 0x1A3AF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a3af8;
        }
    }
    ctx->pc = 0x1A3CE0u;
label_1a3ce0:
    // 0x1a3ce0: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1a3ce0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1a3ce4: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1a3ce4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1a3ce8: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1a3ce8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a3cec: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1a3cecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a3cf0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1a3cf0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a3cf4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1a3cf4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a3cf8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a3cf8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a3cfc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a3cfcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a3d00: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a3d00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a3d04: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a3d04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a3d08: 0x3e00008  jr          $ra
    ctx->pc = 0x1A3D08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A3D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3D08u;
        // 0x1a3d0c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A3D08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A3D10u;
}
