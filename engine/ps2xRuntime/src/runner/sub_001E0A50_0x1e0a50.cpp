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

// Function: sub_001E0A50
// Address: 0x1e0a50 - 0x1e0e20
void sub_001E0A50_0x1e0a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E0A50_0x1e0a50");
#endif

    switch (ctx->pc) {
        case 0x1e0a98u: goto label_1e0a98;
        case 0x1e0aa8u: goto label_1e0aa8;
        case 0x1e0af0u: goto label_1e0af0;
        case 0x1e0b04u: goto label_1e0b04;
        case 0x1e0b24u: goto label_1e0b24;
        case 0x1e0b3cu: goto label_1e0b3c;
        case 0x1e0b48u: goto label_1e0b48;
        case 0x1e0b64u: goto label_1e0b64;
        case 0x1e0b78u: goto label_1e0b78;
        case 0x1e0b80u: goto label_1e0b80;
        case 0x1e0b8cu: goto label_1e0b8c;
        case 0x1e0bb8u: goto label_1e0bb8;
        case 0x1e0c04u: goto label_1e0c04;
        case 0x1e0c20u: goto label_1e0c20;
        case 0x1e0c58u: goto label_1e0c58;
        case 0x1e0ca0u: goto label_1e0ca0;
        case 0x1e0cc0u: goto label_1e0cc0;
        case 0x1e0cecu: goto label_1e0cec;
        case 0x1e0d40u: goto label_1e0d40;
        case 0x1e0d98u: goto label_1e0d98;
        case 0x1e0db4u: goto label_1e0db4;
        case 0x1e0dc0u: goto label_1e0dc0;
        case 0x1e0dccu: goto label_1e0dcc;
        case 0x1e0dd4u: goto label_1e0dd4;
        case 0x1e0de0u: goto label_1e0de0;
        case 0x1e0de8u: goto label_1e0de8;
        default: break;
    }

    ctx->pc = 0x1e0a50u;

    // 0x1e0a50: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1e0a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1e0a54: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1e0a54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1e0a58: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1e0a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1e0a5c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1e0a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1e0a60: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1e0a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1e0a64: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1e0a64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1e0a68: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1e0a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1e0a6c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1e0a6cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0a70: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1e0a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1e0a74: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1e0a74u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0a78: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e0a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e0a7c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1e0a7cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0a80: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e0a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e0a84: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1e0a84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0a88: 0xafa800bc  sw          $t0, 0xBC($sp)
    ctx->pc = 0x1e0a88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 8));
    // 0x1e0a8c: 0xafa900b8  sw          $t1, 0xB8($sp)
    ctx->pc = 0x1e0a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 9));
    // 0x1e0a90: 0xc077284  jal         func_1DCA10
    ctx->pc = 0x1E0A90u;
    SET_GPR_U32(ctx, 31, 0x1E0A98u);
    ctx->pc = 0x1E0A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0A90u;
    // 0x1e0a94: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCA10u, 0x1E0A90u, 0x1E0A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0A98u;
label_1e0a98:
    // 0x1e0a98: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1e0a98u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e0a9c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1e0a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0aa0: 0xc077278  jal         func_1DC9E0
    ctx->pc = 0x1E0AA0u;
    SET_GPR_U32(ctx, 31, 0x1E0AA8u);
    ctx->pc = 0x1E0AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0AA0u;
    // 0x1e0aa4: 0x10843f  dsra32      $s0, $s0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC9E0u, 0x1E0AA0u, 0x1E0AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0AA8u;
