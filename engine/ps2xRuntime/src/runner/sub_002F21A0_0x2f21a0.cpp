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

// Function: sub_002F21A0
// Address: 0x2f21a0 - 0x2f2260
void sub_002F21A0_0x2f21a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F21A0_0x2f21a0");
#endif

    ctx->pc = 0x2f21a0u;

    // 0x2f21a0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2f21a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2f21a4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f21a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f21a8: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F21A8u;
    {
        const bool branch_taken_0x2f21a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f21a8) {
            ctx->pc = 0x2F21ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F21A8u;
            // 0x2f21ac: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F21BCu;
            goto label_2f21bc;
        }
    }
    ctx->pc = 0x2F21B0u;
    // 0x2f21b0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f21b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f21b4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f21b4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f21b8: 0x3010  mfhi        $a2
    ctx->pc = 0x2f21b8u;
    SET_GPR_U64(ctx, 6, ctx->hi);
label_2f21bc:
    // 0x2f21bc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f21bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f21c0: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F21C0u;
    {
        const bool branch_taken_0x2f21c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f21c0) {
            ctx->pc = 0x2F21C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F21C0u;
            // 0x2f21c4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F21D4u;
            goto label_2f21d4;
        }
    }
    ctx->pc = 0x2F21C8u;
    // 0x2f21c8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f21c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f21cc: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f21ccu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f21d0: 0x2010  mfhi        $a0
    ctx->pc = 0x2f21d0u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2f21d4:
    // 0x2f21d4: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x2f21d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f21d8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2f21d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2f21dc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f21dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2f21e0: 0x2463dfc2  addiu       $v1, $v1, -0x203E
    ctx->pc = 0x2f21e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959042));
    // 0x2f21e4: 0x22980  sll         $a1, $v0, 6
    ctx->pc = 0x2f21e4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x2f21e8: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2f21e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2f21ec: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2f21ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f21f0: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x2f21f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2f21f4: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x2f21f4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f21f8: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2f21f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2f21fc: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x2f21fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x2f2200: 0x21980  sll         $v1, $v0, 6
    ctx->pc = 0x2f2200u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x2f2204: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f2204u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f2208: 0x2442dfc1  addiu       $v0, $v0, -0x203F
    ctx->pc = 0x2f2208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959041));
    // 0x2f220c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f220cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f2210: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2f2210u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2f2214: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x2f2214u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2f2218: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x2f2218u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f221c: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x2f221cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2f2220: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x2f2220u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f2224: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x2f2224u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2f2228: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x2f2228u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f222c: 0x51200  sll         $v0, $a1, 8
    ctx->pc = 0x2f222cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x2f2230: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2f2230u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2f2234: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2f2234u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2f2238: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2f2238u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f223c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2f223cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2f2240: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f2240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2f2244: 0x90420089  lbu         $v0, 0x89($v0)
    ctx->pc = 0x2f2244u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 137)));
    // 0x2f2248: 0x216fc  dsll32      $v0, $v0, 27
    ctx->pc = 0x2f2248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 27));
    // 0x2f224c: 0x3e00008  jr          $ra
    ctx->pc = 0x2F224Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F2250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F224Cu;
        // 0x2f2250: 0x217be  dsrl32      $v0, $v0, 30 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 30));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F224Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F2254u;
    // 0x2f2254: 0x0  nop
    ctx->pc = 0x2f2254u;
    // NOP
    // 0x2f2258: 0x0  nop
    ctx->pc = 0x2f2258u;
    // NOP
    // 0x2f225c: 0x0  nop
    ctx->pc = 0x2f225cu;
    // NOP
    ctx->pc = 0x2f2260u;
}
