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

// Function: sub_00124AD0
// Address: 0x124ad0 - 0x124ca0
void sub_00124AD0_0x124ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124AD0_0x124ad0");
#endif

    switch (ctx->pc) {
        case 0x124ad0u: goto label_124ad0;
        case 0x124ad4u: goto label_124ad4;
        case 0x124ad8u: goto label_124ad8;
        case 0x124adcu: goto label_124adc;
        case 0x124ae0u: goto label_124ae0;
        case 0x124ae4u: goto label_124ae4;
        case 0x124ae8u: goto label_124ae8;
        case 0x124aecu: goto label_124aec;
        case 0x124af0u: goto label_124af0;
        case 0x124af4u: goto label_124af4;
        case 0x124af8u: goto label_124af8;
        case 0x124afcu: goto label_124afc;
        case 0x124b00u: goto label_124b00;
        case 0x124b04u: goto label_124b04;
        case 0x124b08u: goto label_124b08;
        case 0x124b0cu: goto label_124b0c;
        case 0x124b10u: goto label_124b10;
        case 0x124b14u: goto label_124b14;
        case 0x124b18u: goto label_124b18;
        case 0x124b1cu: goto label_124b1c;
        case 0x124b20u: goto label_124b20;
        case 0x124b24u: goto label_124b24;
        case 0x124b28u: goto label_124b28;
        case 0x124b2cu: goto label_124b2c;
        case 0x124b30u: goto label_124b30;
        case 0x124b34u: goto label_124b34;
        case 0x124b38u: goto label_124b38;
        case 0x124b3cu: goto label_124b3c;
        case 0x124b40u: goto label_124b40;
        case 0x124b44u: goto label_124b44;
        case 0x124b48u: goto label_124b48;
        case 0x124b4cu: goto label_124b4c;
        case 0x124b50u: goto label_124b50;
        case 0x124b54u: goto label_124b54;
        case 0x124b58u: goto label_124b58;
        case 0x124b5cu: goto label_124b5c;
        case 0x124b60u: goto label_124b60;
        case 0x124b64u: goto label_124b64;
        case 0x124b68u: goto label_124b68;
        case 0x124b6cu: goto label_124b6c;
        case 0x124b70u: goto label_124b70;
        case 0x124b74u: goto label_124b74;
        case 0x124b78u: goto label_124b78;
        case 0x124b7cu: goto label_124b7c;
        case 0x124b80u: goto label_124b80;
        case 0x124b84u: goto label_124b84;
        case 0x124b88u: goto label_124b88;
        case 0x124b8cu: goto label_124b8c;
        case 0x124b90u: goto label_124b90;
        case 0x124b94u: goto label_124b94;
        case 0x124b98u: goto label_124b98;
        case 0x124b9cu: goto label_124b9c;
        case 0x124ba0u: goto label_124ba0;
        case 0x124ba4u: goto label_124ba4;
        case 0x124ba8u: goto label_124ba8;
        case 0x124bacu: goto label_124bac;
        case 0x124bb0u: goto label_124bb0;
        case 0x124bb4u: goto label_124bb4;
        case 0x124bb8u: goto label_124bb8;
        case 0x124bbcu: goto label_124bbc;
        case 0x124bc0u: goto label_124bc0;
        case 0x124bc4u: goto label_124bc4;
        case 0x124bc8u: goto label_124bc8;
        case 0x124bccu: goto label_124bcc;
        case 0x124bd0u: goto label_124bd0;
        case 0x124bd4u: goto label_124bd4;
        case 0x124bd8u: goto label_124bd8;
        case 0x124bdcu: goto label_124bdc;
        case 0x124be0u: goto label_124be0;
        case 0x124be4u: goto label_124be4;
        case 0x124be8u: goto label_124be8;
        case 0x124becu: goto label_124bec;
        case 0x124bf0u: goto label_124bf0;
        case 0x124bf4u: goto label_124bf4;
        case 0x124bf8u: goto label_124bf8;
        case 0x124bfcu: goto label_124bfc;
        case 0x124c00u: goto label_124c00;
        case 0x124c04u: goto label_124c04;
        case 0x124c08u: goto label_124c08;
        case 0x124c0cu: goto label_124c0c;
        case 0x124c10u: goto label_124c10;
        case 0x124c14u: goto label_124c14;
        case 0x124c18u: goto label_124c18;
        case 0x124c1cu: goto label_124c1c;
        case 0x124c20u: goto label_124c20;
        case 0x124c24u: goto label_124c24;
        case 0x124c28u: goto label_124c28;
        case 0x124c2cu: goto label_124c2c;
        case 0x124c30u: goto label_124c30;
        case 0x124c34u: goto label_124c34;
        case 0x124c38u: goto label_124c38;
        case 0x124c3cu: goto label_124c3c;
        case 0x124c40u: goto label_124c40;
        case 0x124c44u: goto label_124c44;
        case 0x124c48u: goto label_124c48;
        case 0x124c4cu: goto label_124c4c;
        case 0x124c50u: goto label_124c50;
        case 0x124c54u: goto label_124c54;
        case 0x124c58u: goto label_124c58;
        case 0x124c5cu: goto label_124c5c;
        case 0x124c60u: goto label_124c60;
        case 0x124c64u: goto label_124c64;
        case 0x124c68u: goto label_124c68;
        case 0x124c6cu: goto label_124c6c;
        case 0x124c70u: goto label_124c70;
        case 0x124c74u: goto label_124c74;
        case 0x124c78u: goto label_124c78;
        case 0x124c7cu: goto label_124c7c;
        case 0x124c80u: goto label_124c80;
        case 0x124c84u: goto label_124c84;
        case 0x124c88u: goto label_124c88;
        case 0x124c8cu: goto label_124c8c;
        case 0x124c90u: goto label_124c90;
        case 0x124c94u: goto label_124c94;
        case 0x124c98u: goto label_124c98;
        case 0x124c9cu: goto label_124c9c;
        default: break;
    }

    ctx->pc = 0x124ad0u;

