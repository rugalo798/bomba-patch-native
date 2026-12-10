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

// Function: sub_00311B20
// Address: 0x311b20 - 0x311cd0
void sub_00311B20_0x311b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00311B20_0x311b20");
#endif

    switch (ctx->pc) {
        case 0x311b20u: goto label_311b20;
        case 0x311b24u: goto label_311b24;
        case 0x311b28u: goto label_311b28;
        case 0x311b2cu: goto label_311b2c;
        case 0x311b30u: goto label_311b30;
        case 0x311b34u: goto label_311b34;
        case 0x311b38u: goto label_311b38;
        case 0x311b3cu: goto label_311b3c;
        case 0x311b40u: goto label_311b40;
        case 0x311b44u: goto label_311b44;
        case 0x311b48u: goto label_311b48;
        case 0x311b4cu: goto label_311b4c;
        case 0x311b50u: goto label_311b50;
        case 0x311b54u: goto label_311b54;
        case 0x311b58u: goto label_311b58;
        case 0x311b5cu: goto label_311b5c;
        case 0x311b60u: goto label_311b60;
        case 0x311b64u: goto label_311b64;
        case 0x311b68u: goto label_311b68;
        case 0x311b6cu: goto label_311b6c;
        case 0x311b70u: goto label_311b70;
        case 0x311b74u: goto label_311b74;
        case 0x311b78u: goto label_311b78;
        case 0x311b7cu: goto label_311b7c;
        case 0x311b80u: goto label_311b80;
        case 0x311b84u: goto label_311b84;
        case 0x311b88u: goto label_311b88;
        case 0x311b8cu: goto label_311b8c;
        case 0x311b90u: goto label_311b90;
        case 0x311b94u: goto label_311b94;
        case 0x311b98u: goto label_311b98;
        case 0x311b9cu: goto label_311b9c;
        case 0x311ba0u: goto label_311ba0;
        case 0x311ba4u: goto label_311ba4;
        case 0x311ba8u: goto label_311ba8;
        case 0x311bacu: goto label_311bac;
        case 0x311bb0u: goto label_311bb0;
        case 0x311bb4u: goto label_311bb4;
        case 0x311bb8u: goto label_311bb8;
        case 0x311bbcu: goto label_311bbc;
        case 0x311bc0u: goto label_311bc0;
        case 0x311bc4u: goto label_311bc4;
        case 0x311bc8u: goto label_311bc8;
        case 0x311bccu: goto label_311bcc;
        case 0x311bd0u: goto label_311bd0;
        case 0x311bd4u: goto label_311bd4;
        case 0x311bd8u: goto label_311bd8;
        case 0x311bdcu: goto label_311bdc;
        case 0x311be0u: goto label_311be0;
        case 0x311be4u: goto label_311be4;
        case 0x311be8u: goto label_311be8;
        case 0x311becu: goto label_311bec;
        case 0x311bf0u: goto label_311bf0;
        case 0x311bf4u: goto label_311bf4;
        case 0x311bf8u: goto label_311bf8;
        case 0x311bfcu: goto label_311bfc;
        case 0x311c00u: goto label_311c00;
        case 0x311c04u: goto label_311c04;
        case 0x311c08u: goto label_311c08;
        case 0x311c0cu: goto label_311c0c;
        case 0x311c10u: goto label_311c10;
        case 0x311c14u: goto label_311c14;
        case 0x311c18u: goto label_311c18;
        case 0x311c1cu: goto label_311c1c;
        case 0x311c20u: goto label_311c20;
        case 0x311c24u: goto label_311c24;
        case 0x311c28u: goto label_311c28;
        case 0x311c2cu: goto label_311c2c;
        case 0x311c30u: goto label_311c30;
        case 0x311c34u: goto label_311c34;
        case 0x311c38u: goto label_311c38;
        case 0x311c3cu: goto label_311c3c;
        case 0x311c40u: goto label_311c40;
        case 0x311c44u: goto label_311c44;
        case 0x311c48u: goto label_311c48;
        case 0x311c4cu: goto label_311c4c;
        case 0x311c50u: goto label_311c50;
        case 0x311c54u: goto label_311c54;
        case 0x311c58u: goto label_311c58;
        case 0x311c5cu: goto label_311c5c;
        case 0x311c60u: goto label_311c60;
        case 0x311c64u: goto label_311c64;
        case 0x311c68u: goto label_311c68;
        case 0x311c6cu: goto label_311c6c;
        case 0x311c70u: goto label_311c70;
        case 0x311c74u: goto label_311c74;
        case 0x311c78u: goto label_311c78;
        case 0x311c7cu: goto label_311c7c;
        case 0x311c80u: goto label_311c80;
        case 0x311c84u: goto label_311c84;
        case 0x311c88u: goto label_311c88;
        case 0x311c8cu: goto label_311c8c;
        case 0x311c90u: goto label_311c90;
        case 0x311c94u: goto label_311c94;
        case 0x311c98u: goto label_311c98;
        case 0x311c9cu: goto label_311c9c;
        case 0x311ca0u: goto label_311ca0;
        case 0x311ca4u: goto label_311ca4;
        case 0x311ca8u: goto label_311ca8;
        case 0x311cacu: goto label_311cac;
        case 0x311cb0u: goto label_311cb0;
        case 0x311cb4u: goto label_311cb4;
        case 0x311cb8u: goto label_311cb8;
        case 0x311cbcu: goto label_311cbc;
        case 0x311cc0u: goto label_311cc0;
        case 0x311cc4u: goto label_311cc4;
        case 0x311cc8u: goto label_311cc8;
        case 0x311cccu: goto label_311ccc;
        default: break;
    }

    ctx->pc = 0x311b20u;

