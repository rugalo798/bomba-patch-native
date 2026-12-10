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

// Function: sub_0011EC58
// Address: 0x11ec58 - 0x11ed00
void sub_0011EC58_0x11ec58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011EC58_0x11ec58");
#endif

    switch (ctx->pc) {
        case 0x11ec80u: goto label_11ec80;
        case 0x11ec90u: goto label_11ec90;
        case 0x11eca0u: goto label_11eca0;
        case 0x11ecc0u: goto label_11ecc0;
        case 0x11ecdcu: goto label_11ecdc;
        case 0x11ececu: goto label_11ecec;
        default: break;
    }

    ctx->pc = 0x11ec58u;

    // 0x11ec58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x11ec58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x11ec5c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11ec5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11ec60: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x11ec60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ec64: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x11ec64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x11ec68: 0x10203f  dsra32      $a0, $s0, 0
    ctx->pc = 0x11ec68u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x11ec6c: 0x341181e0  ori         $s1, $zero, 0x81E0
    ctx->pc = 0x11ec6cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33248);
    // 0x11ec70: 0x118bfc  dsll32      $s1, $s1, 15
    ctx->pc = 0x11ec70u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << (32 + 15));
    // 0x11ec74: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x11ec74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x11ec78: 0xc047ef8  jal         func_11FBE0
    ctx->pc = 0x11EC78u;
    SET_GPR_U32(ctx, 31, 0x11EC80u);
    ctx->pc = 0x11FBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FBE0u, 0x11EC78u, 0x11EC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EC80u;
label_11ec80:
    // 0x11ec80: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11ec80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ec84: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x11ec84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ec88: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x11EC88u;
    SET_GPR_U32(ctx, 31, 0x11EC90u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x11EC88u, 0x11EC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EC90u;
label_11ec90:
    // 0x11ec90: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x11ec90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ec94: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11ec94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ec98: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x11EC98u;
    SET_GPR_U32(ctx, 31, 0x11ECA0u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x11EC98u, 0x11ECA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11ECA0u;
label_11eca0:
    // 0x11eca0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x11eca0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11eca4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x11eca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x11eca8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x11eca8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x11ecac: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x11ecacu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x11ecb0: 0x10803c  dsll32      $s0, $s0, 0
    ctx->pc = 0x11ecb0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 0));
    // 0x11ecb4: 0x10803f  dsra32      $s0, $s0, 0
    ctx->pc = 0x11ecb4u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x11ecb8: 0xc047ef8  jal         func_11FBE0
    ctx->pc = 0x11ECB8u;
    SET_GPR_U32(ctx, 31, 0x11ECC0u);
    ctx->pc = 0x11ECBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11ECB8u;
    // 0x11ecbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FBE0u, 0x11ECB8u, 0x11ECC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11ECC0u;
label_11ecc0:
    // 0x11ecc0: 0x340583e0  ori         $a1, $zero, 0x83E0
    ctx->pc = 0x11ecc0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33760);
    // 0x11ecc4: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x11ecc4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
    // 0x11ecc8: 0x6010004  bgez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x11ECC8u;
    {
        const bool branch_taken_0x11ecc8 = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x11ecc8) {
            ctx->pc = 0x11ECDCu;
            goto label_11ecdc;
        }
    }
    ctx->pc = 0x11ECD0u;
    // 0x11ecd0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11ecd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ecd4: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x11ECD4u;
    SET_GPR_U32(ctx, 31, 0x11ECDCu);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x11ECD4u, 0x11ECDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11ECDCu;
label_11ecdc:
    // 0x11ecdc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11ecdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ece0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11ece0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ece4: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x11ECE4u;
    SET_GPR_U32(ctx, 31, 0x11ECECu);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x11ECE4u, 0x11ECECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11ECECu;
label_11ecec:
    // 0x11ecec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11ececu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11ecf0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x11ecf0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11ecf4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x11ecf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11ecf8: 0x3e00008  jr          $ra
    ctx->pc = 0x11ECF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11ECFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11ECF8u;
        // 0x11ecfc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11ECF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11ED00u;
}