label_124ad0:
    // 0x124ad0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x124ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_124ad4:
    // 0x124ad4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x124ad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_124ad8:
    // 0x124ad8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x124ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_124adc:
    // 0x124adc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x124adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_124ae0:
    // 0x124ae0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x124ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_124ae4:
    // 0x124ae4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x124ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_124ae8:
    // 0x124ae8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x124ae8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_124aec:
    // 0x124aec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x124aecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_124af0:
    // 0x124af0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x124af0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_124af4:
    // 0x124af4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x124af4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_124af8:
    // 0x124af8: 0x8c950034  lw          $s5, 0x34($a0)
    ctx->pc = 0x124af8u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_124afc:
    // 0x124afc: 0x8c820038  lw          $v0, 0x38($a0)
    ctx->pc = 0x124afcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
label_124b00:
    // 0x124b00: 0x8cb00010  lw          $s0, 0x10($a1)
    ctx->pc = 0x124b00u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
label_124b04:
    // 0x124b04: 0x55082b  sltu        $at, $v0, $s5
    ctx->pc = 0x124b04u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_124b08:
    // 0x124b08: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
label_124b0c:
    if (ctx->pc == 0x124B0Cu) {
        ctx->pc = 0x124B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124B08u;
        // 0x124b0c: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124B10u;
        goto label_124b10;
    }
    ctx->pc = 0x124B08u;
    {
        const bool branch_taken_0x124b08 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x124B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124B08u;
        // 0x124b0c: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124b08) {
            ctx->pc = 0x124B18u;
            goto label_124b18;
        }
    }
    ctx->pc = 0x124B10u;
label_124b10:
    // 0x124b10: 0x10000003  b           . + 4 + (0x3 << 2)
label_124b14:
    if (ctx->pc == 0x124B14u) {
        ctx->pc = 0x124B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124B10u;
        // 0x124b14: 0x55a023  subu        $s4, $v0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124B18u;
        goto label_124b18;
    }
    ctx->pc = 0x124B10u;
    {
        const bool branch_taken_0x124b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124B10u;
        // 0x124b14: 0x55a023  subu        $s4, $v0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124b10) {
            ctx->pc = 0x124B20u;
            goto label_124b20;
        }
    }
    ctx->pc = 0x124B18u;
label_124b18:
    // 0x124b18: 0x8e620030  lw          $v0, 0x30($s3)
    ctx->pc = 0x124b18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
label_124b1c:
    // 0x124b1c: 0x55a023  subu        $s4, $v0, $s5
    ctx->pc = 0x124b1cu;
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
label_124b20:
    // 0x124b20: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x124b20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_124b24:
    // 0x124b24: 0x54082b  sltu        $at, $v0, $s4
    ctx->pc = 0x124b24u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_124b28:
    // 0x124b28: 0x10200023  beqz        $at, . + 4 + (0x23 << 2)
