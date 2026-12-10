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

// Function: sub_00183C10
// Address: 0x183c10 - 0x183ce0
void sub_00183C10_0x183c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183C10_0x183c10");
#endif

    switch (ctx->pc) {
        case 0x183c74u: goto label_183c74;
        case 0x183cc0u: goto label_183cc0;
        default: break;
    }

    ctx->pc = 0x183c10u;

    // 0x183c10: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x183c10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x183c14: 0x8c42fb00  lw          $v0, -0x500($v0)
    ctx->pc = 0x183c14u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFB00u));
    // 0x183c18: 0x90420003  lbu         $v0, 0x3($v0)
    ctx->pc = 0x183c18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x183c1c: 0x3e00008  jr          $ra
    ctx->pc = 0x183C1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x183C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183C1Cu;
        // 0x183c20: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183C1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183C24u;
    // 0x183c24: 0x0  nop
    ctx->pc = 0x183c24u;
    // NOP
    // 0x183c28: 0x0  nop
    ctx->pc = 0x183c28u;
    // NOP
    // 0x183c2c: 0x0  nop
    ctx->pc = 0x183c2cu;
    // NOP
    // 0x183c30: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x183c30u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x183c34: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x183c34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x183c38: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x183c38u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x183c3c: 0x8c63fb00  lw          $v1, -0x500($v1)
    ctx->pc = 0x183c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFB00u));
    // 0x183c40: 0x90630007  lbu         $v1, 0x7($v1)
    ctx->pc = 0x183c40u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 7)));
    // 0x183c44: 0x5060000b  beql        $v1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x183C44u;
    {
        const bool branch_taken_0x183c44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x183c44) {
            ctx->pc = 0x183C48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x183C44u;
            // 0x183c48: 0x3c03c52c  lui         $v1, 0xC52C (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50476 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x183C74u;
            goto label_183c74;
        }
    }
    ctx->pc = 0x183C4Cu;
    // 0x183c4c: 0x3c05c52c  lui         $a1, 0xC52C
    ctx->pc = 0x183c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50476 << 16));
    // 0x183c50: 0x3c03452c  lui         $v1, 0x452C
    ctx->pc = 0x183c50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17708 << 16));
    // 0x183c54: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x183c54u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x183c58: 0xac83000c  sw          $v1, 0xC($a0)
    ctx->pc = 0x183c58u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
    // 0x183c5c: 0x3c05461f  lui         $a1, 0x461F
    ctx->pc = 0x183c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17951 << 16));
    // 0x183c60: 0xac850014  sw          $a1, 0x14($a0)
    ctx->pc = 0x183c60u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 5));
    // 0x183c64: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x183c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x183c68: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x183c68u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x183c6c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x183C6Cu;
    {
        const bool branch_taken_0x183c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x183C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183C6Cu;
        // 0x183c70: 0xac830018  sw          $v1, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183c6c) {
            ctx->pc = 0x183C90u;
            goto label_183c90;
        }
    }
    ctx->pc = 0x183C74u;
label_183c74:
    // 0x183c74: 0x3c05452c  lui         $a1, 0x452C
    ctx->pc = 0x183c74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17708 << 16));
    // 0x183c78: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x183c78u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x183c7c: 0x3c034616  lui         $v1, 0x4616
    ctx->pc = 0x183c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17942 << 16));
    // 0x183c80: 0xac85000c  sw          $a1, 0xC($a0)
    ctx->pc = 0x183c80u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 5));
    // 0x183c84: 0xac830014  sw          $v1, 0x14($a0)
    ctx->pc = 0x183c84u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 3));
    // 0x183c88: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x183c88u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x183c8c: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x183c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
label_183c90:
    // 0x183c90: 0x3e00008  jr          $ra
    ctx->pc = 0x183C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183C90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183C98u;
    // 0x183c98: 0x0  nop
    ctx->pc = 0x183c98u;
    // NOP
    // 0x183c9c: 0x0  nop
    ctx->pc = 0x183c9cu;
    // NOP
    // 0x183ca0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x183ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x183ca4: 0x8c42fb00  lw          $v0, -0x500($v0)
    ctx->pc = 0x183ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFB00u));
    // 0x183ca8: 0x9042000e  lbu         $v0, 0xE($v0)
    ctx->pc = 0x183ca8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x183cac: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x183CACu;
    {
        const bool branch_taken_0x183cac = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x183cac) {
            ctx->pc = 0x183CB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x183CACu;
            // 0x183cb0: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x183CC0u;
            goto label_183cc0;
        }
    }
    ctx->pc = 0x183CB4u;
    // 0x183cb4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x183cb4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x183cb8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x183CB8u;
    {
        const bool branch_taken_0x183cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x183CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183CB8u;
        // 0x183cbc: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x183cb8) {
            ctx->pc = 0x183CD8u;
            goto label_183cd8;
        }
    }
    ctx->pc = 0x183CC0u;
label_183cc0:
    // 0x183cc0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x183cc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x183cc4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x183cc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x183cc8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x183cc8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x183ccc: 0x0  nop
    ctx->pc = 0x183cccu;
    // NOP
    // 0x183cd0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x183cd0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x183cd4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x183cd4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_183cd8:
    // 0x183cd8: 0x3e00008  jr          $ra
    ctx->pc = 0x183CD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183CD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183CE0u;
}