label_1e0aa8:
    // 0x1e0aa8: 0x102c3c  dsll32      $a1, $s0, 16
    ctx->pc = 0x1e0aa8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e0aac: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1e0aacu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e0ab0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1e0ab0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1e0ab4: 0x3264ffff  andi        $a0, $s3, 0xFFFF
    ctx->pc = 0x1e0ab4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x1e0ab8: 0x51043  sra         $v0, $a1, 1
    ctx->pc = 0x1e0ab8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 5), 1));
    // 0x1e0abc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1e0abcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1e0ac0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1e0ac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e0ac4: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x1e0ac4u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x1e0ac8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e0ac8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e0acc: 0x1083002a  beq         $a0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x1E0ACCu;
    {
        const bool branch_taken_0x1e0acc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E0AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0ACCu;
        // 0x1e0ad0: 0x7fa200a0  sq          $v0, 0xA0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0acc) {
            ctx->pc = 0x1E0B78u;
            goto label_1e0b78;
        }
    }
    ctx->pc = 0x1E0AD4u;
    // 0x1e0ad4: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x1e0ad4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1e0ad8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e0ad8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e0adc: 0x44082a  slt         $at, $v0, $a0
    ctx->pc = 0x1e0adcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1e0ae0: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E0AE0u;
    {
        const bool branch_taken_0x1e0ae0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0ae0) {
            ctx->pc = 0x1E0AF0u;
            goto label_1e0af0;
        }
    }
    ctx->pc = 0x1E0AE8u;
    // 0x1e0ae8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1E0AE8u;
    {
        const bool branch_taken_0x1e0ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0AE8u;
        // 0x1e0aec: 0x3053ffff  andi        $s3, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0ae8) {
            ctx->pc = 0x1E0B04u;
            goto label_1e0b04;
        }
    }
    ctx->pc = 0x1E0AF0u;
label_1e0af0:
    // 0x1e0af0: 0x4810002  bgez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E0AF0u;
    {
        const bool branch_taken_0x1e0af0 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x1e0af0) {
            ctx->pc = 0x1E0AFCu;
            goto label_1e0afc;
        }
    }
    ctx->pc = 0x1E0AF8u;
    // 0x1e0af8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e0af8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e0afc:
    // 0x1e0afc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1e0afcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0b00: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x1e0b00u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1e0b04:
    // 0x1e0b04: 0x1240001e  beqz        $s2, . + 4 + (0x1E << 2)
    ctx->pc = 0x1E0B04u;
    {
        const bool branch_taken_0x1e0b04 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0b04) {
            ctx->pc = 0x1E0B80u;
            goto label_1e0b80;
        }
    }
    ctx->pc = 0x1E0B0Cu;
    // 0x1e0b0c: 0x86420000  lh          $v0, 0x0($s2)
    ctx->pc = 0x1e0b0cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1e0b10: 0xa2082a  slt         $at, $a1, $v0
    ctx->pc = 0x1e0b10u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e0b14: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E0B14u;
    {
        const bool branch_taken_0x1e0b14 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0b14) {
            ctx->pc = 0x1E0B24u;
            goto label_1e0b24;
        }
    }
    ctx->pc = 0x1E0B1Cu;
    // 0x1e0b1c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1E0B1Cu;
    {
        const bool branch_taken_0x1e0b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0B1Cu;
        // 0x1e0b20: 0x5843c  dsll32      $s0, $a1, 16 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0b1c) {
            ctx->pc = 0x1E0B38u;
            goto label_1e0b38;
        }
    }
    ctx->pc = 0x1E0B24u;
label_1e0b24:
    // 0x1e0b24: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E0B24u;
    {
        const bool branch_taken_0x1e0b24 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1e0b24) {
            ctx->pc = 0x1E0B30u;
            goto label_1e0b30;
        }
    }
    ctx->pc = 0x1E0B2Cu;
    // 0x1e0b2c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1e0b2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e0b30:
    // 0x1e0b30: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1e0b30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0b34: 0x5843c  dsll32      $s0, $a1, 16
    ctx->pc = 0x1e0b34u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) << (32 + 16));
label_1e0b38:
    // 0x1e0b38: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1e0b38u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1e0b3c:
    // 0x1e0b3c: 0x8ea40008  lw          $a0, 0x8($s5)
    ctx->pc = 0x1e0b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1e0b40: 0xc052d84  jal         func_14B610
    ctx->pc = 0x1E0B40u;
    SET_GPR_U32(ctx, 31, 0x1E0B48u);
    ctx->pc = 0x1E0B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0B40u;
    // 0x1e0b44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B610u, 0x1E0B40u, 0x1E0B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0B48u;
