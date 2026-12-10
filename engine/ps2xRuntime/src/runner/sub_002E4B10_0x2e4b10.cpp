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

// Function: sub_002E4B10
// Address: 0x2e4b10 - 0x2e4c70
void sub_002E4B10_0x2e4b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E4B10_0x2e4b10");
#endif

    switch (ctx->pc) {
        case 0x2e4b10u: goto label_2e4b10;
        case 0x2e4b14u: goto label_2e4b14;
        case 0x2e4b18u: goto label_2e4b18;
        case 0x2e4b1cu: goto label_2e4b1c;
        case 0x2e4b20u: goto label_2e4b20;
        case 0x2e4b24u: goto label_2e4b24;
        case 0x2e4b28u: goto label_2e4b28;
        case 0x2e4b2cu: goto label_2e4b2c;
        case 0x2e4b30u: goto label_2e4b30;
        case 0x2e4b34u: goto label_2e4b34;
        case 0x2e4b38u: goto label_2e4b38;
        case 0x2e4b3cu: goto label_2e4b3c;
        case 0x2e4b40u: goto label_2e4b40;
        case 0x2e4b44u: goto label_2e4b44;
        case 0x2e4b48u: goto label_2e4b48;
        case 0x2e4b4cu: goto label_2e4b4c;
        case 0x2e4b50u: goto label_2e4b50;
        case 0x2e4b54u: goto label_2e4b54;
        case 0x2e4b58u: goto label_2e4b58;
        case 0x2e4b5cu: goto label_2e4b5c;
        case 0x2e4b60u: goto label_2e4b60;
        case 0x2e4b64u: goto label_2e4b64;
        case 0x2e4b68u: goto label_2e4b68;
        case 0x2e4b6cu: goto label_2e4b6c;
        case 0x2e4b70u: goto label_2e4b70;
        case 0x2e4b74u: goto label_2e4b74;
        case 0x2e4b78u: goto label_2e4b78;
        case 0x2e4b7cu: goto label_2e4b7c;
        case 0x2e4b80u: goto label_2e4b80;
        case 0x2e4b84u: goto label_2e4b84;
        case 0x2e4b88u: goto label_2e4b88;
        case 0x2e4b8cu: goto label_2e4b8c;
        case 0x2e4b90u: goto label_2e4b90;
        case 0x2e4b94u: goto label_2e4b94;
        case 0x2e4b98u: goto label_2e4b98;
        case 0x2e4b9cu: goto label_2e4b9c;
        case 0x2e4ba0u: goto label_2e4ba0;
        case 0x2e4ba4u: goto label_2e4ba4;
        case 0x2e4ba8u: goto label_2e4ba8;
        case 0x2e4bacu: goto label_2e4bac;
        case 0x2e4bb0u: goto label_2e4bb0;
        case 0x2e4bb4u: goto label_2e4bb4;
        case 0x2e4bb8u: goto label_2e4bb8;
        case 0x2e4bbcu: goto label_2e4bbc;
        case 0x2e4bc0u: goto label_2e4bc0;
        case 0x2e4bc4u: goto label_2e4bc4;
        case 0x2e4bc8u: goto label_2e4bc8;
        case 0x2e4bccu: goto label_2e4bcc;
        case 0x2e4bd0u: goto label_2e4bd0;
        case 0x2e4bd4u: goto label_2e4bd4;
        case 0x2e4bd8u: goto label_2e4bd8;
        case 0x2e4bdcu: goto label_2e4bdc;
        case 0x2e4be0u: goto label_2e4be0;
        case 0x2e4be4u: goto label_2e4be4;
        case 0x2e4be8u: goto label_2e4be8;
        case 0x2e4becu: goto label_2e4bec;
        case 0x2e4bf0u: goto label_2e4bf0;
        case 0x2e4bf4u: goto label_2e4bf4;
        case 0x2e4bf8u: goto label_2e4bf8;
        case 0x2e4bfcu: goto label_2e4bfc;
        case 0x2e4c00u: goto label_2e4c00;
        case 0x2e4c04u: goto label_2e4c04;
        case 0x2e4c08u: goto label_2e4c08;
        case 0x2e4c0cu: goto label_2e4c0c;
        case 0x2e4c10u: goto label_2e4c10;
        case 0x2e4c14u: goto label_2e4c14;
        case 0x2e4c18u: goto label_2e4c18;
        case 0x2e4c1cu: goto label_2e4c1c;
        case 0x2e4c20u: goto label_2e4c20;
        case 0x2e4c24u: goto label_2e4c24;
        case 0x2e4c28u: goto label_2e4c28;
        case 0x2e4c2cu: goto label_2e4c2c;
        case 0x2e4c30u: goto label_2e4c30;
        case 0x2e4c34u: goto label_2e4c34;
        case 0x2e4c38u: goto label_2e4c38;
        case 0x2e4c3cu: goto label_2e4c3c;
        case 0x2e4c40u: goto label_2e4c40;
        case 0x2e4c44u: goto label_2e4c44;
        case 0x2e4c48u: goto label_2e4c48;
        case 0x2e4c4cu: goto label_2e4c4c;
        case 0x2e4c50u: goto label_2e4c50;
        case 0x2e4c54u: goto label_2e4c54;
        case 0x2e4c58u: goto label_2e4c58;
        case 0x2e4c5cu: goto label_2e4c5c;
        case 0x2e4c60u: goto label_2e4c60;
        case 0x2e4c64u: goto label_2e4c64;
        case 0x2e4c68u: goto label_2e4c68;
        case 0x2e4c6cu: goto label_2e4c6c;
        default: break;
    }

    ctx->pc = 0x2e4b10u;

