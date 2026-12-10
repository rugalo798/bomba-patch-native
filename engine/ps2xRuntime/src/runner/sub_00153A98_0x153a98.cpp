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

// Function: sub_00153A98
// Address: 0x153a98 - 0x153c10
void sub_00153A98_0x153a98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00153A98_0x153a98");
#endif

    switch (ctx->pc) {
        case 0x153aa8u: goto label_153aa8;
        case 0x153ab0u: goto label_153ab0;
        case 0x153ad0u: goto label_153ad0;
        case 0x153af0u: goto label_153af0;
        case 0x153b10u: goto label_153b10;
        case 0x153b30u: goto label_153b30;
        case 0x153b50u: goto label_153b50;
        case 0x153b68u: goto label_153b68;
        case 0x153b98u: goto label_153b98;
        case 0x153bacu: goto label_153bac;
        case 0x153be0u: goto label_153be0;
        case 0x153c00u: goto label_153c00;
        default: break;
    }

    ctx->pc = 0x153a98u;

    // 0x153a98: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x153a98u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x153a9c: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x153a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x153aa0: 0x3e00008  jr          $ra
    ctx->pc = 0x153AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x153AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153AA0u;
        // 0x153aa4: 0x84a200e2  lh          $v0, 0xE2($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 226)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153AA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153AA8u;
label_153aa8:
    // 0x153aa8: 0x3e00008  jr          $ra
    ctx->pc = 0x153AA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x153AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153AA8u;
        // 0x153aac: 0x248200d0  addiu       $v0, $a0, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153AA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153AB0u;
label_153ab0:
    // 0x153ab0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x153ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x153ab4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x153ab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x153ab8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x153ab8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153abc: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x153abcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x153ac0: 0x260500ac  addiu       $a1, $s0, 0xAC
    ctx->pc = 0x153ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 172));
    // 0x153ac4: 0x260600b0  addiu       $a2, $s0, 0xB0
    ctx->pc = 0x153ac4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
    // 0x153ac8: 0xc0594ee  jal         func_1653B8
    ctx->pc = 0x153AC8u;
    SET_GPR_U32(ctx, 31, 0x153AD0u);
    ctx->pc = 0x153ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153AC8u;
    // 0x153acc: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653B8u, 0x153AC8u, 0x153AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153AD0u;
label_153ad0:
    // 0x153ad0: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x153ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x153ad4: 0x260700aa  addiu       $a3, $s0, 0xAA
    ctx->pc = 0x153ad4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 170));
    // 0x153ad8: 0x260500a6  addiu       $a1, $s0, 0xA6
    ctx->pc = 0x153ad8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 166));
    // 0x153adc: 0x260600a8  addiu       $a2, $s0, 0xA8
    ctx->pc = 0x153adcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 168));
    // 0x153ae0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x153ae0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x153ae4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x153ae4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x153ae8: 0x80594fc  j           func_1653F0
    ctx->pc = 0x153AE8u;
    ctx->pc = 0x153AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153AE8u;
    // 0x153aec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653F0u, 0x153AE8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x153AF0u;
label_153af0:
    // 0x153af0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x153af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x153af4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x153af4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x153af8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x153af8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153afc: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x153afcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x153b00: 0x260500ac  addiu       $a1, $s0, 0xAC
    ctx->pc = 0x153b00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 172));
    // 0x153b04: 0x260600b0  addiu       $a2, $s0, 0xB0
    ctx->pc = 0x153b04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
    // 0x153b08: 0xc0594e4  jal         func_165390
    ctx->pc = 0x153B08u;
    SET_GPR_U32(ctx, 31, 0x153B10u);
    ctx->pc = 0x153B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153B08u;
    // 0x153b0c: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165390u, 0x153B08u, 0x153B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153B10u;
label_153b10:
    // 0x153b10: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x153b10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x153b14: 0x860700aa  lh          $a3, 0xAA($s0)
    ctx->pc = 0x153b14u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 170)));
    // 0x153b18: 0x860500a6  lh          $a1, 0xA6($s0)
    ctx->pc = 0x153b18u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 166)));
    // 0x153b1c: 0x860600a8  lh          $a2, 0xA8($s0)
    ctx->pc = 0x153b1cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 168)));
    // 0x153b20: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x153b20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x153b24: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x153b24u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x153b28: 0x80594f8  j           func_1653E0
    ctx->pc = 0x153B28u;
    ctx->pc = 0x153B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153B28u;
    // 0x153b2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653E0u;
    sub_001653E0_0x1653e0(rdram, ctx, runtime); return;
    ctx->pc = 0x153B30u;
label_153b30:
    // 0x153b30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x153b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x153b34: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x153b34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x153b38: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x153b38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153b3c: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x153b3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x153b40: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x153b40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153b44: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x153b44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x153b48: 0xc0704c8  jal         func_1C1320
    ctx->pc = 0x153B48u;
    SET_GPR_U32(ctx, 31, 0x153B50u);
    ctx->pc = 0x153B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153B48u;
    // 0x153b4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x153B48u, 0x153B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153B50u;