label_1e0b48:
    // 0x1e0b48: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x1e0b48u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0b4c: 0x328300ff  andi        $v1, $s4, 0xFF
    ctx->pc = 0x1e0b4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x1e0b50: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1e0b50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e0b54: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e0b54u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e0b58: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e0b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e0b5c: 0x440000b  bltz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1E0B5Cu;
    {
        const bool branch_taken_0x1e0b5c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1E0B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0B5Cu;
        // 0x1e0b60: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0b5c) {
            ctx->pc = 0x1E0B8Cu;
            goto label_1e0b8c;
        }
    }
    ctx->pc = 0x1E0B64u;
label_1e0b64:
    // 0x1e0b64: 0x82082a  slt         $at, $a0, $v0
    ctx->pc = 0x1e0b64u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e0b68: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E0B68u;
    {
        const bool branch_taken_0x1e0b68 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0b68) {
            ctx->pc = 0x1E0B90u;
            goto label_1e0b90;
        }
    }
    ctx->pc = 0x1E0B70u;
    // 0x1e0b70: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x1E0B70u;
    {
        const bool branch_taken_0x1e0b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0B70u;
        // 0x1e0b74: 0x42040  sll         $a0, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0b70) {
            ctx->pc = 0x1E0B64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e0b64;
        }
    }
    ctx->pc = 0x1E0B78u;
label_1e0b78:
    // 0x1e0b78: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x1E0B78u;
    {
        const bool branch_taken_0x1e0b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0B78u;
        // 0x1e0b7c: 0x3233ffff  andi        $s3, $s1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0b78) {
            ctx->pc = 0x1E0B04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e0b04;
        }
    }
    ctx->pc = 0x1E0B80u;
label_1e0b80:
    // 0x1e0b80: 0x10843c  dsll32      $s0, $s0, 16
    ctx->pc = 0x1e0b80u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e0b84: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x1E0B84u;
    {
        const bool branch_taken_0x1e0b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0B84u;
        // 0x1e0b88: 0x10843f  dsra32      $s0, $s0, 16 (Delay Slot)
        SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0b84) {
            ctx->pc = 0x1E0B3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e0b3c;
        }
    }
    ctx->pc = 0x1E0B8Cu;
label_1e0b8c:
    // 0x1e0b8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e0b8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e0b90:
    // 0x1e0b90: 0x4f43c  dsll32      $fp, $a0, 16
    ctx->pc = 0x1e0b90u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1e0b94: 0x11943c  dsll32      $s2, $s1, 16
    ctx->pc = 0x1e0b94u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1e0b98: 0x1ef43f  dsra32      $fp, $fp, 16
    ctx->pc = 0x1e0b98u;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 16));
    // 0x1e0b9c: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x1e0b9cu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x1e0ba0: 0x1e1043  sra         $v0, $fp, 1
    ctx->pc = 0x1e0ba0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 30), 1));
    // 0x1e0ba4: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1e0ba4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e0ba8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1e0ba8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1e0bac: 0x2122018  mult        $a0, $s0, $s2
    ctx->pc = 0x1e0bacu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1e0bb0: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1E0BB0u;
    SET_GPR_U32(ctx, 31, 0x1E0BB8u);
    ctx->pc = 0x1E0BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0BB0u;
    // 0x1e0bb4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1E0BB0u, 0x1E0BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0BB8u;
