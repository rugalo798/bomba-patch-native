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

// Function: sub_002E68D0
// Address: 0x2e68d0 - 0x2e69e0
void sub_002E68D0_0x2e68d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E68D0_0x2e68d0");
#endif

    switch (ctx->pc) {
        case 0x2e68e4u: goto label_2e68e4;
        case 0x2e68fcu: goto label_2e68fc;
        case 0x2e6914u: goto label_2e6914;
        case 0x2e691cu: goto label_2e691c;
        case 0x2e6930u: goto label_2e6930;
        case 0x2e694cu: goto label_2e694c;
        case 0x2e6964u: goto label_2e6964;
        case 0x2e6980u: goto label_2e6980;
        case 0x2e6998u: goto label_2e6998;
        case 0x2e69b4u: goto label_2e69b4;
        case 0x2e69ccu: goto label_2e69cc;
        default: break;
    }

    ctx->pc = 0x2e68d0u;

    // 0x2e68d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2e68d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2e68d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e68d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2e68d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e68d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e68dc: 0xc08c3f4  jal         func_230FD0
    ctx->pc = 0x2E68DCu;
    SET_GPR_U32(ctx, 31, 0x2E68E4u);
    ctx->pc = 0x2E68E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E68DCu;
    // 0x2e68e0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x230FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230FD0u, 0x2E68DCu, 0x2E68E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E68E4u;
label_2e68e4:
    // 0x2e68e4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2e68e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2e68e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e68e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e68ec: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2E68ECu;
    {
        const bool branch_taken_0x2e68ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e68ec) {
            ctx->pc = 0x2E690Cu;
            goto label_2e690c;
        }
    }
    ctx->pc = 0x2E68F4u;
    // 0x2e68f4: 0xc08c3dc  jal         func_230F70
    ctx->pc = 0x2E68F4u;
    SET_GPR_U32(ctx, 31, 0x2E68FCu);
    ctx->pc = 0x230F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230F70u, 0x2E68F4u, 0x2E68FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E68FCu;
label_2e68fc:
    // 0x2e68fc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2e68fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2e6900: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e6900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e6904: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E6904u;
    {
        const bool branch_taken_0x2e6904 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e6904) {
            ctx->pc = 0x2E6914u;
            goto label_2e6914;
        }
    }
    ctx->pc = 0x2E690Cu;
label_2e690c:
    // 0x2e690c: 0xc0bbb40  jal         func_2EED00
    ctx->pc = 0x2E690Cu;
    SET_GPR_U32(ctx, 31, 0x2E6914u);
    ctx->pc = 0x2E6910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E690Cu;
    // 0x2e6910: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED00u, 0x2E690Cu, 0x2E6914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6914u;
label_2e6914:
    // 0x2e6914: 0xc08c4c0  jal         func_231300
    ctx->pc = 0x2E6914u;
    SET_GPR_U32(ctx, 31, 0x2E691Cu);
    ctx->pc = 0x231300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231300u, 0x2E6914u, 0x2E691Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E691Cu;
label_2e691c:
    // 0x2e691c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2e691cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2e6920: 0x24100058  addiu       $s0, $zero, 0x58
    ctx->pc = 0x2e6920u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x2e6924: 0x2402005c  addiu       $v0, $zero, 0x5C
    ctx->pc = 0x2e6924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x2e6928: 0xc235308  jal         func_8D4C20
    ctx->pc = 0x2E6928u;
    SET_GPR_U32(ctx, 31, 0x2E6930u);
    ctx->pc = 0x2E692Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E6928u;
    // 0x2e692c: 0x43800b  movn        $s0, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D4C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D4C20u, 0x2E6928u, 0x2E6930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6930u;
label_2e6930:
    // 0x2e6930: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x2e6930u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2e6934: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x2e6934u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x2e6938: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e6938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e693c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2E693Cu;
    {
        const bool branch_taken_0x2e693c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e693c) {
            ctx->pc = 0x2E695Cu;
            goto label_2e695c;
        }
    }
    ctx->pc = 0x2E6944u;
    // 0x2e6944: 0xc08c4c0  jal         func_231300
    ctx->pc = 0x2E6944u;
    SET_GPR_U32(ctx, 31, 0x2E694Cu);
    ctx->pc = 0x231300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231300u, 0x2E6944u, 0x2E694Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E694Cu;