label_311b20:
    // 0x311b20: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x311b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_311b24:
    // 0x311b24: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x311b24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_311b28:
    // 0x311b28: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x311b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_311b2c:
    // 0x311b2c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x311b2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_311b30:
    // 0x311b30: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x311b30u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_311b34:
    // 0x311b34: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x311b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_311b38:
    // 0x311b38: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x311b38u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_311b3c:
    // 0x311b3c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x311b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_311b40:
    // 0x311b40: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x311b40u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_311b44:
    // 0x311b44: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x311b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_311b48:
    // 0x311b48: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x311b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_311b4c:
    // 0x311b4c: 0x8c91003c  lw          $s1, 0x3C($a0)
    ctx->pc = 0x311b4cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
label_311b50:
    // 0x311b50: 0x8c900040  lw          $s0, 0x40($a0)
    ctx->pc = 0x311b50u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
label_311b54:
    // 0x311b54: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x311b54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_311b58:
    // 0x311b58: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x311b58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_311b5c:
    // 0x311b5c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_311b60:
    if (ctx->pc == 0x311B60u) {
        ctx->pc = 0x311B64u;
        goto label_311b64;
    }
    ctx->pc = 0x311B5Cu;
    {
        const bool branch_taken_0x311b5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x311b5c) {
            ctx->pc = 0x311B70u;
            goto label_311b70;
        }
    }
    ctx->pc = 0x311B64u;
label_311b64:
    // 0x311b64: 0x40f809  jalr        $v0
label_311b68:
    if (ctx->pc == 0x311B68u) {
        ctx->pc = 0x311B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311B64u;
        // 0x311b68: 0x26a4003c  addiu       $a0, $s5, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 60));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311B6Cu;
        goto label_311b6c;
    }
    ctx->pc = 0x311B64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x311B6Cu);
        ctx->pc = 0x311B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311B64u;
        // 0x311b68: 0x26a4003c  addiu       $a0, $s5, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 60));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x311B64u, 0x311B6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x311B6Cu;
label_311b6c:
    // 0x311b6c: 0x282a025  or          $s4, $s4, $v0
    ctx->pc = 0x311b6cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 2));
label_311b70:
    // 0x311b70: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x311b70u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_311b74:
    // 0x311b74: 0x2a620005  slti        $v0, $s3, 0x5
    ctx->pc = 0x311b74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)5) ? 1 : 0);
label_311b78:
    // 0x311b78: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
label_311b7c:
    if (ctx->pc == 0x311B7Cu) {
        ctx->pc = 0x311B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311B78u;
        // 0x311b7c: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311B80u;
        goto label_311b80;
    }
    ctx->pc = 0x311B78u;
    {
        const bool branch_taken_0x311b78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x311B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311B78u;
        // 0x311b7c: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311b78) {
            ctx->pc = 0x311B58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_311b58;
        }
    }
    ctx->pc = 0x311B80u;
label_311b80:
    // 0x311b80: 0x52800048  beql        $s4, $zero, . + 4 + (0x48 << 2)