label_1e0bb8:
    // 0x1e0bb8: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x1e0bb8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1e0bbc: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1e0bbcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0bc0: 0x1020006c  beqz        $at, . + 4 + (0x6C << 2)
    ctx->pc = 0x1E0BC0u;
    {
        const bool branch_taken_0x1e0bc0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0BC0u;
        // 0x1e0bc4: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0bc0) {
            ctx->pc = 0x1E0D74u;
            goto label_1e0d74;
        }
    }
    ctx->pc = 0x1E0BC8u;
    // 0x1e0bc8: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x1e0bc8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1e0bcc: 0x44942800  mtc1        $s4, $f5
    ctx->pc = 0x1e0bccu;
    { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x1e0bd0: 0x44931800  mtc1        $s3, $f3
    ctx->pc = 0x1e0bd0u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1e0bd4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1e0bd4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0bd8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e0bd8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0bdc: 0x3266ffff  andi        $a2, $s3, 0xFFFF
    ctx->pc = 0x1e0bdcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x1e0be0: 0x32850001  andi        $a1, $s4, 0x1
    ctx->pc = 0x1e0be0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
    // 0x1e0be4: 0x32780001  andi        $t8, $s3, 0x1
    ctx->pc = 0x1e0be4u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
    // 0x1e0be8: 0x3c198000  lui         $t9, 0x8000
    ctx->pc = 0x1e0be8u;
    SET_GPR_S32(ctx, 25, (int32_t)((uint32_t)32768 << 16));
    // 0x1e0bec: 0x23c3c  dsll32      $a3, $v0, 16
    ctx->pc = 0x1e0becu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e0bf0: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1e0bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1e0bf4: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x1e0bf4u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x1e0bf8: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1e0bf8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1e0bfc: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x1e0bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x1e0c00: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1e0c00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1e0c04:
    // 0x1e0c04: 0x186082a  slt         $at, $t4, $a2
    ctx->pc = 0x1e0c04u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1e0c08: 0x1020002d  beqz        $at, . + 4 + (0x2D << 2)
    ctx->pc = 0x1E0C08u;
    {
        const bool branch_taken_0x1e0c08 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0c08) {
            ctx->pc = 0x1E0CC0u;
            goto label_1e0cc0;
        }
    }
    ctx->pc = 0x1E0C10u;
    // 0x1e0c10: 0x6800003  bltz        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E0C10u;
    {
        const bool branch_taken_0x1e0c10 = (GPR_S64(ctx, 20) < 0);
        if (branch_taken_0x1e0c10) {
            ctx->pc = 0x1E0C20u;
            goto label_1e0c20;
        }
    }
    ctx->pc = 0x1E0C18u;
    // 0x1e0c18: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1E0C18u;
    {
        const bool branch_taken_0x1e0c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0C18u;
        // 0x1e0c1c: 0x46802920  cvt.s.w     $f4, $f5 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0c18) {
            ctx->pc = 0x1E0C38u;
            goto label_1e0c38;
        }
    }
    ctx->pc = 0x1E0C20u;
label_1e0c20:
    // 0x1e0c20: 0x141042  srl         $v0, $s4, 1
    ctx->pc = 0x1e0c20u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 20), 1));
    // 0x1e0c24: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x1e0c24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x1e0c28: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e0c28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e0c2c: 0x0  nop
    ctx->pc = 0x1e0c2cu;
    // NOP
    // 0x1e0c30: 0x46800120  cvt.s.w     $f4, $f0
    ctx->pc = 0x1e0c30u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x1e0c34: 0x46042100  add.s       $f4, $f4, $f4
    ctx->pc = 0x1e0c34u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[4]);
label_1e0c38:
    // 0x1e0c38: 0xcc1023  subu        $v0, $a2, $t4
    ctx->pc = 0x1e0c38u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 12)));
    // 0x1e0c3c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e0c3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e0c40: 0x0  nop
    ctx->pc = 0x1e0c40u;
    // NOP
    // 0x1e0c44: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1e0c44u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1e0c48: 0x6600003  bltz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E0C48u;
    {
        const bool branch_taken_0x1e0c48 = (GPR_S64(ctx, 19) < 0);
        ctx->pc = 0x1E0C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0C48u;
        // 0x1e0c4c: 0x46002102  mul.s       $f4, $f4, $f0 (Delay Slot)
        ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0c48) {
            ctx->pc = 0x1E0C58u;
            goto label_1e0c58;
        }
    }
    ctx->pc = 0x1E0C50u;
    // 0x1e0c50: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1E0C50u;
    {
        const bool branch_taken_0x1e0c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0C50u;
        // 0x1e0c54: 0x46801820  cvt.s.w     $f0, $f3 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0c50) {
            ctx->pc = 0x1E0C70u;
            goto label_1e0c70;
        }
    }
    ctx->pc = 0x1E0C58u;
