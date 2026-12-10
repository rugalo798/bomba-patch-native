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

// Function: sub_002F46B0
// Address: 0x2f46b0 - 0x2f4770
void sub_002F46B0_0x2f46b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F46B0_0x2f46b0");
#endif

    ctx->pc = 0x2f46b0u;

    // 0x2f46b0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2f46b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2f46b4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f46b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f46b8: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F46B8u;
    {
        const bool branch_taken_0x2f46b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f46b8) {
            ctx->pc = 0x2F46BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F46B8u;
            // 0x2f46bc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F46CCu;
            goto label_2f46cc;
        }
    }
    ctx->pc = 0x2F46C0u;
    // 0x2f46c0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f46c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f46c4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f46c4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f46c8: 0x3010  mfhi        $a2
    ctx->pc = 0x2f46c8u;
    SET_GPR_U64(ctx, 6, ctx->hi);
label_2f46cc:
    // 0x2f46cc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f46ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f46d0: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F46D0u;
    {
        const bool branch_taken_0x2f46d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f46d0) {
            ctx->pc = 0x2F46D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F46D0u;
            // 0x2f46d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F46E4u;
            goto label_2f46e4;
        }
    }
    ctx->pc = 0x2F46D8u;
    // 0x2f46d8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f46d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f46dc: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f46dcu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f46e0: 0x2010  mfhi        $a0
    ctx->pc = 0x2f46e0u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2f46e4:
    // 0x2f46e4: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x2f46e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f46e8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2f46e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2f46ec: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f46ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2f46f0: 0x2463dfc2  addiu       $v1, $v1, -0x203E
    ctx->pc = 0x2f46f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959042));
    // 0x2f46f4: 0x22980  sll         $a1, $v0, 6
    ctx->pc = 0x2f46f4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x2f46f8: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2f46f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2f46fc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2f46fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f4700: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x2f4700u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2f4704: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x2f4704u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f4708: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2f4708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2f470c: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x2f470cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x2f4710: 0x21980  sll         $v1, $v0, 6
    ctx->pc = 0x2f4710u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x2f4714: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f4714u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f4718: 0x2442dfc1  addiu       $v0, $v0, -0x203F
    ctx->pc = 0x2f4718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959041));
    // 0x2f471c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f471cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f4720: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2f4720u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2f4724: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x2f4724u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2f4728: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x2f4728u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f472c: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x2f472cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2f4730: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x2f4730u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f4734: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x2f4734u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2f4738: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x2f4738u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f473c: 0x51200  sll         $v0, $a1, 8
    ctx->pc = 0x2f473cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x2f4740: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2f4740u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2f4744: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2f4744u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2f4748: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2f4748u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f474c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2f474cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2f4750: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f4750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2f4754: 0x9042008c  lbu         $v0, 0x8C($v0)
    ctx->pc = 0x2f4754u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 140)));
    // 0x2f4758: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x2f4758u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2f475c: 0x216be  dsrl32      $v0, $v0, 26
    ctx->pc = 0x2f475cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 26));
    // 0x2f4760: 0x3e00008  jr          $ra
    ctx->pc = 0x2F4760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F4764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4760u;
        // 0x2f4764: 0x24420094  addiu       $v0, $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 148));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F4768u;
    // 0x2f4768: 0x0  nop
    ctx->pc = 0x2f4768u;
    // NOP
    // 0x2f476c: 0x0  nop
    ctx->pc = 0x2f476cu;
    // NOP
    ctx->pc = 0x2f4770u;
}