label_311b84:
    if (ctx->pc == 0x311B84u) {
        ctx->pc = 0x311B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311B80u;
        // 0x311b84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311B88u;
        goto label_311b88;
    }
    ctx->pc = 0x311B80u;
    {
        const bool branch_taken_0x311b80 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x311b80) {
            ctx->pc = 0x311B84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x311B80u;
            // 0x311b84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x311CA4u;
            goto label_311ca4;
        }
    }
    ctx->pc = 0x311B88u;
label_311b88:
    // 0x311b88: 0x92020008  lbu         $v0, 0x8($s0)
    ctx->pc = 0x311b88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
label_311b8c:
    // 0x311b8c: 0x50400045  beql        $v0, $zero, . + 4 + (0x45 << 2)
label_311b90:
    if (ctx->pc == 0x311B90u) {
        ctx->pc = 0x311B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311B8Cu;
        // 0x311b90: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311B94u;
        goto label_311b94;
    }
    ctx->pc = 0x311B8Cu;
    {
        const bool branch_taken_0x311b8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x311b8c) {
            ctx->pc = 0x311B90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x311B8Cu;
            // 0x311b90: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x311CA4u;
            goto label_311ca4;
        }
    }
    ctx->pc = 0x311B94u;
label_311b94:
    // 0x311b94: 0x8e050074  lw          $a1, 0x74($s0)
    ctx->pc = 0x311b94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
label_311b98:
    // 0x311b98: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x311b98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_311b9c:
    // 0x311b9c: 0x10a40011  beq         $a1, $a0, . + 4 + (0x11 << 2)
label_311ba0:
    if (ctx->pc == 0x311BA0u) {
        ctx->pc = 0x311BA4u;
        goto label_311ba4;
    }
    ctx->pc = 0x311B9Cu;
    {
        const bool branch_taken_0x311b9c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x311b9c) {
            ctx->pc = 0x311BE4u;
            goto label_311be4;
        }
    }
    ctx->pc = 0x311BA4u;
label_311ba4:
    // 0x311ba4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x311ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_311ba8:
    // 0x311ba8: 0x10a2000e  beq         $a1, $v0, . + 4 + (0xE << 2)
label_311bac:
    if (ctx->pc == 0x311BACu) {
        ctx->pc = 0x311BB0u;
        goto label_311bb0;
    }
    ctx->pc = 0x311BA8u;
    {
        const bool branch_taken_0x311ba8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x311ba8) {
            ctx->pc = 0x311BE4u;
            goto label_311be4;
        }
    }
    ctx->pc = 0x311BB0u;
label_311bb0:
    // 0x311bb0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x311bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_311bb4:
    // 0x311bb4: 0x50a30003  beql        $a1, $v1, . + 4 + (0x3 << 2)
label_311bb8:
    if (ctx->pc == 0x311BB8u) {
        ctx->pc = 0x311BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311BB4u;
        // 0x311bb8: 0x92020095  lbu         $v0, 0x95($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 149)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311BBCu;
        goto label_311bbc;
    }
    ctx->pc = 0x311BB4u;
    {
        const bool branch_taken_0x311bb4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x311bb4) {
            ctx->pc = 0x311BB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x311BB4u;
            // 0x311bb8: 0x92020095  lbu         $v0, 0x95($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 149)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x311BC4u;
            goto label_311bc4;
        }
    }
    ctx->pc = 0x311BBCu;
label_311bbc:
    // 0x311bbc: 0x10000019  b           . + 4 + (0x19 << 2)
label_311bc0:
    if (ctx->pc == 0x311BC0u) {
        ctx->pc = 0x311BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311BBCu;
        // 0x311bc0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311BC4u;
        goto label_311bc4;
    }
    ctx->pc = 0x311BBCu;
    {
        const bool branch_taken_0x311bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x311BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311BBCu;
        // 0x311bc0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311bbc) {
            ctx->pc = 0x311C24u;
            goto label_311c24;
        }
    }
    ctx->pc = 0x311BC4u;
label_311bc4:
    // 0x311bc4: 0x10440005  beq         $v0, $a0, . + 4 + (0x5 << 2)
label_311bc8:
    if (ctx->pc == 0x311BC8u) {
        ctx->pc = 0x311BCCu;
        goto label_311bcc;
    }
    ctx->pc = 0x311BC4u;
    {
        const bool branch_taken_0x311bc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x311bc4) {
            ctx->pc = 0x311BDCu;
            goto label_311bdc;
        }
    }
    ctx->pc = 0x311BCCu;
