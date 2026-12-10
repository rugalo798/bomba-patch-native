#include <stdexcept>
#include <cstdio>
#include <cstdlib>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0024B4F0
// Address: 0x24b4f0 - 0x24b560
void sub_0024B4F0_0x24b4f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024B4F0_0x24b4f0");
#endif

    if (std::getenv("PS2X_LOAD_LOG") != nullptr && ctx->pc == 0x24b4f0u) {
        static uint64_t s_calls = 0;
        ++s_calls;
        if (s_calls <= 40u) {
            std::fprintf(stderr, "[sifdma] n=%llu src=0x%x dst=0x%x size=%u\n",
                         (unsigned long long)s_calls,
                         (unsigned)getRegU32(ctx, 4), (unsigned)getRegU32(ctx, 5),
                         (unsigned)getRegU32(ctx, 6));
        }
    }

    switch (ctx->pc) {
        case 0x24b518u: goto label_24b518;
        case 0x24b548u: goto label_24b548;
        default: break;
    }

    ctx->pc = 0x24b4f0u;

    // 0x24b4f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x24b4f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x24b4f4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x24b4f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x24b4f8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x24b4f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x24b4fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24b4fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24b500: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x24b500u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b504: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24b504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24b508: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x24b508u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b50c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x24b50cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b510: 0xc041578  jal         func_1055E0
    ctx->pc = 0x24B510u;
    SET_GPR_U32(ctx, 31, 0x24B518u);
    ctx->pc = 0x24B514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B510u;
    // 0x24b514: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1055E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1055E0u, 0x24B510u, 0x24B518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B518u;
label_24b518:
    // 0x24b518: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24b518u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24b51c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24b51cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24b520: 0xac72c020  sw          $s2, -0x3FE0($v1)
    ctx->pc = 0x24b520u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x56C020u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56C020u, _value); } while (0);
    // 0x24b524: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24b524u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24b528: 0xac51c024  sw          $s1, -0x3FDC($v0)
    ctx->pc = 0x24b528u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x56C024u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56C024u, _value); } while (0);
    // 0x24b52c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24b52cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24b530: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24b530u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24b534: 0xac70c028  sw          $s0, -0x3FD8($v1)
    ctx->pc = 0x24b534u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x56C028u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56C028u, _value); } while (0);
    // 0x24b538: 0x2484c020  addiu       $a0, $a0, -0x3FE0
    ctx->pc = 0x24b538u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950944));
    // 0x24b53c: 0xac40c02c  sw          $zero, -0x3FD4($v0)
    ctx->pc = 0x24b53cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56C02Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56C02Cu, _value); } while (0);
    // 0x24b540: 0xc0415c8  jal         func_105720
    ctx->pc = 0x24B540u;
    SET_GPR_U32(ctx, 31, 0x24B548u);
    ctx->pc = 0x24B544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B540u;
    // 0x24b544: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105720u, 0x24B540u, 0x24B548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B548u;
label_24b548:
    if (std::getenv("PS2X_LOAD_LOG") != nullptr) {
        static uint64_t s_ret = 0;
        ++s_ret;
        if (s_ret <= 40u) {
            std::fprintf(stderr, "[sifdma] n=%llu -> id=0x%x\n",
                         (unsigned long long)s_ret, (unsigned)getRegU32(ctx, 2));
        }
    }
    // 0x24b548: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x24b548u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24b54c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x24b54cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24b550: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24b550u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24b554: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24b554u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24b558: 0x3e00008  jr          $ra
    ctx->pc = 0x24B558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24B55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B558u;
        // 0x24b55c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24B560u;
}
