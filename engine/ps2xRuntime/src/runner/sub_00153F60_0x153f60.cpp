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

// Function: sub_00153F60
// Address: 0x153f60 - 0x154068
void sub_00153F60_0x153f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00153F60_0x153f60");
#endif

    switch (ctx->pc) {
        case 0x154058u: goto label_154058;
        default: break;
    }

    ctx->pc = 0x153f60u;

    // 0x153f60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x153f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x153f64: 0x80c02d  daddu       $t8, $a0, $zero
    ctx->pc = 0x153f64u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153f68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x153f68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x153f6c: 0x27050048  addiu       $a1, $t8, 0x48
    ctx->pc = 0x153f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 24), 72));
    // 0x153f70: 0x8cae0008  lw          $t6, 0x8($a1)
    ctx->pc = 0x153f70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x153f74: 0x8ca60004  lw          $a2, 0x4($a1)
    ctx->pc = 0x153f74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x153f78: 0x51c00001  beql        $t6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x153F78u;
    {
        const bool branch_taken_0x153f78 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x153f78) {
            ctx->pc = 0x153F7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x153F78u;
            // 0x153f7c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x153F80u;
            goto label_153f80;
        }
    }
    ctx->pc = 0x153F80u;
label_153f80:
    // 0x153f80: 0x8caf0018  lw          $t7, 0x18($a1)
    ctx->pc = 0x153f80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x153f84: 0xce001a  div         $zero, $a2, $t6
    ctx->pc = 0x153f84u;
    { int32_t divisor = GPR_S32(ctx, 14);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x153f88: 0x8ca80020  lw          $t0, 0x20($a1)
    ctx->pc = 0x153f88u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x153f8c: 0x8ca90010  lw          $t1, 0x10($a1)
    ctx->pc = 0x153f8cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x153f90: 0x1e81023  subu        $v0, $t7, $t0
    ctx->pc = 0x153f90u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 8)));
    // 0x153f94: 0x8ca70028  lw          $a3, 0x28($a1)
    ctx->pc = 0x153f94u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
    // 0x153f98: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x153f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x153f9c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x153f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x153fa0: 0xe91821  addu        $v1, $a3, $t1
    ctx->pc = 0x153fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
    // 0x153fa4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x153fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x153fa8: 0x8cac0024  lw          $t4, 0x24($a1)
    ctx->pc = 0x153fa8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
    // 0x153fac: 0xec382a  slt         $a3, $a3, $t4
    ctx->pc = 0x153facu;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x153fb0: 0x3012  mflo        $a2
    ctx->pc = 0x153fb0u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x153fb4: 0x49001a  div         $zero, $v0, $t1
    ctx->pc = 0x153fb4u;
    { int32_t divisor = GPR_S32(ctx, 9);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x153fb8: 0xc0502d  daddu       $t2, $a2, $zero
    ctx->pc = 0x153fb8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153fbc: 0x1012  mflo        $v0
    ctx->pc = 0x153fbcu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x153fc0: 0x69001a  div         $zero, $v1, $t1
    ctx->pc = 0x153fc0u;
    { int32_t divisor = GPR_S32(ctx, 9);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x153fc4: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x153fc4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153fc8: 0x6812  mflo        $t5
    ctx->pc = 0x153fc8u;
    SET_GPR_U64(ctx, 13, ctx->lo);
    // 0x153fcc: 0x2810  mfhi        $a1
    ctx->pc = 0x153fccu;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x153fd0: 0x1691818  mult        $v1, $t3, $t1
    ctx->pc = 0x153fd0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x153fd4: 0x1252823  subu        $a1, $t1, $a1
    ctx->pc = 0x153fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
    // 0x153fd8: 0x1ab102a  slt         $v0, $t5, $t3
    ctx->pc = 0x153fd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x153fdc: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x153fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x153fe0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x153FE0u;
    {
        const bool branch_taken_0x153fe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x153FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153FE0u;
        // 0x153fe4: 0x1034021  addu        $t0, $t0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153fe0) {
            ctx->pc = 0x153FF4u;
            goto label_153ff4;
        }
    }
    ctx->pc = 0x153FE8u;
    // 0x153fe8: 0x1051023  subu        $v0, $t0, $a1
    ctx->pc = 0x153fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x153fec: 0x4f102a  slt         $v0, $v0, $t7
    ctx->pc = 0x153fecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x153ff0: 0x1625821  addu        $t3, $t3, $v0
    ctx->pc = 0x153ff0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
label_153ff4:
    // 0x153ff4: 0xe51018  mult        $v0, $a3, $a1
    ctx->pc = 0x153ff4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x153ff8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x153ff8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x153ffc: 0x51200001  beql        $t1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x153FFCu;
    {
        const bool branch_taken_0x153ffc = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x153ffc) {
            ctx->pc = 0x154000u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x153FFCu;
            // 0x154000: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x154004u;
            goto label_154004;
        }
    }
    ctx->pc = 0x154004u;
