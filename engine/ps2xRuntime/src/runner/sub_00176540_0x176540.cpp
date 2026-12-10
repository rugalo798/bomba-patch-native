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

// Function: sub_00176540
// Address: 0x176540 - 0x1765d0
void sub_00176540_0x176540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00176540_0x176540");
#endif

    switch (ctx->pc) {
        case 0x176550u: goto label_176550;
        case 0x17659cu: goto label_17659c;
        case 0x1765a8u: goto label_1765a8;
        default: break;
    }

    ctx->pc = 0x176540u;

    // 0x176540: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x176540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x176544: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x176544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x176548: 0xc05e564  jal         func_179590
    ctx->pc = 0x176548u;
    SET_GPR_U32(ctx, 31, 0x176550u);
    ctx->pc = 0x179590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179590u, 0x176548u, 0x176550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176550u;
label_176550:
    // 0x176550: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x176550u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x176554: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x176554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x176558: 0x786a8250  lq          $t2, -0x7DB0($v1)
    ctx->pc = 0x176558u;
    SET_GPR_VEC(ctx, 10, FAST_READ128(0x358250u));
    // 0x17655c: 0x3c064270  lui         $a2, 0x4270
    ctx->pc = 0x17655cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17008 << 16));
    // 0x176560: 0x78498260  lq          $t1, -0x7DA0($v0)
    ctx->pc = 0x176560u;
    SET_GPR_VEC(ctx, 9, FAST_READ128(0x358260u));
    // 0x176564: 0x3c05004f  lui         $a1, 0x4F
    ctx->pc = 0x176564u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)79 << 16));
    // 0x176568: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x176568u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x17656c: 0x44866000  mtc1        $a2, $f12
    ctx->pc = 0x17656cu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x176570: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x176570u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x176574: 0x7caa0a90  sq          $t2, 0xA90($a1)
    ctx->pc = 0x176574u;
    do { __m128i _value = (GPR_VEC(ctx, 10)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x4F0A90u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x4F0A90u, _value); } while (0);
    // 0x176578: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x176578u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x17657c: 0x78688270  lq          $t0, -0x7D90($v1)
    ctx->pc = 0x17657cu;
    SET_GPR_VEC(ctx, 8, FAST_READ128(0x358270u));
    // 0x176580: 0x78478280  lq          $a3, -0x7D80($v0)
    ctx->pc = 0x176580u;
    SET_GPR_VEC(ctx, 7, FAST_READ128(0x358280u));
    // 0x176584: 0x7c890aa0  sq          $t1, 0xAA0($a0)
    ctx->pc = 0x176584u;
    do { __m128i _value = (GPR_VEC(ctx, 9)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x4F0AA0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x4F0AA0u, _value); } while (0);
    // 0x176588: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x176588u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x17658c: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x17658cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x176590: 0x7c680ab0  sq          $t0, 0xAB0($v1)
    ctx->pc = 0x176590u;
    do { __m128i _value = (GPR_VEC(ctx, 8)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x4F0AB0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x4F0AB0u, _value); } while (0);
    // 0x176594: 0xc04b400  jal         func_12D000
    ctx->pc = 0x176594u;
    SET_GPR_U32(ctx, 31, 0x17659Cu);
    ctx->pc = 0x176598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176594u;
    // 0x176598: 0x7c470ac0  sq          $a3, 0xAC0($v0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 2), 2752), GPR_VEC(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12D000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12D000u, 0x176594u, 0x17659Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17659Cu;
label_17659c:
    // 0x17659c: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x17659cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1765a0: 0xc07253c  jal         func_1C94F0
    ctx->pc = 0x1765A0u;
    SET_GPR_U32(ctx, 31, 0x1765A8u);
    ctx->pc = 0x1765A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1765A0u;
    // 0x1765a4: 0x248496b0  addiu       $a0, $a0, -0x6950 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C94F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C94F0u, 0x1765A0u, 0x1765A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1765A8u;
label_1765a8:
    // 0x1765a8: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x1765a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1765ac: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x1765acu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1765b0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1765b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1765b4: 0x24630188  addiu       $v1, $v1, 0x188
    ctx->pc = 0x1765b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 392));
    // 0x1765b8: 0xaf839b54  sw          $v1, -0x64AC($gp)
    ctx->pc = 0x1765b8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941524), GPR_U32(ctx, 3));
    // 0x1765bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1765bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1765c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1765C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1765C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1765C0u;
        // 0x1765c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1765C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1765C8u;
    // 0x1765c8: 0x0  nop
    ctx->pc = 0x1765c8u;
    // NOP
    // 0x1765cc: 0x0  nop
    ctx->pc = 0x1765ccu;
    // NOP
    ctx->pc = 0x1765d0u;
}