label_2e694c:
    // 0x2e694c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2e694cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2e6950: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2E6950u;
    {
        const bool branch_taken_0x2e6950 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e6950) {
            ctx->pc = 0x2E6954u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E6950u;
            // 0x2e6954: 0x2410005d  addiu       $s0, $zero, 0x5D (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E695Cu;
            goto label_2e695c;
        }
    }
    ctx->pc = 0x2E6958u;
    // 0x2e6958: 0x24100059  addiu       $s0, $zero, 0x59
    ctx->pc = 0x2e6958u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
label_2e695c:
    // 0x2e695c: 0xc2352f0  jal         func_8D4BC0
    ctx->pc = 0x2E695Cu;
    SET_GPR_U32(ctx, 31, 0x2E6964u);
    ctx->pc = 0x8D4BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D4BC0u, 0x2E695Cu, 0x2E6964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6964u;
label_2e6964:
    // 0x2e6964: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x2e6964u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2e6968: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x2e6968u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x2e696c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e696cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e6970: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2E6970u;
    {
        const bool branch_taken_0x2e6970 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e6970) {
            ctx->pc = 0x2E6990u;
            goto label_2e6990;
        }
    }
    ctx->pc = 0x2E6978u;
    // 0x2e6978: 0xc08c4c0  jal         func_231300
    ctx->pc = 0x2E6978u;
    SET_GPR_U32(ctx, 31, 0x2E6980u);
    ctx->pc = 0x231300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231300u, 0x2E6978u, 0x2E6980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6980u;
label_2e6980:
    // 0x2e6980: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2e6980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2e6984: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2E6984u;
    {
        const bool branch_taken_0x2e6984 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e6984) {
            ctx->pc = 0x2E6988u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E6984u;
            // 0x2e6988: 0x2410005e  addiu       $s0, $zero, 0x5E (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E6990u;
            goto label_2e6990;
        }
    }
    ctx->pc = 0x2E698Cu;
    // 0x2e698c: 0x2410005a  addiu       $s0, $zero, 0x5A
    ctx->pc = 0x2e698cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
label_2e6990:
    // 0x2e6990: 0xc2352e4  jal         func_8D4B90
    ctx->pc = 0x2E6990u;
    SET_GPR_U32(ctx, 31, 0x2E6998u);
    ctx->pc = 0x8D4B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D4B90u, 0x2E6990u, 0x2E6998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6998u;
label_2e6998:
    // 0x2e6998: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x2e6998u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2e699c: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x2e699cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x2e69a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e69a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e69a4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2E69A4u;
    {
        const bool branch_taken_0x2e69a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e69a4) {
            ctx->pc = 0x2E69C4u;
            goto label_2e69c4;
        }
    }
    ctx->pc = 0x2E69ACu;
    // 0x2e69ac: 0xc08c4c0  jal         func_231300
    ctx->pc = 0x2E69ACu;
    SET_GPR_U32(ctx, 31, 0x2E69B4u);
    ctx->pc = 0x231300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231300u, 0x2E69ACu, 0x2E69B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E69B4u;
label_2e69b4:
    // 0x2e69b4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2e69b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2e69b8: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2E69B8u;
    {
        const bool branch_taken_0x2e69b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e69b8) {
            ctx->pc = 0x2E69BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E69B8u;
            // 0x2e69bc: 0x2410005f  addiu       $s0, $zero, 0x5F (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E69C4u;
            goto label_2e69c4;
        }
    }
    ctx->pc = 0x2E69C0u;
    // 0x2e69c0: 0x2410005b  addiu       $s0, $zero, 0x5B
    ctx->pc = 0x2e69c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
label_2e69c4:
    // 0x2e69c4: 0xc0b0ac4  jal         func_2C2B10
    ctx->pc = 0x2E69C4u;
    SET_GPR_U32(ctx, 31, 0x2E69CCu);
    ctx->pc = 0x2E69C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E69C4u;
    // 0x2e69c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2B10u, 0x2E69C4u, 0x2E69CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E69CCu;
label_2e69cc:
    // 0x2e69cc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e69ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e69d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e69d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e69d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e69d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e69d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2E69D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E69DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E69D8u;
        // 0x2e69dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E69D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E69E0u;
}
