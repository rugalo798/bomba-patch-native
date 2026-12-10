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

// Function: sub_002F6690
// Address: 0x2f6690 - 0x2f6750
void sub_002F6690_0x2f6690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F6690_0x2f6690");
#endif

    switch (ctx->pc) {
        case 0x2f66a4u: goto label_2f66a4;
        case 0x2f66b8u: goto label_2f66b8;
        case 0x2f66c0u: goto label_2f66c0;
        case 0x2f66c8u: goto label_2f66c8;
        case 0x2f66dcu: goto label_2f66dc;
        case 0x2f6718u: goto label_2f6718;
        case 0x2f6720u: goto label_2f6720;
        case 0x2f6734u: goto label_2f6734;
        default: break;
    }

    ctx->pc = 0x2f6690u;

    // 0x2f6690: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2f6690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2f6694: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f6694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2f6698: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f6698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f669c: 0xc2fb378  jal         func_BECDE0
    ctx->pc = 0x2F669Cu;
    SET_GPR_U32(ctx, 31, 0x2F66A4u);
    ctx->pc = 0x2F66A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F669Cu;
    // 0x2f66a0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBECDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBECDE0u, 0x2F669Cu, 0x2F66A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F66A4u;
label_2f66a4:
    // 0x2f66a4: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x2f66a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2f66a8: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x2f66a8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x2f66ac: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F66ACu;
    {
        const bool branch_taken_0x2f66ac = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x2f66ac) {
            ctx->pc = 0x2F66C0u;
            goto label_2f66c0;
        }
    }
    ctx->pc = 0x2F66B4u;
    // 0x2f66b4: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x2f66b4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_2f66b8:
    // 0x2f66b8: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x2F66B8u;
    {
        const bool branch_taken_0x2f66b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F66BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F66B8u;
        // 0x2f66bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f66b8) {
            ctx->pc = 0x2F6734u;
            goto label_2f6734;
        }
    }
    ctx->pc = 0x2F66C0u;
label_2f66c0:
    // 0x2f66c0: 0xc2fb384  jal         func_BECE10
    ctx->pc = 0x2F66C0u;
    SET_GPR_U32(ctx, 31, 0x2F66C8u);
    ctx->pc = 0xBECE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBECE10u, 0x2F66C0u, 0x2F66C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F66C8u;
label_2f66c8:
    // 0x2f66c8: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x2f66c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2f66cc: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x2f66ccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x2f66d0: 0x4420011  bltzl       $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2F66D0u;
    {
        const bool branch_taken_0x2f66d0 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x2f66d0) {
            ctx->pc = 0x2F66D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F66D0u;
            // 0x2f66d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F6718u;
            goto label_2f6718;
        }
    }
    ctx->pc = 0x2F66D8u;
    // 0x2f66d8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2f66d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2f66dc:
    // 0x2f66dc: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x2f66dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2f66e0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2f66e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2f66e4: 0x2402008b  addiu       $v0, $zero, 0x8B
    ctx->pc = 0x2f66e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    // 0x2f66e8: 0x246314e3  addiu       $v1, $v1, 0x14E3
    ctx->pc = 0x2f66e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5347));
    // 0x2f66ec: 0xa22018  mult        $a0, $a1, $v0
    ctx->pc = 0x2f66ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2f66f0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f66f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f66f4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f66f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f66f8: 0x244218f8  addiu       $v0, $v0, 0x18F8
    ctx->pc = 0x2f66f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6392));
    // 0x2f66fc: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2f66fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f6700: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x2f6700u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2f6704: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2f6704u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2f6708: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f6708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f670c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x2f670cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2f6710: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x2F6710u;
    {
        const bool branch_taken_0x2f6710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6710u;
        // 0x2f6714: 0xa2020000  sb          $v0, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6710) {
            ctx->pc = 0x2F66B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f66b8;
        }
    }
    ctx->pc = 0x2F6718u;
label_2f6718:
    // 0x2f6718: 0xc31130c  jal         func_C44C30
    ctx->pc = 0x2F6718u;
    SET_GPR_U32(ctx, 31, 0x2F6720u);
    ctx->pc = 0xC44C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC44C30u, 0x2F6718u, 0x2F6720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6720u;
label_2f6720:
    // 0x2f6720: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2f6720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f6724: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2f6724u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f6728: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x2f6728u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x2f672c: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x2F672Cu;
    {
        const bool branch_taken_0x2f672c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F672Cu;
        // 0x2f6730: 0x308200ff  andi        $v0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f672c) {
            ctx->pc = 0x2F66DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f66dc;
        }
    }
    ctx->pc = 0x2F6734u;
label_2f6734:
    // 0x2f6734: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f6734u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f6738: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f6738u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f673c: 0x3e00008  jr          $ra
    ctx->pc = 0x2F673Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F6740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F673Cu;
        // 0x2f6740: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F673Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F6744u;
    // 0x2f6744: 0x0  nop
    ctx->pc = 0x2f6744u;
    // NOP
    // 0x2f6748: 0x0  nop
    ctx->pc = 0x2f6748u;
    // NOP
    // 0x2f674c: 0x0  nop
    ctx->pc = 0x2f674cu;
    // NOP
    ctx->pc = 0x2f6750u;
}
