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

// Function: sub_002E3B00
// Address: 0x2e3b00 - 0x2e3c70
void sub_002E3B00_0x2e3b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E3B00_0x2e3b00");
#endif

    switch (ctx->pc) {
        case 0x2e3b00u: goto label_2e3b00;
        case 0x2e3b04u: goto label_2e3b04;
        case 0x2e3b08u: goto label_2e3b08;
        case 0x2e3b0cu: goto label_2e3b0c;
        case 0x2e3b10u: goto label_2e3b10;
        case 0x2e3b14u: goto label_2e3b14;
        case 0x2e3b18u: goto label_2e3b18;
        case 0x2e3b1cu: goto label_2e3b1c;
        case 0x2e3b20u: goto label_2e3b20;
        case 0x2e3b24u: goto label_2e3b24;
        case 0x2e3b28u: goto label_2e3b28;
        case 0x2e3b2cu: goto label_2e3b2c;
        case 0x2e3b30u: goto label_2e3b30;
        case 0x2e3b34u: goto label_2e3b34;
        case 0x2e3b38u: goto label_2e3b38;
        case 0x2e3b3cu: goto label_2e3b3c;
        case 0x2e3b40u: goto label_2e3b40;
        case 0x2e3b44u: goto label_2e3b44;
        case 0x2e3b48u: goto label_2e3b48;
        case 0x2e3b4cu: goto label_2e3b4c;
        case 0x2e3b50u: goto label_2e3b50;
        case 0x2e3b54u: goto label_2e3b54;
        case 0x2e3b58u: goto label_2e3b58;
        case 0x2e3b5cu: goto label_2e3b5c;
        case 0x2e3b60u: goto label_2e3b60;
        case 0x2e3b64u: goto label_2e3b64;
        case 0x2e3b68u: goto label_2e3b68;
        case 0x2e3b6cu: goto label_2e3b6c;
        case 0x2e3b70u: goto label_2e3b70;
        case 0x2e3b74u: goto label_2e3b74;
        case 0x2e3b78u: goto label_2e3b78;
        case 0x2e3b7cu: goto label_2e3b7c;
        case 0x2e3b80u: goto label_2e3b80;
        case 0x2e3b84u: goto label_2e3b84;
        case 0x2e3b88u: goto label_2e3b88;
        case 0x2e3b8cu: goto label_2e3b8c;
        case 0x2e3b90u: goto label_2e3b90;
        case 0x2e3b94u: goto label_2e3b94;
        case 0x2e3b98u: goto label_2e3b98;
        case 0x2e3b9cu: goto label_2e3b9c;
        case 0x2e3ba0u: goto label_2e3ba0;
        case 0x2e3ba4u: goto label_2e3ba4;
        case 0x2e3ba8u: goto label_2e3ba8;
        case 0x2e3bacu: goto label_2e3bac;
        case 0x2e3bb0u: goto label_2e3bb0;
        case 0x2e3bb4u: goto label_2e3bb4;
        case 0x2e3bb8u: goto label_2e3bb8;
        case 0x2e3bbcu: goto label_2e3bbc;
        case 0x2e3bc0u: goto label_2e3bc0;
        case 0x2e3bc4u: goto label_2e3bc4;
        case 0x2e3bc8u: goto label_2e3bc8;
        case 0x2e3bccu: goto label_2e3bcc;
        case 0x2e3bd0u: goto label_2e3bd0;
        case 0x2e3bd4u: goto label_2e3bd4;
        case 0x2e3bd8u: goto label_2e3bd8;
        case 0x2e3bdcu: goto label_2e3bdc;
        case 0x2e3be0u: goto label_2e3be0;
        case 0x2e3be4u: goto label_2e3be4;
        case 0x2e3be8u: goto label_2e3be8;
        case 0x2e3becu: goto label_2e3bec;
        case 0x2e3bf0u: goto label_2e3bf0;
        case 0x2e3bf4u: goto label_2e3bf4;
        case 0x2e3bf8u: goto label_2e3bf8;
        case 0x2e3bfcu: goto label_2e3bfc;
        case 0x2e3c00u: goto label_2e3c00;
        case 0x2e3c04u: goto label_2e3c04;
        case 0x2e3c08u: goto label_2e3c08;
        case 0x2e3c0cu: goto label_2e3c0c;
        case 0x2e3c10u: goto label_2e3c10;
        case 0x2e3c14u: goto label_2e3c14;
        case 0x2e3c18u: goto label_2e3c18;
        case 0x2e3c1cu: goto label_2e3c1c;
        case 0x2e3c20u: goto label_2e3c20;
        case 0x2e3c24u: goto label_2e3c24;
        case 0x2e3c28u: goto label_2e3c28;
        case 0x2e3c2cu: goto label_2e3c2c;
        case 0x2e3c30u: goto label_2e3c30;
        case 0x2e3c34u: goto label_2e3c34;
        case 0x2e3c38u: goto label_2e3c38;
        case 0x2e3c3cu: goto label_2e3c3c;
        case 0x2e3c40u: goto label_2e3c40;
        case 0x2e3c44u: goto label_2e3c44;
        case 0x2e3c48u: goto label_2e3c48;
        case 0x2e3c4cu: goto label_2e3c4c;
        case 0x2e3c50u: goto label_2e3c50;
        case 0x2e3c54u: goto label_2e3c54;
        case 0x2e3c58u: goto label_2e3c58;
        case 0x2e3c5cu: goto label_2e3c5c;
        case 0x2e3c60u: goto label_2e3c60;
        case 0x2e3c64u: goto label_2e3c64;
        case 0x2e3c68u: goto label_2e3c68;
        case 0x2e3c6cu: goto label_2e3c6c;
        default: break;
    }

    ctx->pc = 0x2e3b00u;