label_2e4b10:
    // 0x2e4b10: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2e4b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_2e4b14:
    // 0x2e4b14: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x2e4b14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
label_2e4b18:
    // 0x2e4b18: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x2e4b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
label_2e4b1c:
    // 0x2e4b1c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2e4b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
label_2e4b20:
    // 0x2e4b20: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2e4b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_2e4b24:
    // 0x2e4b24: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x2e4b24u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e4b28:
    // 0x2e4b28: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2e4b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_2e4b2c:
    // 0x2e4b2c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2e4b2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_2e4b30:
    // 0x2e4b30: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x2e4b30u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e4b34:
    // 0x2e4b34: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2e4b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_2e4b38:
    // 0x2e4b38: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x2e4b38u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2e4b3c:
    // 0x2e4b3c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e4b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2e4b40:
    // 0x2e4b40: 0x14082a  slt         $at, $zero, $s4
    ctx->pc = 0x2e4b40u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_2e4b44:
    // 0x2e4b44: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e4b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2e4b48:
    // 0x2e4b48: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2e4b48u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e4b4c:
    // 0x2e4b4c: 0x1020003c  beqz        $at, . + 4 + (0x3C << 2)
label_2e4b50:
    if (ctx->pc == 0x2E4B50u) {
        ctx->pc = 0x2E4B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4B4Cu;
        // 0x2e4b50: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4B54u;
        goto label_2e4b54;
    }
    ctx->pc = 0x2E4B4Cu;
    {
        const bool branch_taken_0x2e4b4c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4B4Cu;
        // 0x2e4b50: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4b4c) {
            ctx->pc = 0x2E4C40u;
            goto label_2e4c40;
        }
    }
    ctx->pc = 0x2E4B54u;
label_2e4b54:
    // 0x2e4b54: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2e4b54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2e4b58:
    // 0x2e4b58: 0x8e300008  lw          $s0, 0x8($s1)
    ctx->pc = 0x2e4b58u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e4b5c:
    // 0x2e4b5c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2e4b5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2e4b60:
    // 0x2e4b60: 0x8e3e0000  lw          $fp, 0x0($s1)
    ctx->pc = 0x2e4b60u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e4b64:
    // 0x2e4b64: 0xc073464  jal         func_1CD190
label_2e4b68:
    if (ctx->pc == 0x2E4B68u) {
        ctx->pc = 0x2E4B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4B64u;
        // 0x2e4b68: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4B6Cu;
        goto label_2e4b6c;
    }
    ctx->pc = 0x2E4B64u;
    SET_GPR_U32(ctx, 31, 0x2E4B6Cu);
    ctx->pc = 0x2E4B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4B64u;
    // 0x2e4b68: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CD190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD190u, 0x2E4B64u, 0x2E4B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4B6Cu;
label_2e4b6c:
    // 0x2e4b6c: 0xc079bd8  jal         func_1E6F60
label_2e4b70:
    if (ctx->pc == 0x2E4B70u) {
        ctx->pc = 0x2E4B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4B6Cu;
        // 0x2e4b70: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4B74u;
        goto label_2e4b74;
    }
    ctx->pc = 0x2E4B6Cu;
    SET_GPR_U32(ctx, 31, 0x2E4B74u);
    ctx->pc = 0x2E4B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4B6Cu;
    // 0x2e4b70: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x2E4B6Cu, 0x2E4B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4B74u;