label_153b50:
    // 0x153b50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x153b50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153b54: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x153b54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153b58: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x153b58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153b5c: 0x27a70002  addiu       $a3, $sp, 0x2
    ctx->pc = 0x153b5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 2));
    // 0x153b60: 0xc054bde  jal         func_152F78
    ctx->pc = 0x153B60u;
    SET_GPR_U32(ctx, 31, 0x153B68u);
    ctx->pc = 0x153B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153B60u;
    // 0x153b64: 0x27a80004  addiu       $t0, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F78u, 0x153B60u, 0x153B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153B68u;
label_153b68:
    // 0x153b68: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x153b68u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x153b6c: 0x97a40002  lhu         $a0, 0x2($sp)
    ctx->pc = 0x153b6cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x153b70: 0x97a20004  lhu         $v0, 0x4($sp)
    ctx->pc = 0x153b70u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x153b74: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x153b74u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x153b78: 0xa62300a0  sh          $v1, 0xA0($s1)
    ctx->pc = 0x153b78u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 160), (uint16_t)GPR_U32(ctx, 3));
    // 0x153b7c: 0xa62200a4  sh          $v0, 0xA4($s1)
    ctx->pc = 0x153b7cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 164), (uint16_t)GPR_U32(ctx, 2));
    // 0x153b80: 0xa62400a2  sh          $a0, 0xA2($s1)
    ctx->pc = 0x153b80u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 162), (uint16_t)GPR_U32(ctx, 4));
    // 0x153b84: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x153b84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x153b88: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x153b88u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x153b8c: 0x3e00008  jr          $ra
    ctx->pc = 0x153B8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x153B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153B8Cu;
        // 0x153b90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153B8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153B94u;
    // 0x153b94: 0x0  nop
    ctx->pc = 0x153b94u;
    // NOP
label_153b98:
    // 0x153b98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x153b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x153b9c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x153b9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x153ba0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x153ba0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x153ba4: 0xc0704c8  jal         func_1C1320
    ctx->pc = 0x153BA4u;
    SET_GPR_U32(ctx, 31, 0x153BACu);
    ctx->pc = 0x153BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153BA4u;
    // 0x153ba8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x153BA4u, 0x153BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153BACu;
label_153bac:
    // 0x153bac: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x153bacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x153bb0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x153bb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153bb4: 0x3c060036  lui         $a2, 0x36
    ctx->pc = 0x153bb4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)54 << 16));
    // 0x153bb8: 0x3c070036  lui         $a3, 0x36
    ctx->pc = 0x153bb8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)54 << 16));
    // 0x153bbc: 0x3c080036  lui         $t0, 0x36
    ctx->pc = 0x153bbcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)54 << 16));
    // 0x153bc0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x153bc0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x153bc4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x153bc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153bc8: 0x24c69754  addiu       $a2, $a2, -0x68AC
    ctx->pc = 0x153bc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294940500));
    // 0x153bcc: 0x24e79756  addiu       $a3, $a3, -0x68AA
    ctx->pc = 0x153bccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294940502));
    // 0x153bd0: 0x25089758  addiu       $t0, $t0, -0x68A8
    ctx->pc = 0x153bd0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294940504));
    // 0x153bd4: 0x8054bde  j           func_152F78
    ctx->pc = 0x153BD4u;
    ctx->pc = 0x153BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153BD4u;
    // 0x153bd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152F78u;
    sub_00152F78_0x152f78(rdram, ctx, runtime); return;
    ctx->pc = 0x153BDCu;
    // 0x153bdc: 0x0  nop
    ctx->pc = 0x153bdcu;
    // NOP
label_153be0:
    // 0x153be0: 0x948200a0  lhu         $v0, 0xA0($a0)
    ctx->pc = 0x153be0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 160)));
    // 0x153be4: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x153be4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x153be8: 0x948300a2  lhu         $v1, 0xA2($a0)
    ctx->pc = 0x153be8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 162)));
    // 0x153bec: 0xa4c30000  sh          $v1, 0x0($a2)
    ctx->pc = 0x153becu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x153bf0: 0x948200a4  lhu         $v0, 0xA4($a0)
    ctx->pc = 0x153bf0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 164)));
    // 0x153bf4: 0x3e00008  jr          $ra
    ctx->pc = 0x153BF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x153BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153BF4u;
        // 0x153bf8: 0xa4e20000  sh          $v0, 0x0($a3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153BF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153BFCu;
    // 0x153bfc: 0x0  nop
    ctx->pc = 0x153bfcu;
    // NOP
label_153c00:
    // 0x153c00: 0xa48700a4  sh          $a3, 0xA4($a0)
    ctx->pc = 0x153c00u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 164), (uint16_t)GPR_U32(ctx, 7));
    // 0x153c04: 0xa48500a0  sh          $a1, 0xA0($a0)
    ctx->pc = 0x153c04u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 160), (uint16_t)GPR_U32(ctx, 5));
    // 0x153c08: 0x3e00008  jr          $ra
    ctx->pc = 0x153C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x153C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153C08u;
        // 0x153c0c: 0xa48600a2  sh          $a2, 0xA2($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 162), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153C08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153C10u;
}
