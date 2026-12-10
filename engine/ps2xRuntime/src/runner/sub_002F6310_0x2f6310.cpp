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

// Function: sub_002F6310
// Address: 0x2f6310 - 0x2f63b0
void sub_002F6310_0x2f6310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F6310_0x2f6310");
#endif

    switch (ctx->pc) {
        case 0x2f6330u: goto label_2f6330;
        default: break;
    }

    ctx->pc = 0x2f6310u;

    // 0x2f6310: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f6310u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f6314: 0x9042e202  lbu         $v0, -0x1DFE($v0)
    ctx->pc = 0x2f6314u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x56E202u));
    // 0x2f6318: 0x54450002  bnel        $v0, $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2F6318u;
    {
        const bool branch_taken_0x2f6318 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x2f6318) {
            ctx->pc = 0x2F631Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F6318u;
            // 0x2f631c: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F6324u;
            goto label_2f6324;
        }
    }
    ctx->pc = 0x2F6320u;
    // 0x2f6320: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f6320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f6324:
    // 0x2f6324: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x2f6324u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2f6328: 0x3e00008  jr          $ra
    ctx->pc = 0x2F6328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F632Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6328u;
        // 0x2f632c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F6328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F6330u;
label_2f6330:
    // 0x2f6330: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2f6330u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2f6334: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f6334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f6338: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F6338u;
    {
        const bool branch_taken_0x2f6338 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f6338) {
            ctx->pc = 0x2F633Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F6338u;
            // 0x2f633c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F634Cu;
            goto label_2f634c;
        }
    }
    ctx->pc = 0x2F6340u;
    // 0x2f6340: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f6340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f6344: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f6344u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f6348: 0x2010  mfhi        $a0
    ctx->pc = 0x2f6348u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2f634c:
    // 0x2f634c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2f634cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f6350: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f6350u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f6354: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f6354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f6358: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2f6358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2f635c: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2f635cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2f6360: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2f6360u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2f6364: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f6364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f6368: 0x24842395  addiu       $a0, $a0, 0x2395
    ctx->pc = 0x2f6368u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9109));
    // 0x2f636c: 0x90450012  lbu         $a1, 0x12($v0)
    ctx->pc = 0x2f636cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x2f6370: 0x90430011  lbu         $v1, 0x11($v0)
    ctx->pc = 0x2f6370u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17)));
    // 0x2f6374: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x2f6374u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2f6378: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x2f6378u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f637c: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x2f637cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2f6380: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x2f6380u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f6384: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x2f6384u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2f6388: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x2f6388u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f638c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2f638cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2f6390: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2f6390u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f6394: 0x51a00  sll         $v1, $a1, 8
    ctx->pc = 0x2f6394u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x2f6398: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2f6398u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2f639c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2f639cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2f63a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f63a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f63a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2F63A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F63A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F63A4u;
        // 0x2f63a8: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F63A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F63ACu;
    // 0x2f63ac: 0x0  nop
    ctx->pc = 0x2f63acu;
    // NOP
    ctx->pc = 0x2f63b0u;
}
