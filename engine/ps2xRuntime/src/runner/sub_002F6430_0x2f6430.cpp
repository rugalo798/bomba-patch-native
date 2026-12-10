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

// Function: sub_002F6430
// Address: 0x2f6430 - 0x2f6500
void sub_002F6430_0x2f6430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F6430_0x2f6430");
#endif

    ctx->pc = 0x2f6430u;

    // 0x2f6430: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2f6430u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2f6434: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f6434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f6438: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F6438u;
    {
        const bool branch_taken_0x2f6438 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f6438) {
            ctx->pc = 0x2F643Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F6438u;
            // 0x2f643c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F644Cu;
            goto label_2f644c;
        }
    }
    ctx->pc = 0x2F6440u;
    // 0x2f6440: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f6440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f6444: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f6444u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f6448: 0x3010  mfhi        $a2
    ctx->pc = 0x2f6448u;
    SET_GPR_U64(ctx, 6, ctx->hi);
label_2f644c:
    // 0x2f644c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f644cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f6450: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F6450u;
    {
        const bool branch_taken_0x2f6450 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f6450) {
            ctx->pc = 0x2F6454u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F6450u;
            // 0x2f6454: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F6464u;
            goto label_2f6464;
        }
    }
    ctx->pc = 0x2F6458u;
    // 0x2f6458: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f6458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f645c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f645cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f6460: 0x2010  mfhi        $a0
    ctx->pc = 0x2f6460u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2f6464:
    // 0x2f6464: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x2f6464u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f6468: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2f6468u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2f646c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f646cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2f6470: 0x2463dfc2  addiu       $v1, $v1, -0x203E
    ctx->pc = 0x2f6470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959042));
    // 0x2f6474: 0x22980  sll         $a1, $v0, 6
    ctx->pc = 0x2f6474u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x2f6478: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2f6478u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2f647c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2f647cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f6480: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x2f6480u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2f6484: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x2f6484u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f6488: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2f6488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2f648c: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x2f648cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x2f6490: 0x21980  sll         $v1, $v0, 6
    ctx->pc = 0x2f6490u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x2f6494: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f6494u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f6498: 0x2442dfc1  addiu       $v0, $v0, -0x203F
    ctx->pc = 0x2f6498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959041));
    // 0x2f649c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f649cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f64a0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2f64a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2f64a4: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x2f64a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2f64a8: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x2f64a8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f64ac: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x2f64acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2f64b0: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x2f64b0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f64b4: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x2f64b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2f64b8: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x2f64b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f64bc: 0x51200  sll         $v0, $a1, 8
    ctx->pc = 0x2f64bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x2f64c0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2f64c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2f64c4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2f64c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2f64c8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2f64c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f64cc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2f64ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2f64d0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f64d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2f64d4: 0x90420076  lbu         $v0, 0x76($v0)
    ctx->pc = 0x2f64d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 118)));
    // 0x2f64d8: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x2f64d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2f64dc: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x2f64dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x2f64e0: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2F64E0u;
    {
        const bool branch_taken_0x2f64e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f64e0) {
            ctx->pc = 0x2F64E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F64E0u;
            // 0x2f64e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F64ECu;
            goto label_2f64ec;
        }
    }
    ctx->pc = 0x2F64E8u;
    // 0x2f64e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f64e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f64ec:
    // 0x2f64ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2F64ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F64ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F64F4u;
    // 0x2f64f4: 0x0  nop
    ctx->pc = 0x2f64f4u;
    // NOP
    // 0x2f64f8: 0x0  nop
    ctx->pc = 0x2f64f8u;
    // NOP
    // 0x2f64fc: 0x0  nop
    ctx->pc = 0x2f64fcu;
    // NOP
    ctx->pc = 0x2f6500u;
}