label_2e3b00:
    // 0x2e3b00: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2e3b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_2e3b04:
    // 0x2e3b04: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x2e3b04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
label_2e3b08:
    // 0x2e3b08: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x2e3b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
label_2e3b0c:
    // 0x2e3b0c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2e3b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
label_2e3b10:
    // 0x2e3b10: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x2e3b10u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e3b14:
    // 0x2e3b14: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2e3b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_2e3b18:
    // 0x2e3b18: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x2e3b18u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e3b1c:
    // 0x2e3b1c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2e3b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_2e3b20:
    // 0x2e3b20: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x2e3b20u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2e3b24:
    // 0x2e3b24: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2e3b24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_2e3b28:
    // 0x2e3b28: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x2e3b28u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2e3b2c:
    // 0x2e3b2c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2e3b2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_2e3b30:
    // 0x2e3b30: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x2e3b30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_2e3b34:
    // 0x2e3b34: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e3b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2e3b38:
    // 0x2e3b38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e3b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2e3b3c:
    // 0x2e3b3c: 0xc072f9c  jal         func_1CBE70
label_2e3b40:
    if (ctx->pc == 0x2E3B40u) {
        ctx->pc = 0x2E3B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3B3Cu;
        // 0x2e3b40: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3B44u;
        goto label_2e3b44;
    }
    ctx->pc = 0x2E3B3Cu;
    SET_GPR_U32(ctx, 31, 0x2E3B44u);
    ctx->pc = 0x2E3B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3B3Cu;
    // 0x2e3b40: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CBE70u, 0x2E3B3Cu, 0x2E3B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3B44u;
label_2e3b44:
    // 0x2e3b44: 0x16182a  slt         $v1, $zero, $s6
    ctx->pc = 0x2e3b44u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
label_2e3b48:
    // 0x2e3b48: 0xafa200ac  sw          $v0, 0xAC($sp)
    ctx->pc = 0x2e3b48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 2));
label_2e3b4c:
    // 0x2e3b4c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
label_2e3b50:
    if (ctx->pc == 0x2E3B50u) {
        ctx->pc = 0x2E3B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3B4Cu;
        // 0x2e3b50: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3B54u;
        goto label_2e3b54;
    }
    ctx->pc = 0x2E3B4Cu;
    {
        const bool branch_taken_0x2e3b4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E3B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3B4Cu;
        // 0x2e3b50: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3b4c) {
            ctx->pc = 0x2E3B5Cu;
            goto label_2e3b5c;
        }
    }
    ctx->pc = 0x2E3B54u;
label_2e3b54:
    // 0x2e3b54: 0x10000024  b           . + 4 + (0x24 << 2)
label_2e3b58:
    if (ctx->pc == 0x2E3B58u) {
        ctx->pc = 0x2E3B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3B54u;
        // 0x2e3b58: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3B5Cu;
        goto label_2e3b5c;
    }
    ctx->pc = 0x2E3B54u;
    {
        const bool branch_taken_0x2e3b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3B54u;
        // 0x2e3b58: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3b54) {
            ctx->pc = 0x2E3BE8u;
            goto label_2e3be8;
        }
    }
    ctx->pc = 0x2E3B5Cu;
