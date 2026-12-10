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

// Function: sub_002F5370
// Address: 0x2f5370 - 0x2f5400
void sub_002F5370_0x2f5370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F5370_0x2f5370");
#endif

    ctx->pc = 0x2f5370u;

    // 0x2f5370: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2f5370u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2f5374: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f5374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f5378: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F5378u;
    {
        const bool branch_taken_0x2f5378 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f5378) {
            ctx->pc = 0x2F537Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F5378u;
            // 0x2f537c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F538Cu;
            goto label_2f538c;
        }
    }
    ctx->pc = 0x2F5380u;
    // 0x2f5380: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f5380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f5384: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f5384u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f5388: 0x2010  mfhi        $a0
    ctx->pc = 0x2f5388u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2f538c:
    // 0x2f538c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2f538cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f5390: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f5390u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f5394: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f5394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f5398: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2f5398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2f539c: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2f539cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2f53a0: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2f53a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2f53a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f53a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f53a8: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x2f53a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x2f53ac: 0x90450012  lbu         $a1, 0x12($v0)
    ctx->pc = 0x2f53acu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x2f53b0: 0x90430011  lbu         $v1, 0x11($v0)
    ctx->pc = 0x2f53b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17)));
    // 0x2f53b4: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x2f53b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2f53b8: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x2f53b8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f53bc: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x2f53bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2f53c0: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x2f53c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f53c4: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x2f53c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2f53c8: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x2f53c8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f53cc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2f53ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2f53d0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2f53d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f53d4: 0x51a00  sll         $v1, $a1, 8
    ctx->pc = 0x2f53d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x2f53d8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2f53d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2f53dc: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2f53dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2f53e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f53e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f53e4: 0x904200b4  lbu         $v0, 0xB4($v0)
    ctx->pc = 0x2f53e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 180)));
    // 0x2f53e8: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x2f53e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2f53ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2F53ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F53F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F53ECu;
        // 0x2f53f0: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F53ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F53F4u;
    // 0x2f53f4: 0x0  nop
    ctx->pc = 0x2f53f4u;
    // NOP
    // 0x2f53f8: 0x0  nop
    ctx->pc = 0x2f53f8u;
    // NOP
    // 0x2f53fc: 0x0  nop
    ctx->pc = 0x2f53fcu;
    // NOP
    ctx->pc = 0x2f5400u;
}