label_1e0c58:
    // 0x1e0c58: 0x131042  srl         $v0, $s3, 1
    ctx->pc = 0x1e0c58u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 19), 1));
    // 0x1e0c5c: 0x581025  or          $v0, $v0, $t8
    ctx->pc = 0x1e0c5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 24));
    // 0x1e0c60: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e0c60u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e0c64: 0x0  nop
    ctx->pc = 0x1e0c64u;
    // NOP
    // 0x1e0c68: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1e0c68u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1e0c6c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1e0c6cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1e0c70:
    // 0x1e0c70: 0x0  nop
    ctx->pc = 0x1e0c70u;
    // NOP
    // 0x1e0c74: 0x0  nop
    ctx->pc = 0x1e0c74u;
    // NOP
    // 0x1e0c78: 0x46002003  div.s       $f0, $f4, $f0
    ctx->pc = 0x1e0c78u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[4], ctx->f[0]); }
    // 0x1e0c7c: 0x0  nop
    ctx->pc = 0x1e0c7cu;
    // NOP
    // 0x1e0c80: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x1e0c80u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1e0c84: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1e0c84u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e0c88: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1E0C88u;
    {
        const bool branch_taken_0x1e0c88 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e0c88) {
            ctx->pc = 0x1E0CA0u;
            goto label_1e0ca0;
        }
    }
    ctx->pc = 0x1E0C90u;
    // 0x1e0c90: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1e0c90u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1e0c94: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1e0c94u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1e0c98: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1E0C98u;
    {
        const bool branch_taken_0x1e0c98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0C98u;
        // 0x1e0c9c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0c98) {
            ctx->pc = 0x1E0CB8u;
            goto label_1e0cb8;
        }
    }
    ctx->pc = 0x1E0CA0u;
label_1e0ca0:
    // 0x1e0ca0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1e0ca0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1e0ca4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1e0ca4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1e0ca8: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1e0ca8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1e0cac: 0x0  nop
    ctx->pc = 0x1e0cacu;
    // NOP
    // 0x1e0cb0: 0x591025  or          $v0, $v0, $t9
    ctx->pc = 0x1e0cb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 25));
    // 0x1e0cb4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e0cb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1e0cb8:
    // 0x1e0cb8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E0CB8u;
    {
        const bool branch_taken_0x1e0cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0CB8u;
        // 0x1e0cbc: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0cb8) {
            ctx->pc = 0x1E0CC8u;
            goto label_1e0cc8;
        }
    }
    ctx->pc = 0x1E0CC0u;
