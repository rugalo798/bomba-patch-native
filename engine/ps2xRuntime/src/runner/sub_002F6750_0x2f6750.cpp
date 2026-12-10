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

// Function: sub_002F6750
// Address: 0x2f6750 - 0x2f6810
void sub_002F6750_0x2f6750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F6750_0x2f6750");
#endif

    switch (ctx->pc) {
        case 0x2f6764u: goto label_2f6764;
        case 0x2f6778u: goto label_2f6778;
        case 0x2f6780u: goto label_2f6780;
        case 0x2f6788u: goto label_2f6788;
        case 0x2f679cu: goto label_2f679c;
        case 0x2f67d8u: goto label_2f67d8;
        case 0x2f67e0u: goto label_2f67e0;
        case 0x2f67f4u: goto label_2f67f4;
        default: break;
    }

    ctx->pc = 0x2f6750u;

    // 0x2f6750: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2f6750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2f6754: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f6754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2f6758: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f6758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f675c: 0xc2fb36c  jal         func_BECDB0
    ctx->pc = 0x2F675Cu;
    SET_GPR_U32(ctx, 31, 0x2F6764u);
    ctx->pc = 0x2F6760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F675Cu;
    // 0x2f6760: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBECDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBECDB0u, 0x2F675Cu, 0x2F6764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6764u;
label_2f6764:
    // 0x2f6764: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x2f6764u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2f6768: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x2f6768u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x2f676c: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F676Cu;
    {
        const bool branch_taken_0x2f676c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x2f676c) {
            ctx->pc = 0x2F6780u;
            goto label_2f6780;
        }
    }
    ctx->pc = 0x2F6774u;
    // 0x2f6774: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x2f6774u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_2f6778:
    // 0x2f6778: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x2F6778u;
    {
        const bool branch_taken_0x2f6778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F677Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6778u;
        // 0x2f677c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6778) {
            ctx->pc = 0x2F67F4u;
            goto label_2f67f4;
        }
    }
    ctx->pc = 0x2F6780u;
label_2f6780:
    // 0x2f6780: 0xc2fb384  jal         func_BECE10
    ctx->pc = 0x2F6780u;
    SET_GPR_U32(ctx, 31, 0x2F6788u);
    ctx->pc = 0xBECE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBECE10u, 0x2F6780u, 0x2F6788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6788u;
label_2f6788:
    // 0x2f6788: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x2f6788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2f678c: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x2f678cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x2f6790: 0x4420011  bltzl       $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2F6790u;
    {
        const bool branch_taken_0x2f6790 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x2f6790) {
            ctx->pc = 0x2F6794u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F6790u;
            // 0x2f6794: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F67D8u;
            goto label_2f67d8;
        }
    }
    ctx->pc = 0x2F6798u;
    // 0x2f6798: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2f6798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2f679c:
    // 0x2f679c: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x2f679cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2f67a0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2f67a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2f67a4: 0x2402008b  addiu       $v0, $zero, 0x8B
    ctx->pc = 0x2f67a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    // 0x2f67a8: 0x246314e2  addiu       $v1, $v1, 0x14E2
    ctx->pc = 0x2f67a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5346));
    // 0x2f67ac: 0xa22018  mult        $a0, $a1, $v0
    ctx->pc = 0x2f67acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2f67b0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f67b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f67b4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f67b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f67b8: 0x244218f8  addiu       $v0, $v0, 0x18F8
    ctx->pc = 0x2f67b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6392));
    // 0x2f67bc: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2f67bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f67c0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x2f67c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2f67c4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2f67c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2f67c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f67c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f67cc: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x2f67ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2f67d0: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x2F67D0u;
    {
        const bool branch_taken_0x2f67d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F67D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F67D0u;
        // 0x2f67d4: 0xa2020000  sb          $v0, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f67d0) {
            ctx->pc = 0x2F6778u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f6778;
        }
    }
    ctx->pc = 0x2F67D8u;
label_2f67d8:
    // 0x2f67d8: 0xc31130c  jal         func_C44C30
    ctx->pc = 0x2F67D8u;
    SET_GPR_U32(ctx, 31, 0x2F67E0u);
    ctx->pc = 0xC44C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC44C30u, 0x2F67D8u, 0x2F67E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F67E0u;
label_2f67e0:
    // 0x2f67e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2f67e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f67e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2f67e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f67e8: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x2f67e8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x2f67ec: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x2F67ECu;
    {
        const bool branch_taken_0x2f67ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F67F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F67ECu;
        // 0x2f67f0: 0x308200ff  andi        $v0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f67ec) {
            ctx->pc = 0x2F679Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f679c;
        }
    }
    ctx->pc = 0x2F67F4u;
label_2f67f4:
    // 0x2f67f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f67f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f67f8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f67f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f67fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2F67FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F6800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F67FCu;
        // 0x2f6800: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F67FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F6804u;
    // 0x2f6804: 0x0  nop
    ctx->pc = 0x2f6804u;
    // NOP
    // 0x2f6808: 0x0  nop
    ctx->pc = 0x2f6808u;
    // NOP
    // 0x2f680c: 0x0  nop
    ctx->pc = 0x2f680cu;
    // NOP
    ctx->pc = 0x2f6810u;
}
