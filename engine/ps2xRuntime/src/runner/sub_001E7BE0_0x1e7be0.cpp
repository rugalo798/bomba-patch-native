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

// Function: sub_001E7BE0
// Address: 0x1e7be0 - 0x1e7cd0
void sub_001E7BE0_0x1e7be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E7BE0_0x1e7be0");
#endif

    switch (ctx->pc) {
        case 0x1e7c28u: goto label_1e7c28;
        case 0x1e7c30u: goto label_1e7c30;
        case 0x1e7c94u: goto label_1e7c94;
        case 0x1e7ca4u: goto label_1e7ca4;
        case 0x1e7cacu: goto label_1e7cac;
        default: break;
    }

    ctx->pc = 0x1e7be0u;

    // 0x1e7be0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1e7be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1e7be4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1e7be4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1e7be8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e7be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e7bec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e7becu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e7bf0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1e7bf0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7bf4: 0x90820055  lbu         $v0, 0x55($a0)
    ctx->pc = 0x1e7bf4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 85)));
    // 0x1e7bf8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1e7bf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1e7bfc: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1E7BFCu;
    {
        const bool branch_taken_0x1e7bfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7BFCu;
        // 0x1e7c00: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7bfc) {
            ctx->pc = 0x1E7C94u;
            goto label_1e7c94;
        }
    }
    ctx->pc = 0x1E7C04u;
    // 0x1e7c04: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x1e7c04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x1e7c08: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1e7c08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1e7c0c: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1E7C0Cu;
    {
        const bool branch_taken_0x1e7c0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7c0c) {
            ctx->pc = 0x1E7C94u;
            goto label_1e7c94;
        }
    }
    ctx->pc = 0x1E7C14u;
    // 0x1e7c14: 0x92220054  lbu         $v0, 0x54($s1)
    ctx->pc = 0x1e7c14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x1e7c18: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E7C18u;
    {
        const bool branch_taken_0x1e7c18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7c18) {
            ctx->pc = 0x1E7C1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E7C18u;
            // 0x1e7c1c: 0xc6010004  lwc1        $f1, 0x4($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E7C30u;
            goto label_1e7c30;
        }
    }
    ctx->pc = 0x1E7C20u;
    // 0x1e7c20: 0xc0770c0  jal         func_1DC300
    ctx->pc = 0x1E7C20u;
    SET_GPR_U32(ctx, 31, 0x1E7C28u);
    ctx->pc = 0x1E7C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7C20u;
    // 0x1e7c24: 0x8e240048  lw          $a0, 0x48($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC300u, 0x1E7C20u, 0x1E7C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7C28u;
label_1e7c28:
    // 0x1e7c28: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1E7C28u;
    {
        const bool branch_taken_0x1e7c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7C28u;
        // 0x1e7c2c: 0xa2200001  sb          $zero, 0x1($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7c28) {
            ctx->pc = 0x1E7C98u;
            goto label_1e7c98;
        }
    }
    ctx->pc = 0x1E7C30u;
label_1e7c30:
    // 0x1e7c30: 0x8622004c  lh          $v0, 0x4C($s1)
    ctx->pc = 0x1e7c30u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x1e7c34: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x1e7c34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e7c38: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1e7c38u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1e7c3c: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x1e7c3cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1e7c40: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1e7c40u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1e7c44: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x1e7c44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1e7c48: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1e7c48u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1e7c4c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1e7c4cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1e7c50: 0x0  nop
    ctx->pc = 0x1e7c50u;
    // NOP
    // 0x1e7c54: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1e7c54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1e7c58: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1e7c58u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1e7c5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e7c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e7c60: 0xa7a20038  sh          $v0, 0x38($sp)
    ctx->pc = 0x1e7c60u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 56), (uint16_t)GPR_U32(ctx, 2));
    // 0x1e7c64: 0x8622004e  lh          $v0, 0x4E($s1)
    ctx->pc = 0x1e7c64u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 78)));
    // 0x1e7c68: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1e7c68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1e7c6c: 0xa7a2003a  sh          $v0, 0x3A($sp)
    ctx->pc = 0x1e7c6cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 58), (uint16_t)GPR_U32(ctx, 2));
    // 0x1e7c70: 0x86220050  lh          $v0, 0x50($s1)
    ctx->pc = 0x1e7c70u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x1e7c74: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e7c74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e7c78: 0xa7a2003c  sh          $v0, 0x3C($sp)
    ctx->pc = 0x1e7c78u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 60), (uint16_t)GPR_U32(ctx, 2));
    // 0x1e7c7c: 0x86220052  lh          $v0, 0x52($s1)
    ctx->pc = 0x1e7c7cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 82)));
    // 0x1e7c80: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1e7c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1e7c84: 0xa7a2003e  sh          $v0, 0x3E($sp)
    ctx->pc = 0x1e7c84u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 62), (uint16_t)GPR_U32(ctx, 2));
    // 0x1e7c88: 0x8e240048  lw          $a0, 0x48($s1)
    ctx->pc = 0x1e7c88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x1e7c8c: 0xc07704c  jal         func_1DC130
    ctx->pc = 0x1E7C8Cu;
    SET_GPR_U32(ctx, 31, 0x1E7C94u);
    ctx->pc = 0x1E7C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7C8Cu;
    // 0x1e7c90: 0x27a50038  addiu       $a1, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC130u, 0x1E7C8Cu, 0x1E7C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7C94u;
label_1e7c94:
    // 0x1e7c94: 0xa2200001  sb          $zero, 0x1($s1)
    ctx->pc = 0x1e7c94u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 0));
label_1e7c98:
    // 0x1e7c98: 0xc60c0008  lwc1        $f12, 0x8($s0)
    ctx->pc = 0x1e7c98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1e7c9c: 0xc07a8cc  jal         func_1EA330
    ctx->pc = 0x1E7C9Cu;
    SET_GPR_U32(ctx, 31, 0x1E7CA4u);
    ctx->pc = 0x1E7CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7C9Cu;
    // 0x1e7ca0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA330u, 0x1E7C9Cu, 0x1E7CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7CA4u;
label_1e7ca4:
    // 0x1e7ca4: 0xc076f98  jal         func_1DBE60
    ctx->pc = 0x1E7CA4u;
    SET_GPR_U32(ctx, 31, 0x1E7CACu);
    ctx->pc = 0x1E7CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7CA4u;
    // 0x1e7ca8: 0x8e240048  lw          $a0, 0x48($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBE60u, 0x1E7CA4u, 0x1E7CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7CACu;
label_1e7cac:
    // 0x1e7cac: 0x8e220048  lw          $v0, 0x48($s1)
    ctx->pc = 0x1e7cacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x1e7cb0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1e7cb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e7cb4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e7cb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e7cb8: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x1e7cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x1e7cbc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e7cbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e7cc0: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x1e7cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1e7cc4: 0x3e00008  jr          $ra
    ctx->pc = 0x1E7CC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E7CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7CC4u;
        // 0x1e7cc8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7CC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7CCCu;
    // 0x1e7ccc: 0x0  nop
    ctx->pc = 0x1e7cccu;
    // NOP
    ctx->pc = 0x1e7cd0u;
}
