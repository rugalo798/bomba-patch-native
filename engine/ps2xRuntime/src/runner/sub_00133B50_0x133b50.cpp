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

// Function: sub_00133B50
// Address: 0x133b50 - 0x133c70
void sub_00133B50_0x133b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00133B50_0x133b50");
#endif

    switch (ctx->pc) {
        case 0x133b94u: goto label_133b94;
        case 0x133bb0u: goto label_133bb0;
        case 0x133bccu: goto label_133bcc;
        case 0x133be8u: goto label_133be8;
        case 0x133c04u: goto label_133c04;
        case 0x133c20u: goto label_133c20;
        case 0x133c40u: goto label_133c40;
        default: break;
    }

    ctx->pc = 0x133b50u;

    // 0x133b50: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x133b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x133b54: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x133b54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x133b58: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x133b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x133b5c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x133b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x133b60: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x133b60u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133b64: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x133b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x133b68: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x133b68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x133b6c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x133b6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x133b70: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x133b70u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133b74: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x133b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x133b78: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x133b78u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133b7c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x133b7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x133b80: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x133b80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133b84: 0x140882d  daddu       $s1, $t2, $zero
    ctx->pc = 0x133b84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133b88: 0x160802d  daddu       $s0, $t3, $zero
    ctx->pc = 0x133b88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133b8c: 0xc233fc6  jal         func_8CFF18
    ctx->pc = 0x133B8Cu;
    SET_GPR_U32(ctx, 31, 0x133B94u);
    ctx->pc = 0x133B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133B8Cu;
    // 0x133b90: 0x2484d700  addiu       $a0, $a0, -0x2900 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CFF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CFF18u, 0x133B8Cu, 0x133B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133B94u;
label_133b94:
    // 0x133b94: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x133b94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x133b98: 0x3c060013  lui         $a2, 0x13
    ctx->pc = 0x133b98u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19 << 16));
    // 0x133b9c: 0x2484d700  addiu       $a0, $a0, -0x2900
    ctx->pc = 0x133b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956800));
    // 0x133ba0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x133ba0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133ba4: 0x24c63d60  addiu       $a2, $a2, 0x3D60
    ctx->pc = 0x133ba4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 15712));
    // 0x133ba8: 0xc23434c  jal         func_8D0D30
    ctx->pc = 0x133BA8u;
    SET_GPR_U32(ctx, 31, 0x133BB0u);
    ctx->pc = 0x133BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133BA8u;
    // 0x133bac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D0D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D0D30u, 0x133BA8u, 0x133BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133BB0u;
label_133bb0:
    // 0x133bb0: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x133bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x133bb4: 0x3c060013  lui         $a2, 0x13
    ctx->pc = 0x133bb4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19 << 16));
    // 0x133bb8: 0x2484d700  addiu       $a0, $a0, -0x2900
    ctx->pc = 0x133bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956800));
    // 0x133bbc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x133bbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x133bc0: 0x24c63d20  addiu       $a2, $a2, 0x3D20
    ctx->pc = 0x133bc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 15648));
    // 0x133bc4: 0xc23434c  jal         func_8D0D30
    ctx->pc = 0x133BC4u;
    SET_GPR_U32(ctx, 31, 0x133BCCu);
    ctx->pc = 0x133BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133BC4u;
    // 0x133bc8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D0D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D0D30u, 0x133BC4u, 0x133BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133BCCu;
label_133bcc:
    // 0x133bcc: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x133bccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x133bd0: 0x3c060013  lui         $a2, 0x13
    ctx->pc = 0x133bd0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19 << 16));
    // 0x133bd4: 0x2484d700  addiu       $a0, $a0, -0x2900
    ctx->pc = 0x133bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956800));
    // 0x133bd8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x133bd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x133bdc: 0x24c63cf0  addiu       $a2, $a2, 0x3CF0
    ctx->pc = 0x133bdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 15600));
    // 0x133be0: 0xc23434c  jal         func_8D0D30
    ctx->pc = 0x133BE0u;
    SET_GPR_U32(ctx, 31, 0x133BE8u);
    ctx->pc = 0x133BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133BE0u;
    // 0x133be4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D0D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D0D30u, 0x133BE0u, 0x133BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133BE8u;
label_133be8:
    // 0x133be8: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x133be8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x133bec: 0x3c060013  lui         $a2, 0x13
    ctx->pc = 0x133becu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19 << 16));
    // 0x133bf0: 0x2484d700  addiu       $a0, $a0, -0x2900
    ctx->pc = 0x133bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956800));
    // 0x133bf4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x133bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x133bf8: 0x24c63cc0  addiu       $a2, $a2, 0x3CC0
    ctx->pc = 0x133bf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 15552));
    // 0x133bfc: 0xc23434c  jal         func_8D0D30
    ctx->pc = 0x133BFCu;
    SET_GPR_U32(ctx, 31, 0x133C04u);
    ctx->pc = 0x133C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133BFCu;
    // 0x133c00: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D0D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D0D30u, 0x133BFCu, 0x133C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133C04u;
label_133c04:
    // 0x133c04: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x133c04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x133c08: 0x3c060013  lui         $a2, 0x13
    ctx->pc = 0x133c08u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19 << 16));
    // 0x133c0c: 0x2484d700  addiu       $a0, $a0, -0x2900
    ctx->pc = 0x133c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956800));
    // 0x133c10: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x133c10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x133c14: 0x24c63c70  addiu       $a2, $a2, 0x3C70
    ctx->pc = 0x133c14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 15472));
    // 0x133c18: 0xc23434c  jal         func_8D0D30
    ctx->pc = 0x133C18u;
    SET_GPR_U32(ctx, 31, 0x133C20u);
    ctx->pc = 0x133C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133C18u;
    // 0x133c1c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D0D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D0D30u, 0x133C18u, 0x133C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133C20u;
label_133c20:
    // 0x133c20: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x133c20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133c24: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x133c24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133c28: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x133c28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133c2c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x133c2cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133c30: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x133c30u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133c34: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x133c34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133c38: 0xc04cd78  jal         func_1335E0
    ctx->pc = 0x133C38u;
    SET_GPR_U32(ctx, 31, 0x133C40u);
    ctx->pc = 0x133C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133C38u;
    // 0x133c3c: 0xaea00060  sw          $zero, 0x60($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 96), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1335E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1335E0u, 0x133C38u, 0x133C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133C40u;
label_133c40:
    // 0x133c40: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x133c40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x133c44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x133c44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x133c48: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x133c48u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x133c4c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x133c4cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x133c50: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x133c50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x133c54: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x133c54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x133c58: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x133c58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x133c5c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x133c5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x133c60: 0x3e00008  jr          $ra
    ctx->pc = 0x133C60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x133C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133C60u;
        // 0x133c64: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133C60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x133C68u;
    // 0x133c68: 0x0  nop
    ctx->pc = 0x133c68u;
    // NOP
    // 0x133c6c: 0x0  nop
    ctx->pc = 0x133c6cu;
    // NOP
    ctx->pc = 0x133c70u;
}