label_2e4b74:
    // 0x2e4b74: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x2e4b74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2e4b78:
    // 0x2e4b78: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
label_2e4b7c:
    if (ctx->pc == 0x2E4B7Cu) {
        ctx->pc = 0x2E4B80u;
        goto label_2e4b80;
    }
    ctx->pc = 0x2E4B78u;
    {
        const bool branch_taken_0x2e4b78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e4b78) {
            ctx->pc = 0x2E4B88u;
            goto label_2e4b88;
        }
    }
    ctx->pc = 0x2E4B80u;
label_2e4b80:
    // 0x2e4b80: 0x10000003  b           . + 4 + (0x3 << 2)
label_2e4b84:
    if (ctx->pc == 0x2E4B84u) {
        ctx->pc = 0x2E4B88u;
        goto label_2e4b88;
    }
    ctx->pc = 0x2E4B80u;
    {
        const bool branch_taken_0x2e4b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e4b80) {
            ctx->pc = 0x2E4B90u;
            goto label_2e4b90;
        }
    }
    ctx->pc = 0x2E4B88u;
label_2e4b88:
    // 0x2e4b88: 0x60f809  jalr        $v1
label_2e4b8c:
    if (ctx->pc == 0x2E4B8Cu) {
        ctx->pc = 0x2E4B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4B88u;
        // 0x2e4b8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4B90u;
        goto label_2e4b90;
    }
    ctx->pc = 0x2E4B88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E4B90u);
        ctx->pc = 0x2E4B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4B88u;
        // 0x2e4b8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E4B88u, 0x2E4B90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E4B90u;
label_2e4b90:
    // 0x2e4b90: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
label_2e4b94:
    if (ctx->pc == 0x2E4B94u) {
        ctx->pc = 0x2E4B98u;
        goto label_2e4b98;
    }
    ctx->pc = 0x2E4B90u;
    {
        const bool branch_taken_0x2e4b90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e4b90) {
            ctx->pc = 0x2E4C24u;
            goto label_2e4c24;
        }
    }
    ctx->pc = 0x2E4B98u;
label_2e4b98:
    // 0x2e4b98: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2e4b98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2e4b9c:
    // 0x2e4b9c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2e4b9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e4ba0:
    // 0x2e4ba0: 0xc0734b4  jal         func_1CD2D0
label_2e4ba4:
    if (ctx->pc == 0x2E4BA4u) {
        ctx->pc = 0x2E4BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4BA0u;
        // 0x2e4ba4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4BA8u;
        goto label_2e4ba8;
    }
    ctx->pc = 0x2E4BA0u;
    SET_GPR_U32(ctx, 31, 0x2E4BA8u);
    ctx->pc = 0x2E4BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4BA0u;
    // 0x2e4ba4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD2D0u, 0x2E4BA0u, 0x2E4BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4BA8u;
label_2e4ba8:
    // 0x2e4ba8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2e4ba8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e4bac:
    // 0x2e4bac: 0x12400013  beqz        $s2, . + 4 + (0x13 << 2)
label_2e4bb0:
    if (ctx->pc == 0x2E4BB0u) {
        ctx->pc = 0x2E4BB4u;
        goto label_2e4bb4;
    }
    ctx->pc = 0x2E4BACu;
    {
        const bool branch_taken_0x2e4bac = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e4bac) {
            ctx->pc = 0x2E4BFCu;
            goto label_2e4bfc;
        }
    }
    ctx->pc = 0x2E4BB4u;
label_2e4bb4:
    // 0x2e4bb4: 0x12400011  beqz        $s2, . + 4 + (0x11 << 2)
label_2e4bb8:
    if (ctx->pc == 0x2E4BB8u) {
        ctx->pc = 0x2E4BBCu;
        goto label_2e4bbc;
    }
    ctx->pc = 0x2E4BB4u;
    {
        const bool branch_taken_0x2e4bb4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e4bb4) {
            ctx->pc = 0x2E4BFCu;
            goto label_2e4bfc;
        }
    }
    ctx->pc = 0x2E4BBCu;
