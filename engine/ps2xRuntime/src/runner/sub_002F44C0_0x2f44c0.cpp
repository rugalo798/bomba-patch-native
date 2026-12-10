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

// Function: sub_002F44C0
// Address: 0x2f44c0 - 0x2f45b0
void sub_002F44C0_0x2f44c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F44C0_0x2f44c0");
#endif

    ctx->pc = 0x2f44c0u;

    // 0x2f44c0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2f44c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2f44c4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f44c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f44c8: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F44C8u;
    {
        const bool branch_taken_0x2f44c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f44c8) {
            ctx->pc = 0x2F44CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F44C8u;
            // 0x2f44cc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F44DCu;
            goto label_2f44dc;
        }
    }
    ctx->pc = 0x2F44D0u;
    // 0x2f44d0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f44d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f44d4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f44d4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f44d8: 0x3010  mfhi        $a2
    ctx->pc = 0x2f44d8u;
    SET_GPR_U64(ctx, 6, ctx->hi);
label_2f44dc:
    // 0x2f44dc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f44dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f44e0: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F44E0u;
    {
        const bool branch_taken_0x2f44e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f44e0) {
            ctx->pc = 0x2F44E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F44E0u;
            // 0x2f44e4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F44F4u;
            goto label_2f44f4;
        }
    }
    ctx->pc = 0x2F44E8u;
    // 0x2f44e8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f44e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f44ec: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f44ecu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f44f0: 0x2010  mfhi        $a0
    ctx->pc = 0x2f44f0u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2f44f4:
    // 0x2f44f4: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x2f44f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f44f8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2f44f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2f44fc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f44fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2f4500: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x2f4500u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x2f4504: 0x22180  sll         $a0, $v0, 6
    ctx->pc = 0x2f4504u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x2f4508: 0x2463dfc2  addiu       $v1, $v1, -0x203E
    ctx->pc = 0x2f4508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959042));
    // 0x2f450c: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x2f450cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2f4510: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f4510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f4514: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2f4514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2f4518: 0x24a52460  addiu       $a1, $a1, 0x2460
    ctx->pc = 0x2f4518u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9312));
    // 0x2f451c: 0x90660000  lbu         $a2, 0x0($v1)
    ctx->pc = 0x2f451cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f4520: 0x22180  sll         $a0, $v0, 6
    ctx->pc = 0x2f4520u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x2f4524: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f4524u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f4528: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2f4528u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2f452c: 0x2463dfc1  addiu       $v1, $v1, -0x203F
    ctx->pc = 0x2f452cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959041));
    // 0x2f4530: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2f4530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f4534: 0x904315e4  lbu         $v1, 0x15E4($v0)
    ctx->pc = 0x2f4534u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
    // 0x2f4538: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x2f4538u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2f453c: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x2f453cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x2f4540: 0x463823  subu        $a3, $v0, $a2
    ctx->pc = 0x2f4540u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2f4544: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x2f4544u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2f4548: 0x730c0  sll         $a2, $a3, 3
    ctx->pc = 0x2f4548u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x2f454c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2f454cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f4550: 0xc73023  subu        $a2, $a2, $a3
    ctx->pc = 0x2f4550u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x2f4554: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f4554u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2f4558: 0x63200  sll         $a2, $a2, 8
    ctx->pc = 0x2f4558u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x2f455c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f455cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f4560: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x2f4560u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2f4564: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x2f4564u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2f4568: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2f4568u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2f456c: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x2f456cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f4570: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2f4570u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f4574: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2f4574u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f4578: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2f4578u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2f457c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2f457cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f4580: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2f4580u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f4584: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2f4584u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2f4588: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2f4588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f458c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2f458cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2f4590: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2f4590u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2f4594: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f4594u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2f4598: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f4598u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f459c: 0x1012  mflo        $v0
    ctx->pc = 0x2f459cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x2f45a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2F45A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F45A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F45A8u;
    // 0x2f45a8: 0x0  nop
    ctx->pc = 0x2f45a8u;
    // NOP
    // 0x2f45ac: 0x0  nop
    ctx->pc = 0x2f45acu;
    // NOP
    ctx->pc = 0x2f45b0u;
}