label_2e3b5c:
    // 0x2e3b5c: 0x8fa500ac  lw          $a1, 0xAC($sp)
    ctx->pc = 0x2e3b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
label_2e3b60:
    // 0x2e3b60: 0x8ea60008  lw          $a2, 0x8($s5)
    ctx->pc = 0x2e3b60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
label_2e3b64:
    // 0x2e3b64: 0x8eb20000  lw          $s2, 0x0($s5)
    ctx->pc = 0x2e3b64u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_2e3b68:
    // 0x2e3b68: 0x8eb0000c  lw          $s0, 0xC($s5)
    ctx->pc = 0x2e3b68u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
label_2e3b6c:
    // 0x2e3b6c: 0x8eb10004  lw          $s1, 0x4($s5)
    ctx->pc = 0x2e3b6cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_2e3b70:
    // 0x2e3b70: 0xc0732a8  jal         func_1CCAA0
label_2e3b74:
    if (ctx->pc == 0x2E3B74u) {
        ctx->pc = 0x2E3B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3B70u;
        // 0x2e3b74: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3B78u;
        goto label_2e3b78;
    }
    ctx->pc = 0x2E3B70u;
    SET_GPR_U32(ctx, 31, 0x2E3B78u);
    ctx->pc = 0x2E3B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3B70u;
    // 0x2e3b74: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CCAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CCAA0u, 0x2E3B70u, 0x2E3B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3B78u;
label_2e3b78:
    // 0x2e3b78: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2e3b78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e3b7c:
    // 0x2e3b7c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2e3b7cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e3b80:
    // 0x2e3b80: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x2e3b80u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e3b84:
    // 0x2e3b84: 0xc0738a8  jal         func_1CE2A0
label_2e3b88:
    if (ctx->pc == 0x2E3B88u) {
        ctx->pc = 0x2E3B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3B84u;
        // 0x2e3b88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3B8Cu;
        goto label_2e3b8c;
    }
    ctx->pc = 0x2E3B84u;
    SET_GPR_U32(ctx, 31, 0x2E3B8Cu);
    ctx->pc = 0x2E3B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3B84u;
    // 0x2e3b88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE2A0u, 0x2E3B84u, 0x2E3B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3B8Cu;
label_2e3b8c:
    // 0x2e3b8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e3b8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e3b90:
    // 0x2e3b90: 0xc073820  jal         func_1CE080
label_2e3b94:
    if (ctx->pc == 0x2E3B94u) {
        ctx->pc = 0x2E3B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3B90u;
        // 0x2e3b94: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3B98u;
        goto label_2e3b98;
    }
    ctx->pc = 0x2E3B90u;
    SET_GPR_U32(ctx, 31, 0x2E3B98u);
    ctx->pc = 0x2E3B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3B90u;
    // 0x2e3b94: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE080u, 0x2E3B90u, 0x2E3B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3B98u;
label_2e3b98:
    // 0x2e3b98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e3b98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e3b9c:
    // 0x2e3b9c: 0xc073870  jal         func_1CE1C0
label_2e3ba0:
    if (ctx->pc == 0x2E3BA0u) {
        ctx->pc = 0x2E3BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3B9Cu;
        // 0x2e3ba0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3BA4u;
        goto label_2e3ba4;
    }
    ctx->pc = 0x2E3B9Cu;
    SET_GPR_U32(ctx, 31, 0x2E3BA4u);
    ctx->pc = 0x2E3BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3B9Cu;
    // 0x2e3ba0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x2E3B9Cu, 0x2E3BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3BA4u;
label_2e3ba4:
    // 0x2e3ba4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e3ba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e3ba8:
    // 0x2e3ba8: 0xc073728  jal         func_1CDCA0
label_2e3bac:
    if (ctx->pc == 0x2E3BACu) {
        ctx->pc = 0x2E3BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3BA8u;
        // 0x2e3bac: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3BB0u;
        goto label_2e3bb0;
    }
    ctx->pc = 0x2E3BA8u;
    SET_GPR_U32(ctx, 31, 0x2E3BB0u);
    ctx->pc = 0x2E3BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3BA8u;
    // 0x2e3bac: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDCA0u, 0x2E3BA8u, 0x2E3BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3BB0u;
label_2e3bb0:
    // 0x2e3bb0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2e3bb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2e3bb4:
    // 0x2e3bb4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2e3bb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2e3bb8:
    // 0x2e3bb8: 0xc0b8e78  jal         func_2E39E0
