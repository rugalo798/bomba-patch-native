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

// Function: sub_00267A50
// Address: 0x267a50 - 0x267b00
void sub_00267A50_0x267a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00267A50_0x267a50");
#endif

    switch (ctx->pc) {
        case 0x267aa0u: goto label_267aa0;
        case 0x267ab4u: goto label_267ab4;
        case 0x267ad8u: goto label_267ad8;
        case 0x267aecu: goto label_267aec;
        default: break;
    }

    ctx->pc = 0x267a50u;

    // 0x267a50: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x267a50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x267a54: 0xa0602141  sb          $zero, 0x2141($v1)
    ctx->pc = 0x267a54u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x572141u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572141u, _value); } while (0);
    // 0x267a58: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x267a58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x267a5c: 0xa0602140  sb          $zero, 0x2140($v1)
    ctx->pc = 0x267a5cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x572140u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572140u, _value); } while (0);
    // 0x267a60: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x267a60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x267a64: 0xa0602154  sb          $zero, 0x2154($v1)
    ctx->pc = 0x267a64u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x572154u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572154u, _value); } while (0);
    // 0x267a68: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x267a68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x267a6c: 0x3e00008  jr          $ra
    ctx->pc = 0x267A6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x267A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267A6Cu;
        // 0x267a70: 0xa060214e  sb          $zero, 0x214E($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 8526), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267A6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x267A74u;
    // 0x267a74: 0x0  nop
    ctx->pc = 0x267a74u;
    // NOP
    // 0x267a78: 0x0  nop
    ctx->pc = 0x267a78u;
    // NOP
    // 0x267a7c: 0x0  nop
    ctx->pc = 0x267a7cu;
    // NOP
    // 0x267a80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x267a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x267a84: 0x3c024248  lui         $v0, 0x4248
    ctx->pc = 0x267a84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16968 << 16));
    // 0x267a88: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x267a88u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x267a8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x267a8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x267a90: 0x3c02467a  lui         $v0, 0x467A
    ctx->pc = 0x267a90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18042 << 16));
    // 0x267a94: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x267a94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x267a98: 0xc068294  jal         func_1A0A50
    ctx->pc = 0x267A98u;
    SET_GPR_U32(ctx, 31, 0x267AA0u);
    ctx->pc = 0x1A0A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0A50u, 0x267A98u, 0x267AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267AA0u;
label_267aa0:
    // 0x267aa0: 0x3c0244b2  lui         $v0, 0x44B2
    ctx->pc = 0x267aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17586 << 16));
    // 0x267aa4: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x267aa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x267aa8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x267aa8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x267aac: 0xc06827c  jal         func_1A09F0
    ctx->pc = 0x267AACu;
    SET_GPR_U32(ctx, 31, 0x267AB4u);
    ctx->pc = 0x1A09F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09F0u, 0x267AACu, 0x267AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267AB4u;
label_267ab4:
    // 0x267ab4: 0x3c02c61c  lui         $v0, 0xC61C
    ctx->pc = 0x267ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50716 << 16));
    // 0x267ab8: 0x34434000  ori         $v1, $v0, 0x4000
    ctx->pc = 0x267ab8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x267abc: 0x3c02459c  lui         $v0, 0x459C
    ctx->pc = 0x267abcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17820 << 16));
    // 0x267ac0: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x267ac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x267ac4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x267ac4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x267ac8: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x267ac8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x267acc: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x267accu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x267ad0: 0xc06825c  jal         func_1A0970
    ctx->pc = 0x267AD0u;
    SET_GPR_U32(ctx, 31, 0x267AD8u);
    ctx->pc = 0x1A0970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0970u, 0x267AD0u, 0x267AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267AD8u;
label_267ad8:
    // 0x267ad8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x267ad8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x267adc: 0x0  nop
    ctx->pc = 0x267adcu;
    // NOP
    // 0x267ae0: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x267ae0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x267ae4: 0xc068228  jal         func_1A08A0
    ctx->pc = 0x267AE4u;
    SET_GPR_U32(ctx, 31, 0x267AECu);
    ctx->pc = 0x267AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267AE4u;
    // 0x267ae8: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A08A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A08A0u, 0x267AE4u, 0x267AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267AECu;
label_267aec:
    // 0x267aec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x267aecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x267af0: 0x3e00008  jr          $ra
    ctx->pc = 0x267AF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x267AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267AF0u;
        // 0x267af4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267AF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x267AF8u;
    // 0x267af8: 0x0  nop
    ctx->pc = 0x267af8u;
    // NOP
    // 0x267afc: 0x0  nop
    ctx->pc = 0x267afcu;
    // NOP
    ctx->pc = 0x267b00u;
}
