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

// Function: sub_00149960
// Address: 0x149960 - 0x149a00
void sub_00149960_0x149960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00149960_0x149960");
#endif

    switch (ctx->pc) {
        case 0x14996cu: goto label_14996c;
        default: break;
    }

    ctx->pc = 0x149960u;

    // 0x149960: 0x6082a  slt         $at, $zero, $a2
    ctx->pc = 0x149960u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x149964: 0x10200024  beqz        $at, . + 4 + (0x24 << 2)
    ctx->pc = 0x149964u;
    {
        const bool branch_taken_0x149964 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x149968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149964u;
        // 0x149968: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149964) {
            ctx->pc = 0x1499F8u;
            goto label_1499f8;
        }
    }
    ctx->pc = 0x14996Cu;
label_14996c:
    // 0x14996c: 0x908b0000  lbu         $t3, 0x0($a0)
    ctx->pc = 0x14996cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x149970: 0x90ea0000  lbu         $t2, 0x0($a3)
    ctx->pc = 0x149970u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x149974: 0x14b5023  subu        $t2, $t2, $t3
    ctx->pc = 0x149974u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
    // 0x149978: 0x10a5018  mult        $t2, $t0, $t2
    ctx->pc = 0x149978u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x14997c: 0x149001a  div         $zero, $t2, $t1
    ctx->pc = 0x14997cu;
    { int32_t divisor = GPR_S32(ctx, 9);    int32_t dividend = GPR_S32(ctx, 10);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x149980: 0x0  nop
    ctx->pc = 0x149980u;
    // NOP
    // 0x149984: 0x0  nop
    ctx->pc = 0x149984u;
    // NOP
    // 0x149988: 0x5012  mflo        $t2
    ctx->pc = 0x149988u;
    SET_GPR_U64(ctx, 10, ctx->lo);
    // 0x14998c: 0x16a5021  addu        $t2, $t3, $t2
    ctx->pc = 0x14998cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 10)));
    // 0x149990: 0xa0aa0000  sb          $t2, 0x0($a1)
    ctx->pc = 0x149990u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 10));
    // 0x149994: 0x908b0001  lbu         $t3, 0x1($a0)
    ctx->pc = 0x149994u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x149998: 0x90ea0001  lbu         $t2, 0x1($a3)
    ctx->pc = 0x149998u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x14999c: 0x14b5023  subu        $t2, $t2, $t3
    ctx->pc = 0x14999cu;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
    // 0x1499a0: 0x710a5018  mult1       $t2, $t0, $t2
    ctx->pc = 0x1499a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 10); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x1499a4: 0x149001a  div         $zero, $t2, $t1
    ctx->pc = 0x1499a4u;
    { int32_t divisor = GPR_S32(ctx, 9);    int32_t dividend = GPR_S32(ctx, 10);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1499a8: 0x0  nop
    ctx->pc = 0x1499a8u;
    // NOP
    // 0x1499ac: 0x0  nop
    ctx->pc = 0x1499acu;
    // NOP
    // 0x1499b0: 0x5012  mflo        $t2
    ctx->pc = 0x1499b0u;
    SET_GPR_U64(ctx, 10, ctx->lo);
    // 0x1499b4: 0x16a5021  addu        $t2, $t3, $t2
    ctx->pc = 0x1499b4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 10)));
    // 0x1499b8: 0xa0aa0001  sb          $t2, 0x1($a1)
    ctx->pc = 0x1499b8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 10));
    // 0x1499bc: 0x908c0002  lbu         $t4, 0x2($a0)
    ctx->pc = 0x1499bcu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x1499c0: 0x90ea0002  lbu         $t2, 0x2($a3)
    ctx->pc = 0x1499c0u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x1499c4: 0x14c5023  subu        $t2, $t2, $t4
    ctx->pc = 0x1499c4u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 12)));
    // 0x1499c8: 0x710a5018  mult1       $t2, $t0, $t2
    ctx->pc = 0x1499c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 10); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x1499cc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1499ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1499d0: 0x149001a  div         $zero, $t2, $t1
    ctx->pc = 0x1499d0u;
    { int32_t divisor = GPR_S32(ctx, 9);    int32_t dividend = GPR_S32(ctx, 10);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1499d4: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x1499d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1499d8: 0x0  nop
    ctx->pc = 0x1499d8u;
    // NOP
    // 0x1499dc: 0x5812  mflo        $t3
    ctx->pc = 0x1499dcu;
    SET_GPR_U64(ctx, 11, ctx->lo);
    // 0x1499e0: 0x66502a  slt         $t2, $v1, $a2
    ctx->pc = 0x1499e0u;
    SET_GPR_U64(ctx, 10, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1499e4: 0x18b5821  addu        $t3, $t4, $t3
    ctx->pc = 0x1499e4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x1499e8: 0xa0ab0002  sb          $t3, 0x2($a1)
    ctx->pc = 0x1499e8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 11));
    // 0x1499ec: 0x1540ffdf  bnez        $t2, . + 4 + (-0x21 << 2)
    ctx->pc = 0x1499ECu;
    {
        const bool branch_taken_0x1499ec = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x1499F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1499ECu;
        // 0x1499f0: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1499ec) {
            ctx->pc = 0x14996Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14996c;
        }
    }
    ctx->pc = 0x1499F4u;
    // 0x1499f4: 0x0  nop
    ctx->pc = 0x1499f4u;
    // NOP
label_1499f8:
    // 0x1499f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1499F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1499F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x149A00u;
}