label_124b2c:
    if (ctx->pc == 0x124B2Cu) {
        ctx->pc = 0x124B30u;
        goto label_124b30;
    }
    ctx->pc = 0x124B28u;
    {
        const bool branch_taken_0x124b28 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x124b28) {
            ctx->pc = 0x124BB8u;
            goto label_124bb8;
        }
    }
    ctx->pc = 0x124B30u;
label_124b30:
    // 0x124b30: 0x10000021  b           . + 4 + (0x21 << 2)
label_124b34:
    if (ctx->pc == 0x124B34u) {
        ctx->pc = 0x124B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124B30u;
        // 0x124b34: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124B38u;
        goto label_124b38;
    }
    ctx->pc = 0x124B30u;
    {
        const bool branch_taken_0x124b30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124B30u;
        // 0x124b34: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124b30) {
            ctx->pc = 0x124BB8u;
            goto label_124bb8;
        }
    }
    ctx->pc = 0x124B38u;
label_124b38:
    // 0x124b38: 0x16220002  bne         $s1, $v0, . + 4 + (0x2 << 2)
label_124b3c:
    if (ctx->pc == 0x124B3Cu) {
        ctx->pc = 0x124B40u;
        goto label_124b40;
    }
    ctx->pc = 0x124B38u;
    {
        const bool branch_taken_0x124b38 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x124b38) {
            ctx->pc = 0x124B44u;
            goto label_124b44;
        }
    }
    ctx->pc = 0x124B40u;
label_124b40:
    // 0x124b40: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x124b40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_124b44:
    // 0x124b44: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x124b44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_124b48:
    // 0x124b48: 0x14183c  dsll32      $v1, $s4, 0
    ctx->pc = 0x124b48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 0));
label_124b4c:
    // 0x124b4c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x124b4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_124b50:
    // 0x124b50: 0x541023  subu        $v0, $v0, $s4
    ctx->pc = 0x124b50u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
label_124b54:
    // 0x124b54: 0xae420014  sw          $v0, 0x14($s2)
    ctx->pc = 0x124b54u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
label_124b58:
    // 0x124b58: 0xde420018  ld          $v0, 0x18($s2)
    ctx->pc = 0x124b58u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 24)));
label_124b5c:
    // 0x124b5c: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x124b5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
label_124b60:
    // 0x124b60: 0xfe420018  sd          $v0, 0x18($s2)
    ctx->pc = 0x124b60u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 24), GPR_U64(ctx, 2));
label_124b64:
    // 0x124b64: 0x8e62003c  lw          $v0, 0x3C($s3)
    ctx->pc = 0x124b64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
label_124b68:
    // 0x124b68: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_124b6c:
    if (ctx->pc == 0x124B6Cu) {
        ctx->pc = 0x124B70u;
        goto label_124b70;
    }
    ctx->pc = 0x124B68u;
    {
        const bool branch_taken_0x124b68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x124b68) {
            ctx->pc = 0x124B88u;
            goto label_124b88;
        }
    }
    ctx->pc = 0x124B70u;
label_124b70:
    // 0x124b70: 0xde640040  ld          $a0, 0x40($s3)
    ctx->pc = 0x124b70u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 19), 64)));
label_124b74:
    // 0x124b74: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x124b74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_124b78:
    // 0x124b78: 0x40f809  jalr        $v0
label_124b7c:
    if (ctx->pc == 0x124B7Cu) {
        ctx->pc = 0x124B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124B78u;
        // 0x124b7c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124B80u;
        goto label_124b80;
    }
    ctx->pc = 0x124B78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x124B80u);
        ctx->pc = 0x124B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124B78u;
        // 0x124b7c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124B78u, 0x124B80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x124B80u;
label_124b80:
    // 0x124b80: 0xfe620040  sd          $v0, 0x40($s3)
    ctx->pc = 0x124b80u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 64), GPR_U64(ctx, 2));
label_124b84:
    // 0x124b84: 0xfe420038  sd          $v0, 0x38($s2)
    ctx->pc = 0x124b84u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 56), GPR_U64(ctx, 2));
label_124b88:
    // 0x124b88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x124b88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_124b8c:
    // 0x124b8c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x124b8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_124b90:
    // 0x124b90: 0xc06fb52  jal         func_1BED48