label_2e3bbc:
    if (ctx->pc == 0x2E3BBCu) {
        ctx->pc = 0x2E3BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3BB8u;
        // 0x2e3bbc: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3BC0u;
        goto label_2e3bc0;
    }
    ctx->pc = 0x2E3BB8u;
    SET_GPR_U32(ctx, 31, 0x2E3BC0u);
    ctx->pc = 0x2E3BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3BB8u;
    // 0x2e3bbc: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39E0u, 0x2E3BB8u, 0x2E3BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3BC0u;
label_2e3bc0:
    // 0x2e3bc0: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
label_2e3bc4:
    if (ctx->pc == 0x2E3BC4u) {
        ctx->pc = 0x2E3BC8u;
        goto label_2e3bc8;
    }
    ctx->pc = 0x2E3BC0u;
    {
        const bool branch_taken_0x2e3bc0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e3bc0) {
            ctx->pc = 0x2E3BD0u;
            goto label_2e3bd0;
        }
    }
    ctx->pc = 0x2E3BC8u;
label_2e3bc8:
    // 0x2e3bc8: 0x220f809  jalr        $s1
label_2e3bcc:
    if (ctx->pc == 0x2E3BCCu) {
        ctx->pc = 0x2E3BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3BC8u;
        // 0x2e3bcc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3BD0u;
        goto label_2e3bd0;
    }
    ctx->pc = 0x2E3BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 17);
        SET_GPR_U32(ctx, 31, 0x2E3BD0u);
        ctx->pc = 0x2E3BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3BC8u;
        // 0x2e3bcc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E3BC8u, 0x2E3BD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E3BD0u;
label_2e3bd0:
    // 0x2e3bd0: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x2e3bd0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_2e3bd4:
    // 0x2e3bd4: 0x296182a  slt         $v1, $s4, $s6
    ctx->pc = 0x2e3bd4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
label_2e3bd8:
    // 0x2e3bd8: 0x1460ffe0  bnez        $v1, . + 4 + (-0x20 << 2)
label_2e3bdc:
    if (ctx->pc == 0x2E3BDCu) {
        ctx->pc = 0x2E3BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3BD8u;
        // 0x2e3bdc: 0x26b50010  addiu       $s5, $s5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3BE0u;
        goto label_2e3be0;
    }
    ctx->pc = 0x2E3BD8u;
    {
        const bool branch_taken_0x2e3bd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E3BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3BD8u;
        // 0x2e3bdc: 0x26b50010  addiu       $s5, $s5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3bd8) {
            ctx->pc = 0x2E3B5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e3b5c;
        }
    }
    ctx->pc = 0x2E3BE0u;
label_2e3be0:
    // 0x2e3be0: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
label_2e3be4:
    if (ctx->pc == 0x2E3BE4u) {
        ctx->pc = 0x2E3BE8u;
        goto label_2e3be8;
    }
    ctx->pc = 0x2E3BE0u;
    {
        const bool branch_taken_0x2e3be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e3be0) {
            ctx->pc = 0x2E3B54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e3b54;
        }
    }
    ctx->pc = 0x2E3BE8u;
label_2e3be8:
    // 0x2e3be8: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x2e3be8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2e3bec:
    // 0x2e3bec: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2e3becu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2e3bf0:
    // 0x2e3bf0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2e3bf0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2e3bf4:
    // 0x2e3bf4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2e3bf4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2e3bf8:
    // 0x2e3bf8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2e3bf8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e3bfc:
    // 0x2e3bfc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2e3bfcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e3c00:
    // 0x2e3c00: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e3c00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e3c04:
    // 0x2e3c04: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e3c04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2e3c08:
    // 0x2e3c08: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e3c08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_2e3c0c:
    // 0x2e3c0c: 0x3e00008  jr          $ra
label_2e3c10:
    if (ctx->pc == 0x2E3C10u) {
        ctx->pc = 0x2E3C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3C0Cu;
        // 0x2e3c10: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3C14u;
        goto label_2e3c14;
    }
    ctx->pc = 0x2E3C0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E3C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3C0Cu;
        // 0x2e3c10: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E3C0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E3C14u;
label_2e3c14:
    // 0x2e3c14: 0x0  nop
    ctx->pc = 0x2e3c14u;
    // NOP
label_2e3c18:
    // 0x2e3c18: 0x0  nop
    ctx->pc = 0x2e3c18u;
    // NOP
label_2e3c1c:
    // 0x2e3c1c: 0x0  nop
    ctx->pc = 0x2e3c1cu;
    // NOP
