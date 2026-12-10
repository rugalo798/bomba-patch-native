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

// Function: sub_001788B0
// Address: 0x1788b0 - 0x178960
void sub_001788B0_0x1788b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001788B0_0x1788b0");
#endif

    switch (ctx->pc) {
        case 0x178924u: goto label_178924;
        case 0x178930u: goto label_178930;
        case 0x178948u: goto label_178948;
        default: break;
    }

    ctx->pc = 0x1788b0u;

    // 0x1788b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1788b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1788b4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1788b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1788b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1788b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1788bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1788bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1788c0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1788c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1788c4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1788c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1788c8: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x1788c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1788cc: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x1788ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1788d0: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x1788d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1788d4: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x1788d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x1788d8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1788d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1788dc: 0xa3a2004c  sb          $v0, 0x4C($sp)
    ctx->pc = 0x1788dcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 76), (uint8_t)GPR_U32(ctx, 2));
    // 0x1788e0: 0x94c20000  lhu         $v0, 0x0($a2)
    ctx->pc = 0x1788e0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1788e4: 0x215bc  dsll32      $v0, $v0, 22
    ctx->pc = 0x1788e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 22));
    // 0x1788e8: 0x216fe  dsrl32      $v0, $v0, 27
    ctx->pc = 0x1788e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 27));
    // 0x1788ec: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1788ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1788f0: 0xa3a2004d  sb          $v0, 0x4D($sp)
    ctx->pc = 0x1788f0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 77), (uint8_t)GPR_U32(ctx, 2));
    // 0x1788f4: 0x90c20001  lbu         $v0, 0x1($a2)
    ctx->pc = 0x1788f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x1788f8: 0x2167c  dsll32      $v0, $v0, 25
    ctx->pc = 0x1788f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 25));
    // 0x1788fc: 0x216fe  dsrl32      $v0, $v0, 27
    ctx->pc = 0x1788fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 27));
    // 0x178900: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x178900u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x178904: 0xa3a2004e  sb          $v0, 0x4E($sp)
    ctx->pc = 0x178904u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 78), (uint8_t)GPR_U32(ctx, 2));
    // 0x178908: 0x90c20001  lbu         $v0, 0x1($a2)
    ctx->pc = 0x178908u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x17890c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x17890cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x178910: 0x21ffe  dsrl32      $v1, $v0, 31
    ctx->pc = 0x178910u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x178914: 0x31200  sll         $v0, $v1, 8
    ctx->pc = 0x178914u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x178918: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x178918u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17891c: 0xc050250  jal         func_140940
    ctx->pc = 0x17891Cu;
    SET_GPR_U32(ctx, 31, 0x178924u);
    ctx->pc = 0x178920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17891Cu;
    // 0x178920: 0xa3a2004f  sb          $v0, 0x4F($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 79), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x17891Cu, 0x178924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178924u;
label_178924:
    // 0x178924: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x178924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178928: 0xc050250  jal         func_140940
    ctx->pc = 0x178928u;
    SET_GPR_U32(ctx, 31, 0x178930u);
    ctx->pc = 0x17892Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178928u;
    // 0x17892c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x178928u, 0x178930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178930u;
label_178930:
    // 0x178930: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x178930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178934: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x178934u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178938: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x178938u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17893c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x17893cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178940: 0xc052c28  jal         func_14B0A0
    ctx->pc = 0x178940u;
    SET_GPR_U32(ctx, 31, 0x178948u);
    ctx->pc = 0x178944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178940u;
    // 0x178944: 0x27a6004c  addiu       $a2, $sp, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B0A0u, 0x178940u, 0x178948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178948u;
label_178948:
    // 0x178948: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x178948u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17894c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17894cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x178950: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x178950u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x178954: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x178954u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x178958: 0x3e00008  jr          $ra
    ctx->pc = 0x178958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17895Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178958u;
        // 0x17895c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x178958u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x178960u;
}