label_124b94:
    if (ctx->pc == 0x124B94u) {
        ctx->pc = 0x124B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124B90u;
        // 0x124b94: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124B98u;
        goto label_124b98;
    }
    ctx->pc = 0x124B90u;
    SET_GPR_U32(ctx, 31, 0x124B98u);
    ctx->pc = 0x124B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124B90u;
    // 0x124b94: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x124B90u, 0x124B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124B98u;
label_124b98:
    // 0x124b98: 0x8e630030  lw          $v1, 0x30($s3)
    ctx->pc = 0x124b98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
label_124b9c:
    // 0x124b9c: 0x2b4a821  addu        $s5, $s5, $s4
    ctx->pc = 0x124b9cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 20)));
label_124ba0:
    // 0x124ba0: 0x12a30009  beq         $s5, $v1, . + 4 + (0x9 << 2)
label_124ba4:
    if (ctx->pc == 0x124BA4u) {
        ctx->pc = 0x124BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124BA0u;
        // 0x124ba4: 0x2148021  addu        $s0, $s0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124BA8u;
        goto label_124ba8;
    }
    ctx->pc = 0x124BA0u;
    {
        const bool branch_taken_0x124ba0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 3));
        ctx->pc = 0x124BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124BA0u;
        // 0x124ba4: 0x2148021  addu        $s0, $s0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124ba0) {
            ctx->pc = 0x124BC8u;
            goto label_124bc8;
        }
    }
    ctx->pc = 0x124BA8u;
label_124ba8:
    // 0x124ba8: 0xae500010  sw          $s0, 0x10($s2)
    ctx->pc = 0x124ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 16));
label_124bac:
    // 0x124bac: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x124bacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_124bb0:
    // 0x124bb0: 0x10000031  b           . + 4 + (0x31 << 2)
label_124bb4:
    if (ctx->pc == 0x124BB4u) {
        ctx->pc = 0x124BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124BB0u;
        // 0x124bb4: 0xae750034  sw          $s5, 0x34($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 52), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124BB8u;
        goto label_124bb8;
    }
    ctx->pc = 0x124BB0u;
    {
        const bool branch_taken_0x124bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124BB0u;
        // 0x124bb4: 0xae750034  sw          $s5, 0x34($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 52), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124bb0) {
            ctx->pc = 0x124C78u;
            goto label_124c78;
        }
    }
    ctx->pc = 0x124BB8u;
label_124bb8:
    // 0x124bb8: 0x1280ffe2  beqz        $s4, . + 4 + (-0x1E << 2)
label_124bbc:
    if (ctx->pc == 0x124BBCu) {
        ctx->pc = 0x124BC0u;
        goto label_124bc0;
    }
    ctx->pc = 0x124BB8u;
    {
        const bool branch_taken_0x124bb8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x124bb8) {
            ctx->pc = 0x124B44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124b44;
        }
    }
    ctx->pc = 0x124BC0u;
label_124bc0:
    // 0x124bc0: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
label_124bc4:
    if (ctx->pc == 0x124BC4u) {
        ctx->pc = 0x124BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124BC0u;
        // 0x124bc4: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124BC8u;
        goto label_124bc8;
    }
    ctx->pc = 0x124BC0u;
    {
        const bool branch_taken_0x124bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124BC0u;
        // 0x124bc4: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124bc0) {
            ctx->pc = 0x124B38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124b38;
        }
    }
    ctx->pc = 0x124BC8u;
label_124bc8:
    // 0x124bc8: 0x8e620038  lw          $v0, 0x38($s3)
    ctx->pc = 0x124bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 56)));
label_124bcc:
    // 0x124bcc: 0x10430024  beq         $v0, $v1, . + 4 + (0x24 << 2)
label_124bd0:
    if (ctx->pc == 0x124BD0u) {
        ctx->pc = 0x124BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124BCCu;
        // 0x124bd0: 0x8e75002c  lw          $s5, 0x2C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124BD4u;
        goto label_124bd4;
    }
    ctx->pc = 0x124BCCu;
    {
        const bool branch_taken_0x124bcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x124BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124BCCu;
        // 0x124bd0: 0x8e75002c  lw          $s5, 0x2C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124bcc) {
            ctx->pc = 0x124C60u;
            goto label_124c60;
        }
    }
    ctx->pc = 0x124BD4u;