label_2e4bbc:
    // 0x2e4bbc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2e4bbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e4bc0:
    // 0x2e4bc0: 0x8e50000c  lw          $s0, 0xC($s2)
    ctx->pc = 0x2e4bc0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_2e4bc4:
    // 0x2e4bc4: 0xc073438  jal         func_1CD0E0
label_2e4bc8:
    if (ctx->pc == 0x2E4BC8u) {
        ctx->pc = 0x2E4BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4BC4u;
        // 0x2e4bc8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4BCCu;
        goto label_2e4bcc;
    }
    ctx->pc = 0x2E4BC4u;
    SET_GPR_U32(ctx, 31, 0x2E4BCCu);
    ctx->pc = 0x2E4BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4BC4u;
    // 0x2e4bc8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CD0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD0E0u, 0x2E4BC4u, 0x2E4BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4BCCu;
label_2e4bcc:
    // 0x2e4bcc: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x2e4bccu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e4bd0:
    // 0x2e4bd0: 0xc06c9b8  jal         func_1B26E0
label_2e4bd4:
    if (ctx->pc == 0x2E4BD4u) {
        ctx->pc = 0x2E4BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4BD0u;
        // 0x2e4bd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4BD8u;
        goto label_2e4bd8;
    }
    ctx->pc = 0x2E4BD0u;
    SET_GPR_U32(ctx, 31, 0x2E4BD8u);
    ctx->pc = 0x2E4BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4BD0u;
    // 0x2e4bd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B26E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B26E0u, 0x2E4BD0u, 0x2E4BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4BD8u;
label_2e4bd8:
    // 0x2e4bd8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2e4bd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2e4bdc:
    // 0x2e4bdc: 0xc06c990  jal         func_1B2640
label_2e4be0:
    if (ctx->pc == 0x2E4BE0u) {
        ctx->pc = 0x2E4BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4BDCu;
        // 0x2e4be0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4BE4u;
        goto label_2e4be4;
    }
    ctx->pc = 0x2E4BDCu;
    SET_GPR_U32(ctx, 31, 0x2E4BE4u);
    ctx->pc = 0x2E4BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4BDCu;
    // 0x2e4be0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B2640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2640u, 0x2E4BDCu, 0x2E4BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4BE4u;
label_2e4be4:
    // 0x2e4be4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e4be4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e4be8:
    // 0x2e4be8: 0xc075508  jal         func_1D5420
label_2e4bec:
    if (ctx->pc == 0x2E4BECu) {
        ctx->pc = 0x2E4BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4BE8u;
        // 0x2e4bec: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4BF0u;
        goto label_2e4bf0;
    }
    ctx->pc = 0x2E4BE8u;
    SET_GPR_U32(ctx, 31, 0x2E4BF0u);
    ctx->pc = 0x2E4BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4BE8u;
    // 0x2e4bec: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5420u, 0x2E4BE8u, 0x2E4BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4BF0u;
label_2e4bf0:
    // 0x2e4bf0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e4bf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e4bf4:
    // 0x2e4bf4: 0xc075678  jal         func_1D59E0
label_2e4bf8:
    if (ctx->pc == 0x2E4BF8u) {
        ctx->pc = 0x2E4BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4BF4u;
        // 0x2e4bf8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4BFCu;
        goto label_2e4bfc;
    }
    ctx->pc = 0x2E4BF4u;
    SET_GPR_U32(ctx, 31, 0x2E4BFCu);
    ctx->pc = 0x2E4BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4BF4u;
    // 0x2e4bf8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D59E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D59E0u, 0x2E4BF4u, 0x2E4BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4BFCu;
label_2e4bfc:
    // 0x2e4bfc: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x2e4bfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_2e4c00:
    // 0x2e4c00: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2e4c00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2e4c04:
    // 0x2e4c04: 0xc0b8e78  jal         func_2E39E0
label_2e4c08:
    if (ctx->pc == 0x2E4C08u) {
        ctx->pc = 0x2E4C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4C04u;
        // 0x2e4c08: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4C0Cu;
        goto label_2e4c0c;
    }
    ctx->pc = 0x2E4C04u;
    SET_GPR_U32(ctx, 31, 0x2E4C0Cu);
    ctx->pc = 0x2E4C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4C04u;
    // 0x2e4c08: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39E0u, 0x2E4C04u, 0x2E4C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4C0Cu;