label_154004:
    // 0x154004: 0x4c6021  addu        $t4, $v0, $t4
    ctx->pc = 0x154004u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
    // 0x154008: 0x189001a  div         $zero, $t4, $t1
    ctx->pc = 0x154008u;
    { int32_t divisor = GPR_S32(ctx, 9);    int32_t dividend = GPR_S32(ctx, 12);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x15400c: 0x2812  mflo        $a1
    ctx->pc = 0x15400cu;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x154010: 0xaa102a  slt         $v0, $a1, $t2
    ctx->pc = 0x154010u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x154014: 0xa2500b  movn        $t2, $a1, $v0
    ctx->pc = 0x154014u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 5));
    // 0x154018: 0x1aa182a  slt         $v1, $t5, $t2
    ctx->pc = 0x154018u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x15401c: 0x1a3500b  movn        $t2, $t5, $v1
    ctx->pc = 0x15401cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 13));
    // 0x154020: 0x16a102a  slt         $v0, $t3, $t2
    ctx->pc = 0x154020u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x154024: 0x15c60006  bne         $t6, $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x154024u;
    {
        const bool branch_taken_0x154024 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 6));
        ctx->pc = 0x154028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154024u;
        // 0x154028: 0x162500b  movn        $t2, $t3, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154024) {
            ctx->pc = 0x154040u;
            goto label_154040;
        }
    }
    ctx->pc = 0x15402Cu;
    // 0x15402c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15402cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x154030: 0x140282d  daddu       $a1, $t2, $zero
    ctx->pc = 0x154030u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154034: 0x8054fac  j           func_153EB0
    ctx->pc = 0x154034u;
    ctx->pc = 0x154038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154034u;
    // 0x154038: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153EB0u, 0x154034u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15403Cu;
    // 0x15403c: 0x0  nop
    ctx->pc = 0x15403cu;
    // NOP
label_154040:
    // 0x154040: 0x8f0200e8  lw          $v0, 0xE8($t8)
    ctx->pc = 0x154040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 232)));
    // 0x154044: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x154044u;
    {
        const bool branch_taken_0x154044 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x154048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154044u;
        // 0x154048: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154044) {
            ctx->pc = 0x154058u;
            goto label_154058;
        }
    }
    ctx->pc = 0x15404Cu;
    // 0x15404c: 0x140282d  daddu       $a1, $t2, $zero
    ctx->pc = 0x15404cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154050: 0x8054fc2  j           func_153F08
    ctx->pc = 0x154050u;
    ctx->pc = 0x154054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154050u;
    // 0x154054: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153F08u, 0x154050u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x154058u;
label_154058:
    // 0x154058: 0x140282d  daddu       $a1, $t2, $zero
    ctx->pc = 0x154058u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15405c: 0x8054f98  j           func_153E60
    ctx->pc = 0x15405Cu;
    ctx->pc = 0x154060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15405Cu;
    // 0x154060: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153E60u, 0x15405Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x154064u;
    // 0x154064: 0x0  nop
    ctx->pc = 0x154064u;
    // NOP
    ctx->pc = 0x154068u;
}