label_1e0cc0:
    // 0x1e0cc0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1e0cc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0cc4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e0cc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1e0cc8:
    // 0x1e0cc8: 0x2c82021  addu        $a0, $s6, $t0
    ctx->pc = 0x1e0cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 8)));
    // 0x1e0ccc: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x1e0cccu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
    // 0x1e0cd0: 0x7082a  slt         $at, $zero, $a3
    ctx->pc = 0x1e0cd0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x1e0cd4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1e0cd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e0cd8: 0x2e95821  addu        $t3, $s7, $t1
    ctx->pc = 0x1e0cd8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 9)));
    // 0x1e0cdc: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x1e0cdcu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0ce0: 0x1020001f  beqz        $at, . + 4 + (0x1F << 2)
    ctx->pc = 0x1E0CE0u;
    {
        const bool branch_taken_0x1e0ce0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0CE0u;
        // 0x1e0ce4: 0x835021  addu        $t2, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0ce0) {
            ctx->pc = 0x1E0D60u;
            goto label_1e0d60;
        }
    }
    ctx->pc = 0x1E0CE8u;
    // 0x1e0ce8: 0x30440001  andi        $a0, $v0, 0x1
    ctx->pc = 0x1e0ce8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_1e0cec:
    // 0x1e0cec: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1E0CECu;
    {
        const bool branch_taken_0x1e0cec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0cec) {
            ctx->pc = 0x1E0D40u;
            goto label_1e0d40;
        }
    }
    ctx->pc = 0x1E0CF4u;
    // 0x1e0cf4: 0x16d1821  addu        $v1, $t3, $t5
    ctx->pc = 0x1e0cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 13)));
    // 0x1e0cf8: 0x14d1021  addu        $v0, $t2, $t5
    ctx->pc = 0x1e0cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 13)));
    // 0x1e0cfc: 0x806f0000  lb          $t7, 0x0($v1)
    ctx->pc = 0x1e0cfcu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e0d00: 0x804e0000  lb          $t6, 0x0($v0)
    ctx->pc = 0x1e0d00u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e0d04: 0x31ef000f  andi        $t7, $t7, 0xF
    ctx->pc = 0x1e0d04u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)15);
    // 0x1e0d08: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x1e0d08u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x1e0d0c: 0xf7e3c  dsll32      $t7, $t7, 24
    ctx->pc = 0x1e0d0cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 24));
    // 0x1e0d10: 0xf7e3f  dsra32      $t7, $t7, 24
    ctx->pc = 0x1e0d10u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 24));
    // 0x1e0d14: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1e0d14u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1e0d18: 0xa04e0000  sb          $t6, 0x0($v0)
    ctx->pc = 0x1e0d18u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 14));
    // 0x1e0d1c: 0x806e0000  lb          $t6, 0x0($v1)
    ctx->pc = 0x1e0d1cu;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e0d20: 0x80430001  lb          $v1, 0x1($v0)
    ctx->pc = 0x1e0d20u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1e0d24: 0xe7103  sra         $t6, $t6, 4
    ctx->pc = 0x1e0d24u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 4));
    // 0x1e0d28: 0x31ce000f  andi        $t6, $t6, 0xF
    ctx->pc = 0x1e0d28u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)15);
    // 0x1e0d2c: 0xe763c  dsll32      $t6, $t6, 24
    ctx->pc = 0x1e0d2cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 24));
    // 0x1e0d30: 0xe763f  dsra32      $t6, $t6, 24
    ctx->pc = 0x1e0d30u;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 14) >> (32 + 24));
    // 0x1e0d34: 0x6e1825  or          $v1, $v1, $t6
    ctx->pc = 0x1e0d34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 14));
    // 0x1e0d38: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E0D38u;
    {
        const bool branch_taken_0x1e0d38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0D38u;
        // 0x1e0d3c: 0xa0430001  sb          $v1, 0x1($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0d38) {
            ctx->pc = 0x1E0D50u;
            goto label_1e0d50;
        }
    }
    ctx->pc = 0x1E0D40u;
label_1e0d40:
    // 0x1e0d40: 0x81620000  lb          $v0, 0x0($t3)
    ctx->pc = 0x1e0d40u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1e0d44: 0xa1420000  sb          $v0, 0x0($t2)
    ctx->pc = 0x1e0d44u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1e0d48: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x1e0d48u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x1e0d4c: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x1e0d4cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
label_1e0d50:
    // 0x1e0d50: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x1e0d50u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x1e0d54: 0x1a7102a  slt         $v0, $t5, $a3
    ctx->pc = 0x1e0d54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x1e0d58: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x1E0D58u;
    {
        const bool branch_taken_0x1e0d58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e0d58) {
            ctx->pc = 0x1E0CECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e0cec;
        }
    }
    ctx->pc = 0x1E0D60u;
label_1e0d60:
    // 0x1e0d60: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x1e0d60u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x1e0d64: 0x192102a  slt         $v0, $t4, $s2
    ctx->pc = 0x1e0d64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1e0d68: 0x1274821  addu        $t1, $t1, $a3
    ctx->pc = 0x1e0d68u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x1e0d6c: 0x1440ffa5  bnez        $v0, . + 4 + (-0x5B << 2)
    ctx->pc = 0x1E0D6Cu;
    {
        const bool branch_taken_0x1e0d6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0D6Cu;
        // 0x1e0d70: 0x1104021  addu        $t0, $t0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0d6c) {
            ctx->pc = 0x1E0C04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e0c04;
        }
    }
    ctx->pc = 0x1E0D74u;