label_2e3c20:
    // 0x2e3c20: 0x10800011  beqz        $a0, . + 4 + (0x11 << 2)
label_2e3c24:
    if (ctx->pc == 0x2E3C24u) {
        ctx->pc = 0x2E3C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3C20u;
        // 0x2e3c24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3C28u;
        goto label_2e3c28;
    }
    ctx->pc = 0x2E3C20u;
    {
        const bool branch_taken_0x2e3c20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3C20u;
        // 0x2e3c24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3c20) {
            ctx->pc = 0x2E3C68u;
            goto label_2e3c68;
        }
    }
    ctx->pc = 0x2E3C28u;
label_2e3c28:
    // 0x2e3c28: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x2e3c28u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_2e3c2c:
    // 0x2e3c2c: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
label_2e3c30:
    if (ctx->pc == 0x2E3C30u) {
        ctx->pc = 0x2E3C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3C2Cu;
        // 0x2e3c30: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3C34u;
        goto label_2e3c34;
    }
    ctx->pc = 0x2E3C2Cu;
    {
        const bool branch_taken_0x2e3c2c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3C2Cu;
        // 0x2e3c30: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3c2c) {
            ctx->pc = 0x2E3C68u;
            goto label_2e3c68;
        }
    }
    ctx->pc = 0x2E3C34u;
label_2e3c34:
    // 0x2e3c34: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x2e3c34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e3c38:
    // 0x2e3c38: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x2e3c38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_2e3c3c:
    // 0x2e3c3c: 0x54c30007  bnel        $a2, $v1, . + 4 + (0x7 << 2)
label_2e3c40:
    if (ctx->pc == 0x2E3C40u) {
        ctx->pc = 0x2E3C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3C3Cu;
        // 0x2e3c40: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3C44u;
        goto label_2e3c44;
    }
    ctx->pc = 0x2E3C3Cu;
    {
        const bool branch_taken_0x2e3c3c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x2e3c3c) {
            ctx->pc = 0x2E3C40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E3C3Cu;
            // 0x2e3c40: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E3C5Cu;
            goto label_2e3c5c;
        }
    }
    ctx->pc = 0x2E3C44u;
label_2e3c44:
    // 0x2e3c44: 0x81040  sll         $v0, $t0, 1
    ctx->pc = 0x2e3c44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
label_2e3c48:
    // 0x2e3c48: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x2e3c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
label_2e3c4c:
    // 0x2e3c4c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e3c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e3c50:
    // 0x2e3c50: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e3c50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e3c54:
    // 0x2e3c54: 0x10000004  b           . + 4 + (0x4 << 2)
label_2e3c58:
    if (ctx->pc == 0x2E3C58u) {
        ctx->pc = 0x2E3C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3C54u;
        // 0x2e3c58: 0x8c420008  lw          $v0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3C5Cu;
        goto label_2e3c5c;
    }
    ctx->pc = 0x2E3C54u;
    {
        const bool branch_taken_0x2e3c54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3C54u;
        // 0x2e3c58: 0x8c420008  lw          $v0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3c54) {
            ctx->pc = 0x2E3C68u;
            goto label_2e3c68;
        }
    }
    ctx->pc = 0x2E3C5Cu;
label_2e3c5c:
    // 0x2e3c5c: 0x105182a  slt         $v1, $t0, $a1
    ctx->pc = 0x2e3c5cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_2e3c60:
    // 0x2e3c60: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
label_2e3c64:
    if (ctx->pc == 0x2E3C64u) {
        ctx->pc = 0x2E3C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3C60u;
        // 0x2e3c64: 0x24e7000c  addiu       $a3, $a3, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3C68u;
        goto label_2e3c68;
    }
    ctx->pc = 0x2E3C60u;
    {
        const bool branch_taken_0x2e3c60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E3C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3C60u;
        // 0x2e3c64: 0x24e7000c  addiu       $a3, $a3, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3c60) {
            ctx->pc = 0x2E3C38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e3c38;
        }
    }
    ctx->pc = 0x2E3C68u;
label_2e3c68:
    // 0x2e3c68: 0x3e00008  jr          $ra
label_2e3c6c:
    if (ctx->pc == 0x2E3C6Cu) {
        ctx->pc = 0x2E3C70u;
        goto label_fallthrough_0x2e3c68;
    }
    ctx->pc = 0x2E3C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E3C68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e3c68:
    ctx->pc = 0x2E3C70u;
}