label_311bcc:
    // 0x311bcc: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
label_311bd0:
    if (ctx->pc == 0x311BD0u) {
        ctx->pc = 0x311BD4u;
        goto label_311bd4;
    }
    ctx->pc = 0x311BCCu;
    {
        const bool branch_taken_0x311bcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x311bcc) {
            ctx->pc = 0x311BDCu;
            goto label_311bdc;
        }
    }
    ctx->pc = 0x311BD4u;
label_311bd4:
    // 0x311bd4: 0x10000012  b           . + 4 + (0x12 << 2)
label_311bd8:
    if (ctx->pc == 0x311BD8u) {
        ctx->pc = 0x311BDCu;
        goto label_311bdc;
    }
    ctx->pc = 0x311BD4u;
    {
        const bool branch_taken_0x311bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x311bd4) {
            ctx->pc = 0x311C20u;
            goto label_311c20;
        }
    }
    ctx->pc = 0x311BDCu;
label_311bdc:
    // 0x311bdc: 0x10000011  b           . + 4 + (0x11 << 2)
label_311be0:
    if (ctx->pc == 0x311BE0u) {
        ctx->pc = 0x311BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311BDCu;
        // 0x311be0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311BE4u;
        goto label_311be4;
    }
    ctx->pc = 0x311BDCu;
    {
        const bool branch_taken_0x311bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x311BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311BDCu;
        // 0x311be0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311bdc) {
            ctx->pc = 0x311C24u;
            goto label_311c24;
        }
    }
    ctx->pc = 0x311BE4u;
label_311be4:
    // 0x311be4: 0x8e0200b4  lw          $v0, 0xB4($s0)
    ctx->pc = 0x311be4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
label_311be8:
    // 0x311be8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x311be8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_311bec:
    // 0x311bec: 0x50440003  beql        $v0, $a0, . + 4 + (0x3 << 2)
label_311bf0:
    if (ctx->pc == 0x311BF0u) {
        ctx->pc = 0x311BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311BECu;
        // 0x311bf0: 0x920300d5  lbu         $v1, 0xD5($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 213)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311BF4u;
        goto label_311bf4;
    }
    ctx->pc = 0x311BECu;
    {
        const bool branch_taken_0x311bec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x311bec) {
            ctx->pc = 0x311BF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x311BECu;
            // 0x311bf0: 0x920300d5  lbu         $v1, 0xD5($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 213)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x311BFCu;
            goto label_311bfc;
        }
    }
    ctx->pc = 0x311BF4u;
label_311bf4:
    // 0x311bf4: 0x1000000a  b           . + 4 + (0xA << 2)
label_311bf8:
    if (ctx->pc == 0x311BF8u) {
        ctx->pc = 0x311BFCu;
        goto label_311bfc;
    }
    ctx->pc = 0x311BF4u;
    {
        const bool branch_taken_0x311bf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x311bf4) {
            ctx->pc = 0x311C20u;
            goto label_311c20;
        }
    }
    ctx->pc = 0x311BFCu;
label_311bfc:
    // 0x311bfc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x311bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_311c00:
    // 0x311c00: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_311c04:
    if (ctx->pc == 0x311C04u) {
        ctx->pc = 0x311C08u;
        goto label_311c08;
    }
    ctx->pc = 0x311C00u;
    {
        const bool branch_taken_0x311c00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x311c00) {
            ctx->pc = 0x311C18u;
            goto label_311c18;
        }
    }
    ctx->pc = 0x311C08u;
label_311c08:
    // 0x311c08: 0x10640003  beq         $v1, $a0, . + 4 + (0x3 << 2)
label_311c0c:
    if (ctx->pc == 0x311C0Cu) {
        ctx->pc = 0x311C10u;
        goto label_311c10;
    }
    ctx->pc = 0x311C08u;
    {
        const bool branch_taken_0x311c08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x311c08) {
            ctx->pc = 0x311C18u;
            goto label_311c18;
        }
    }
    ctx->pc = 0x311C10u;
label_311c10:
    // 0x311c10: 0x10000003  b           . + 4 + (0x3 << 2)
label_311c14:
    if (ctx->pc == 0x311C14u) {
        ctx->pc = 0x311C18u;
        goto label_311c18;
    }
    ctx->pc = 0x311C10u;
    {
        const bool branch_taken_0x311c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x311c10) {
            ctx->pc = 0x311C20u;
            goto label_311c20;
        }
    }
    ctx->pc = 0x311C18u;