label_124bd4:
    // 0x124bd4: 0x8e630038  lw          $v1, 0x38($s3)
    ctx->pc = 0x124bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 56)));
label_124bd8:
    // 0x124bd8: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x124bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_124bdc:
    // 0x124bdc: 0x75a023  subu        $s4, $v1, $s5
    ctx->pc = 0x124bdcu;
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
label_124be0:
    // 0x124be0: 0x54082b  sltu        $at, $v0, $s4
    ctx->pc = 0x124be0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_124be4:
    // 0x124be4: 0x10200020  beqz        $at, . + 4 + (0x20 << 2)
label_124be8:
    if (ctx->pc == 0x124BE8u) {
        ctx->pc = 0x124BECu;
        goto label_124bec;
    }
    ctx->pc = 0x124BE4u;
    {
        const bool branch_taken_0x124be4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x124be4) {
            ctx->pc = 0x124C68u;
            goto label_124c68;
        }
    }
    ctx->pc = 0x124BECu;
label_124bec:
    // 0x124bec: 0x1000001e  b           . + 4 + (0x1E << 2)
label_124bf0:
    if (ctx->pc == 0x124BF0u) {
        ctx->pc = 0x124BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124BECu;
        // 0x124bf0: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124BF4u;
        goto label_124bf4;
    }
    ctx->pc = 0x124BECu;
    {
        const bool branch_taken_0x124bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124BECu;
        // 0x124bf0: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124bec) {
            ctx->pc = 0x124C68u;
            goto label_124c68;
        }
    }
    ctx->pc = 0x124BF4u;
label_124bf4:
    // 0x124bf4: 0x16220002  bne         $s1, $v0, . + 4 + (0x2 << 2)
label_124bf8:
    if (ctx->pc == 0x124BF8u) {
        ctx->pc = 0x124BFCu;
        goto label_124bfc;
    }
    ctx->pc = 0x124BF4u;
    {
        const bool branch_taken_0x124bf4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x124bf4) {
            ctx->pc = 0x124C00u;
            goto label_124c00;
        }
    }
    ctx->pc = 0x124BFCu;
label_124bfc:
    // 0x124bfc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x124bfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_124c00:
    // 0x124c00: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x124c00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_124c04:
    // 0x124c04: 0x14183c  dsll32      $v1, $s4, 0
    ctx->pc = 0x124c04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 0));
label_124c08:
    // 0x124c08: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x124c08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_124c0c:
    // 0x124c0c: 0x541023  subu        $v0, $v0, $s4
    ctx->pc = 0x124c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
label_124c10:
    // 0x124c10: 0xae420014  sw          $v0, 0x14($s2)
    ctx->pc = 0x124c10u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
label_124c14:
    // 0x124c14: 0xde420018  ld          $v0, 0x18($s2)
    ctx->pc = 0x124c14u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 24)));
label_124c18:
    // 0x124c18: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x124c18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
label_124c1c:
    // 0x124c1c: 0xfe420018  sd          $v0, 0x18($s2)
    ctx->pc = 0x124c1cu;
    WRITE64(ADD32(GPR_U32(ctx, 18), 24), GPR_U64(ctx, 2));
label_124c20:
    // 0x124c20: 0x8e62003c  lw          $v0, 0x3C($s3)
    ctx->pc = 0x124c20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
label_124c24:
    // 0x124c24: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_124c28:
    if (ctx->pc == 0x124C28u) {
        ctx->pc = 0x124C2Cu;
        goto label_124c2c;
    }
    ctx->pc = 0x124C24u;
    {
        const bool branch_taken_0x124c24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x124c24) {
            ctx->pc = 0x124C44u;
            goto label_124c44;
        }
    }
    ctx->pc = 0x124C2Cu;
label_124c2c:
    // 0x124c2c: 0xde640040  ld          $a0, 0x40($s3)
    ctx->pc = 0x124c2cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 19), 64)));
label_124c30:
    // 0x124c30: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x124c30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_124c34:
    // 0x124c34: 0x40f809  jalr        $v0
label_124c38:
    if (ctx->pc == 0x124C38u) {
        ctx->pc = 0x124C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124C34u;
        // 0x124c38: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124C3Cu;
        goto label_124c3c;
    }
    ctx->pc = 0x124C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x124C3Cu);
        ctx->pc = 0x124C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124C34u;
        // 0x124c38: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124C34u, 0x124C3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x124C3Cu;