label_2e4c0c:
    // 0x2e4c0c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2e4c0cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_2e4c10:
    // 0x2e4c10: 0x274182a  slt         $v1, $s3, $s4
    ctx->pc = 0x2e4c10u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_2e4c14:
    // 0x2e4c14: 0x1460ffd0  bnez        $v1, . + 4 + (-0x30 << 2)
label_2e4c18:
    if (ctx->pc == 0x2E4C18u) {
        ctx->pc = 0x2E4C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4C14u;
        // 0x2e4c18: 0x2631000c  addiu       $s1, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4C1Cu;
        goto label_2e4c1c;
    }
    ctx->pc = 0x2E4C14u;
    {
        const bool branch_taken_0x2e4c14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E4C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4C14u;
        // 0x2e4c18: 0x2631000c  addiu       $s1, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4c14) {
            ctx->pc = 0x2E4B58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e4b58;
        }
    }
    ctx->pc = 0x2E4C1Cu;
label_2e4c1c:
    // 0x2e4c1c: 0x10000009  b           . + 4 + (0x9 << 2)
label_2e4c20:
    if (ctx->pc == 0x2E4C20u) {
        ctx->pc = 0x2E4C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4C1Cu;
        // 0x2e4c20: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4C24u;
        goto label_2e4c24;
    }
    ctx->pc = 0x2E4C1Cu;
    {
        const bool branch_taken_0x2e4c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4C1Cu;
        // 0x2e4c20: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4c1c) {
            ctx->pc = 0x2E4C44u;
            goto label_2e4c44;
        }
    }
    ctx->pc = 0x2E4C24u;
label_2e4c24:
    // 0x2e4c24: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2e4c24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2e4c28:
    // 0x2e4c28: 0xc073464  jal         func_1CD190
label_2e4c2c:
    if (ctx->pc == 0x2E4C2Cu) {
        ctx->pc = 0x2E4C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4C28u;
        // 0x2e4c2c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4C30u;
        goto label_2e4c30;
    }
    ctx->pc = 0x2E4C28u;
    SET_GPR_U32(ctx, 31, 0x2E4C30u);
    ctx->pc = 0x2E4C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4C28u;
    // 0x2e4c2c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CD190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD190u, 0x2E4C28u, 0x2E4C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4C30u;
label_2e4c30:
    // 0x2e4c30: 0xc079bd8  jal         func_1E6F60
label_2e4c34:
    if (ctx->pc == 0x2E4C34u) {
        ctx->pc = 0x2E4C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4C30u;
        // 0x2e4c34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4C38u;
        goto label_2e4c38;
    }
    ctx->pc = 0x2E4C30u;
    SET_GPR_U32(ctx, 31, 0x2E4C38u);
    ctx->pc = 0x2E4C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4C30u;
    // 0x2e4c34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x2E4C30u, 0x2E4C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4C38u;
label_2e4c38:
    // 0x2e4c38: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
label_2e4c3c:
    if (ctx->pc == 0x2E4C3Cu) {
        ctx->pc = 0x2E4C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4C38u;
        // 0x2e4c3c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4C40u;
        goto label_2e4c40;
    }
    ctx->pc = 0x2E4C38u;
    {
        const bool branch_taken_0x2e4c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4C38u;
        // 0x2e4c3c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4c38) {
            ctx->pc = 0x2E4B9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e4b9c;
        }
    }
    ctx->pc = 0x2E4C40u;
label_2e4c40:
    // 0x2e4c40: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x2e4c40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_2e4c44:
    // 0x2e4c44: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x2e4c44u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2e4c48:
    // 0x2e4c48: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2e4c48u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2e4c4c:
    // 0x2e4c4c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2e4c4cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2e4c50:
    // 0x2e4c50: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2e4c50u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2e4c54:
    // 0x2e4c54: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2e4c54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e4c58:
    // 0x2e4c58: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2e4c58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e4c5c:
    // 0x2e4c5c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e4c5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e4c60:
    // 0x2e4c60: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e4c60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2e4c64:
    // 0x2e4c64: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e4c64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_2e4c68:
    // 0x2e4c68: 0x3e00008  jr          $ra
label_2e4c6c:
    if (ctx->pc == 0x2E4C6Cu) {
        ctx->pc = 0x2E4C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4C68u;
        // 0x2e4c6c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4C70u;
        goto label_fallthrough_0x2e4c68;
    }
    ctx->pc = 0x2E4C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E4C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4C68u;
        // 0x2e4c6c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E4C68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e4c68:
    ctx->pc = 0x2E4C70u;
}