label_311c18:
    // 0x311c18: 0x10000002  b           . + 4 + (0x2 << 2)
label_311c1c:
    if (ctx->pc == 0x311C1Cu) {
        ctx->pc = 0x311C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311C18u;
        // 0x311c1c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311C20u;
        goto label_311c20;
    }
    ctx->pc = 0x311C18u;
    {
        const bool branch_taken_0x311c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x311C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311C18u;
        // 0x311c1c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311c18) {
            ctx->pc = 0x311C24u;
            goto label_311c24;
        }
    }
    ctx->pc = 0x311C20u;
label_311c20:
    // 0x311c20: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x311c20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_311c24:
    // 0x311c24: 0x5040001f  beql        $v0, $zero, . + 4 + (0x1F << 2)
label_311c28:
    if (ctx->pc == 0x311C28u) {
        ctx->pc = 0x311C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311C24u;
        // 0x311c28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311C2Cu;
        goto label_311c2c;
    }
    ctx->pc = 0x311C24u;
    {
        const bool branch_taken_0x311c24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x311c24) {
            ctx->pc = 0x311C28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x311C24u;
            // 0x311c28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x311CA4u;
            goto label_311ca4;
        }
    }
    ctx->pc = 0x311C2Cu;
label_311c2c:
    // 0x311c2c: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x311c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_311c30:
    // 0x311c30: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_311c34:
    if (ctx->pc == 0x311C34u) {
        ctx->pc = 0x311C38u;
        goto label_311c38;
    }
    ctx->pc = 0x311C30u;
    {
        const bool branch_taken_0x311c30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x311c30) {
            ctx->pc = 0x311C54u;
            goto label_311c54;
        }
    }
    ctx->pc = 0x311C38u;
label_311c38:
    // 0x311c38: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x311c38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_311c3c:
    // 0x311c3c: 0xc0c706c  jal         func_31C1B0
label_311c40:
    if (ctx->pc == 0x311C40u) {
        ctx->pc = 0x311C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311C3Cu;
        // 0x311c40: 0x3444000b  ori         $a0, $v0, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)11);
        ctx->in_delay_slot = false;
        ctx->pc = 0x311C44u;
        goto label_311c44;
    }
    ctx->pc = 0x311C3Cu;
    SET_GPR_U32(ctx, 31, 0x311C44u);
    ctx->pc = 0x311C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311C3Cu;
    // 0x311c40: 0x3444000b  ori         $a0, $v0, 0xB (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)11);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C1B0u, 0x311C3Cu, 0x311C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311C44u;
label_311c44:
    // 0x311c44: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
label_311c48:
    if (ctx->pc == 0x311C48u) {
        ctx->pc = 0x311C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311C44u;
        // 0x311c48: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311C4Cu;
        goto label_311c4c;
    }
    ctx->pc = 0x311C44u;
    {
        const bool branch_taken_0x311c44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x311c44) {
            ctx->pc = 0x311C48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x311C44u;
            // 0x311c48: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x311C74u;
            goto label_311c74;
        }
    }
    ctx->pc = 0x311C4Cu;
label_311c4c:
    // 0x311c4c: 0x10000015  b           . + 4 + (0x15 << 2)
label_311c50:
    if (ctx->pc == 0x311C50u) {
        ctx->pc = 0x311C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311C4Cu;
        // 0x311c50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311C54u;
        goto label_311c54;
    }
    ctx->pc = 0x311C4Cu;
    {
        const bool branch_taken_0x311c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x311C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311C4Cu;
        // 0x311c50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311c4c) {
            ctx->pc = 0x311CA4u;
            goto label_311ca4;
        }
    }
    ctx->pc = 0x311C54u;
label_311c54:
    // 0x311c54: 0x3c050031  lui         $a1, 0x31
    ctx->pc = 0x311c54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49 << 16));
label_311c58:
    // 0x311c58: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x311c58u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
label_311c5c:
    // 0x311c5c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x311c5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_311c60:
    // 0x311c60: 0x24a51a90  addiu       $a1, $a1, 0x1A90
    ctx->pc = 0x311c60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6800));
label_311c64:
    // 0x311c64: 0xc0c7110  jal         func_31C440