label_1e0d74:
    // 0x1e0d74: 0x8fa700b8  lw          $a3, 0xB8($sp)
    ctx->pc = 0x1e0d74u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x1e0d78: 0x118c3c  dsll32      $s1, $s1, 16
    ctx->pc = 0x1e0d78u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1e0d7c: 0x1e843c  dsll32      $s0, $fp, 16
    ctx->pc = 0x1e0d7cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 30) << (32 + 16));
    // 0x1e0d80: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x1e0d80u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x1e0d84: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1e0d84u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1e0d88: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e0d88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e0d8c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1e0d8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0d90: 0xc0533b4  jal         func_14CED0
    ctx->pc = 0x1E0D90u;
    SET_GPR_U32(ctx, 31, 0x1E0D98u);
    ctx->pc = 0x1E0D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0D90u;
    // 0x1e0d94: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CED0u, 0x1E0D90u, 0x1E0D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0D98u;
label_1e0d98:
    // 0x1e0d98: 0x8fa500bc  lw          $a1, 0xBC($sp)
    ctx->pc = 0x1e0d98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x1e0d9c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1e0d9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0da0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1e0da0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0da4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1e0da4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0da8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1e0da8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0dac: 0xc053298  jal         func_14CA60
    ctx->pc = 0x1E0DACu;
    SET_GPR_U32(ctx, 31, 0x1E0DB4u);
    ctx->pc = 0x1E0DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0DACu;
    // 0x1e0db0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x1E0DACu, 0x1E0DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0DB4u;
label_1e0db4:
    // 0x1e0db4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1e0db4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0db8: 0xc053140  jal         func_14C500
    ctx->pc = 0x1E0DB8u;
    SET_GPR_U32(ctx, 31, 0x1E0DC0u);
    ctx->pc = 0x1E0DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0DB8u;
    // 0x1e0dbc: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C500u, 0x1E0DB8u, 0x1E0DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0DC0u;
label_1e0dc0:
    // 0x1e0dc0: 0x8ea50008  lw          $a1, 0x8($s5)
    ctx->pc = 0x1e0dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1e0dc4: 0xc05311c  jal         func_14C470
    ctx->pc = 0x1E0DC4u;
    SET_GPR_U32(ctx, 31, 0x1E0DCCu);
    ctx->pc = 0x1E0DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0DC4u;
    // 0x1e0dc8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C470u, 0x1E0DC4u, 0x1E0DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0DCCu;
label_1e0dcc:
    // 0x1e0dcc: 0xc077478  jal         func_1DD1E0
    ctx->pc = 0x1E0DCCu;
    SET_GPR_U32(ctx, 31, 0x1E0DD4u);
    ctx->pc = 0x1E0DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0DCCu;
    // 0x1e0dd0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD1E0u, 0x1E0DCCu, 0x1E0DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0DD4u;
label_1e0dd4:
    // 0x1e0dd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e0dd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0dd8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1E0DD8u;
    SET_GPR_U32(ctx, 31, 0x1E0DE0u);
    ctx->pc = 0x1E0DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0DD8u;
    // 0x1e0ddc: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1E0DD8u, 0x1E0DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0DE0u;
label_1e0de0:
    // 0x1e0de0: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1E0DE0u;
    SET_GPR_U32(ctx, 31, 0x1E0DE8u);
    ctx->pc = 0x1E0DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0DE0u;
    // 0x1e0de4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1E0DE0u, 0x1E0DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0DE8u;
label_1e0de8:
    // 0x1e0de8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1e0de8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0dec: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1e0decu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1e0df0: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1e0df0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1e0df4: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1e0df4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e0df8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1e0df8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e0dfc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1e0dfcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e0e00: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1e0e00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e0e04: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1e0e04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e0e08: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e0e08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e0e0c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e0e0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e0e10: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e0e10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e0e14: 0x3e00008  jr          $ra
    ctx->pc = 0x1E0E14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E0E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0E14u;
        // 0x1e0e18: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E0E14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E0E1Cu;
    // 0x1e0e1c: 0x0  nop
    ctx->pc = 0x1e0e1cu;
    // NOP
    ctx->pc = 0x1e0e20u;
}