label_124c3c:
    // 0x124c3c: 0xfe620040  sd          $v0, 0x40($s3)
    ctx->pc = 0x124c3cu;
    WRITE64(ADD32(GPR_U32(ctx, 19), 64), GPR_U64(ctx, 2));
label_124c40:
    // 0x124c40: 0xfe420038  sd          $v0, 0x38($s2)
    ctx->pc = 0x124c40u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 56), GPR_U64(ctx, 2));
label_124c44:
    // 0x124c44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x124c44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_124c48:
    // 0x124c48: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x124c48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_124c4c:
    // 0x124c4c: 0xc06fb52  jal         func_1BED48
label_124c50:
    if (ctx->pc == 0x124C50u) {
        ctx->pc = 0x124C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124C4Cu;
        // 0x124c50: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124C54u;
        goto label_124c54;
    }
    ctx->pc = 0x124C4Cu;
    SET_GPR_U32(ctx, 31, 0x124C54u);
    ctx->pc = 0x124C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124C4Cu;
    // 0x124c50: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x124C4Cu, 0x124C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124C54u;
label_124c54:
    // 0x124c54: 0x2b4a821  addu        $s5, $s5, $s4
    ctx->pc = 0x124c54u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 20)));
label_124c58:
    // 0x124c58: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
label_124c5c:
    if (ctx->pc == 0x124C5Cu) {
        ctx->pc = 0x124C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124C58u;
        // 0x124c5c: 0x2148021  addu        $s0, $s0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124C60u;
        goto label_124c60;
    }
    ctx->pc = 0x124C58u;
    {
        const bool branch_taken_0x124c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124C58u;
        // 0x124c5c: 0x2148021  addu        $s0, $s0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124c58) {
            ctx->pc = 0x124BA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124ba8;
        }
    }
    ctx->pc = 0x124C60u;
label_124c60:
    // 0x124c60: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
label_124c64:
    if (ctx->pc == 0x124C64u) {
        ctx->pc = 0x124C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124C60u;
        // 0x124c64: 0xae750038  sw          $s5, 0x38($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 56), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124C68u;
        goto label_124c68;
    }
    ctx->pc = 0x124C60u;
    {
        const bool branch_taken_0x124c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124C60u;
        // 0x124c64: 0xae750038  sw          $s5, 0x38($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 56), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124c60) {
            ctx->pc = 0x124BD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124bd4;
        }
    }
    ctx->pc = 0x124C68u;
label_124c68:
    // 0x124c68: 0x1280ffe5  beqz        $s4, . + 4 + (-0x1B << 2)
label_124c6c:
    if (ctx->pc == 0x124C6Cu) {
        ctx->pc = 0x124C70u;
        goto label_124c70;
    }
    ctx->pc = 0x124C68u;
    {
        const bool branch_taken_0x124c68 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x124c68) {
            ctx->pc = 0x124C00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124c00;
        }
    }
    ctx->pc = 0x124C70u;
label_124c70:
    // 0x124c70: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
label_124c74:
    if (ctx->pc == 0x124C74u) {
        ctx->pc = 0x124C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124C70u;
        // 0x124c74: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124C78u;
        goto label_124c78;
    }
    ctx->pc = 0x124C70u;
    {
        const bool branch_taken_0x124c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124C70u;
        // 0x124c74: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124c70) {
            ctx->pc = 0x124BF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124bf4;
        }
    }
    ctx->pc = 0x124C78u;
label_124c78:
    // 0x124c78: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x124c78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_124c7c:
    // 0x124c7c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x124c7cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_124c80:
    // 0x124c80: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x124c80u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_124c84:
    // 0x124c84: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x124c84u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_124c88:
    // 0x124c88: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x124c88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_124c8c:
    // 0x124c8c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x124c8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_124c90:
    // 0x124c90: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x124c90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_124c94:
    // 0x124c94: 0x3e00008  jr          $ra
label_124c98:
    if (ctx->pc == 0x124C98u) {
        ctx->pc = 0x124C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124C94u;
        // 0x124c98: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124C9Cu;
        goto label_124c9c;
    }
    ctx->pc = 0x124C94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x124C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124C94u;
        // 0x124c98: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124C94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124C9Cu;
label_124c9c:
    // 0x124c9c: 0x0  nop
    ctx->pc = 0x124c9cu;
    // NOP
    ctx->pc = 0x124ca0u;
}