label_311c68:
    if (ctx->pc == 0x311C68u) {
        ctx->pc = 0x311C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311C64u;
        // 0x311c68: 0x24c62810  addiu       $a2, $a2, 0x2810 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311C6Cu;
        goto label_311c6c;
    }
    ctx->pc = 0x311C64u;
    SET_GPR_U32(ctx, 31, 0x311C6Cu);
    ctx->pc = 0x311C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311C64u;
    // 0x311c68: 0x24c62810  addiu       $a2, $a2, 0x2810 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x311C64u, 0x311C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311C6Cu;
label_311c6c:
    // 0x311c6c: 0x1000000d  b           . + 4 + (0xD << 2)
label_311c70:
    if (ctx->pc == 0x311C70u) {
        ctx->pc = 0x311C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311C6Cu;
        // 0x311c70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311C74u;
        goto label_311c74;
    }
    ctx->pc = 0x311C6Cu;
    {
        const bool branch_taken_0x311c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x311C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311C6Cu;
        // 0x311c70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311c6c) {
            ctx->pc = 0x311CA4u;
            goto label_311ca4;
        }
    }
    ctx->pc = 0x311C74u;
label_311c74:
    // 0x311c74: 0x3c050031  lui         $a1, 0x31
    ctx->pc = 0x311c74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49 << 16));
label_311c78:
    // 0x311c78: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x311c78u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
label_311c7c:
    // 0x311c7c: 0x24a50ff0  addiu       $a1, $a1, 0xFF0
    ctx->pc = 0x311c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4080));
label_311c80:
    // 0x311c80: 0x3444000b  ori         $a0, $v0, 0xB
    ctx->pc = 0x311c80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)11);
label_311c84:
    // 0x311c84: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x311c84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_311c88:
    // 0x311c88: 0xc0c71c4  jal         func_31C710
label_311c8c:
    if (ctx->pc == 0x311C8Cu) {
        ctx->pc = 0x311C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311C88u;
        // 0x311c8c: 0x24e72810  addiu       $a3, $a3, 0x2810 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311C90u;
        goto label_311c90;
    }
    ctx->pc = 0x311C88u;
    SET_GPR_U32(ctx, 31, 0x311C90u);
    ctx->pc = 0x311C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311C88u;
    // 0x311c8c: 0x24e72810  addiu       $a3, $a3, 0x2810 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x311C88u, 0x311C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311C90u;
label_311c90:
    // 0x311c90: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x311c90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_311c94:
    // 0x311c94: 0xc0c71a8  jal         func_31C6A0
label_311c98:
    if (ctx->pc == 0x311C98u) {
        ctx->pc = 0x311C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311C94u;
        // 0x311c98: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311C9Cu;
        goto label_311c9c;
    }
    ctx->pc = 0x311C94u;
    SET_GPR_U32(ctx, 31, 0x311C9Cu);
    ctx->pc = 0x311C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311C94u;
    // 0x311c98: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x311C94u, 0x311C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311C9Cu;
label_311c9c:
    // 0x311c9c: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
label_311ca0:
    if (ctx->pc == 0x311CA0u) {
        ctx->pc = 0x311CA4u;
        goto label_311ca4;
    }
    ctx->pc = 0x311C9Cu;
    {
        const bool branch_taken_0x311c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x311c9c) {
            ctx->pc = 0x311C4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_311c4c;
        }
    }
    ctx->pc = 0x311CA4u;
label_311ca4:
    // 0x311ca4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x311ca4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_311ca8:
    // 0x311ca8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x311ca8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_311cac:
    // 0x311cac: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x311cacu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_311cb0:
    // 0x311cb0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x311cb0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_311cb4:
    // 0x311cb4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x311cb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_311cb8:
    // 0x311cb8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x311cb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_311cbc:
    // 0x311cbc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x311cbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_311cc0:
    // 0x311cc0: 0x3e00008  jr          $ra
label_311cc4:
    if (ctx->pc == 0x311CC4u) {
        ctx->pc = 0x311CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311CC0u;
        // 0x311cc4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311CC8u;
        goto label_311cc8;
    }
    ctx->pc = 0x311CC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x311CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311CC0u;
        // 0x311cc4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x311CC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x311CC8u;
label_311cc8:
    // 0x311cc8: 0x0  nop
    ctx->pc = 0x311cc8u;
    // NOP
label_311ccc:
    // 0x311ccc: 0x0  nop
    ctx->pc = 0x311cccu;
    // NOP
    ctx->pc = 0x311cd0u;
}
