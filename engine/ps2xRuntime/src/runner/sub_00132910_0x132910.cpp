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

// Function: sub_00132910
// Address: 0x132910 - 0x132a30
void sub_00132910_0x132910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00132910_0x132910");
#endif

    switch (ctx->pc) {
        case 0x132940u: goto label_132940;
        case 0x1329fcu: goto label_1329fc;
        case 0x132a1cu: goto label_132a1c;
        case 0x132a24u: goto label_132a24;
        default: break;
    }

    ctx->pc = 0x132910u;

    // 0x132910: 0x8c870058  lw          $a3, 0x58($a0)
    ctx->pc = 0x132910u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x132914: 0x8c82005c  lw          $v0, 0x5C($a0)
    ctx->pc = 0x132914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 92)));
    // 0x132918: 0x8c830054  lw          $v1, 0x54($a0)
    ctx->pc = 0x132918u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x13291c: 0x471023  subu        $v0, $v0, $a3
    ctx->pc = 0x13291cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x132920: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x132920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x132924: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x132924u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x132928: 0x3010  mfhi        $a2
    ctx->pc = 0x132928u;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x13292c: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x13292cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x132930: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x132930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x132934: 0x18e00037  blez        $a3, . + 4 + (0x37 << 2)
    ctx->pc = 0x132934u;
    {
        const bool branch_taken_0x132934 = (GPR_S64(ctx, 7) <= 0);
        ctx->pc = 0x132938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132934u;
        // 0x132938: 0x212c0  sll         $v0, $v0, 11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132934) {
            ctx->pc = 0x132A14u;
            goto label_132a14;
        }
    }
    ctx->pc = 0x13293Cu;
    // 0x13293c: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x13293cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_132940:
    // 0x132940: 0x8c870050  lw          $a3, 0x50($a0)
    ctx->pc = 0x132940u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x132944: 0x64840  sll         $t1, $a2, 1
    ctx->pc = 0x132944u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x132948: 0x1264821  addu        $t1, $t1, $a2
    ctx->pc = 0x132948u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
    // 0x13294c: 0x948c0  sll         $t1, $t1, 3
    ctx->pc = 0x13294cu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x132950: 0xe96821  addu        $t5, $a3, $t1
    ctx->pc = 0x132950u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
    // 0x132954: 0x8dac0014  lw          $t4, 0x14($t5)
    ctx->pc = 0x132954u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 20)));
    // 0x132958: 0x1180002e  beqz        $t4, . + 4 + (0x2E << 2)
    ctx->pc = 0x132958u;
    {
        const bool branch_taken_0x132958 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        if (branch_taken_0x132958) {
            ctx->pc = 0x132A14u;
            goto label_132a14;
        }
    }
    ctx->pc = 0x132960u;
    // 0x132960: 0x8cab0014  lw          $t3, 0x14($a1)
    ctx->pc = 0x132960u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x132964: 0x1160002b  beqz        $t3, . + 4 + (0x2B << 2)
    ctx->pc = 0x132964u;
    {
        const bool branch_taken_0x132964 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x132964) {
            ctx->pc = 0x132A14u;
            goto label_132a14;
        }
    }
    ctx->pc = 0x13296Cu;
    // 0x13296c: 0x8daa0010  lw          $t2, 0x10($t5)
    ctx->pc = 0x13296cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x132970: 0x8ca90010  lw          $t1, 0x10($a1)
    ctx->pc = 0x132970u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x132974: 0x1423821  addu        $a3, $t2, $v0
    ctx->pc = 0x132974u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x132978: 0xe93823  subu        $a3, $a3, $t1
    ctx->pc = 0x132978u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
    // 0x13297c: 0xe2001a  div         $zero, $a3, $v0
    ctx->pc = 0x13297cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x132980: 0x3810  mfhi        $a3
    ctx->pc = 0x132980u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x132984: 0xeb082a  slt         $at, $a3, $t3
    ctx->pc = 0x132984u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x132988: 0x10200024  beqz        $at, . + 4 + (0x24 << 2)
    ctx->pc = 0x132988u;
    {
        const bool branch_taken_0x132988 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x132988) {
            ctx->pc = 0x132A1Cu;
            goto label_132a1c;
        }
    }
    ctx->pc = 0x132990u;
    // 0x132990: 0x12b3821  addu        $a3, $t1, $t3
    ctx->pc = 0x132990u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 11)));
    // 0x132994: 0xea3823  subu        $a3, $a3, $t2
    ctx->pc = 0x132994u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x132998: 0x187082a  slt         $at, $t4, $a3
    ctx->pc = 0x132998u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x13299c: 0xe1600a  movz        $t4, $a3, $at
    ctx->pc = 0x13299cu;
    if (GPR_U64(ctx, 1) == 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 7));
    // 0x1329a0: 0x14c3821  addu        $a3, $t2, $t4
    ctx->pc = 0x1329a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 12)));
    // 0x1329a4: 0xe2001a  div         $zero, $a3, $v0
    ctx->pc = 0x1329a4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1329a8: 0x3810  mfhi        $a3
    ctx->pc = 0x1329a8u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x1329ac: 0xada70010  sw          $a3, 0x10($t5)
    ctx->pc = 0x1329acu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 7));
    // 0x1329b0: 0x8da70014  lw          $a3, 0x14($t5)
    ctx->pc = 0x1329b0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 20)));
    // 0x1329b4: 0xec3823  subu        $a3, $a3, $t4
    ctx->pc = 0x1329b4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 12)));
    // 0x1329b8: 0xada70014  sw          $a3, 0x14($t5)
    ctx->pc = 0x1329b8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 20), GPR_U32(ctx, 7));
    // 0x1329bc: 0x8da70014  lw          $a3, 0x14($t5)
    ctx->pc = 0x1329bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 20)));
    // 0x1329c0: 0x14e0000e  bnez        $a3, . + 4 + (0xE << 2)
    ctx->pc = 0x1329C0u;
    {
        const bool branch_taken_0x1329c0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x1329c0) {
            ctx->pc = 0x1329FCu;
            goto label_1329fc;
        }
    }
    ctx->pc = 0x1329C8u;
    // 0x1329c8: 0xdda70000  ld          $a3, 0x0($t5)
    ctx->pc = 0x1329c8u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1329cc: 0x4e00005  bltz        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x1329CCu;
    {
        const bool branch_taken_0x1329cc = (GPR_S64(ctx, 7) < 0);
        if (branch_taken_0x1329cc) {
            ctx->pc = 0x1329E4u;
            goto label_1329e4;
        }
    }
    ctx->pc = 0x1329D4u;
    // 0x1329d4: 0xfda80000  sd          $t0, 0x0($t5)
    ctx->pc = 0x1329d4u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 0), GPR_U64(ctx, 8));
    // 0x1329d8: 0xfda80008  sd          $t0, 0x8($t5)
    ctx->pc = 0x1329d8u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 8), GPR_U64(ctx, 8));
    // 0x1329dc: 0xada00010  sw          $zero, 0x10($t5)
    ctx->pc = 0x1329dcu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 0));
    // 0x1329e0: 0xada00014  sw          $zero, 0x14($t5)
    ctx->pc = 0x1329e0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 20), GPR_U32(ctx, 0));
label_1329e4:
    // 0x1329e4: 0x8c870058  lw          $a3, 0x58($a0)
    ctx->pc = 0x1329e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x1329e8: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x1329e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x1329ec: 0x4e10002  bgez        $a3, . + 4 + (0x2 << 2)
    ctx->pc = 0x1329ECu;
    {
        const bool branch_taken_0x1329ec = (GPR_S64(ctx, 7) >= 0);
        if (branch_taken_0x1329ec) {
            ctx->pc = 0x1329F8u;
            goto label_1329f8;
        }
    }
    ctx->pc = 0x1329F4u;
    // 0x1329f4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1329f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1329f8:
    // 0x1329f8: 0xac870058  sw          $a3, 0x58($a0)
    ctx->pc = 0x1329f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 88), GPR_U32(ctx, 7));
label_1329fc:
    // 0x1329fc: 0x24c70001  addiu       $a3, $a2, 0x1
    ctx->pc = 0x1329fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x132a00: 0x8c860054  lw          $a2, 0x54($a0)
    ctx->pc = 0x132a00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x132a04: 0xe6001a  div         $zero, $a3, $a2
    ctx->pc = 0x132a04u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x132a08: 0x0  nop
    ctx->pc = 0x132a08u;
    // NOP
    // 0x132a0c: 0x1460ffcc  bnez        $v1, . + 4 + (-0x34 << 2)
    ctx->pc = 0x132A0Cu;
    {
        const bool branch_taken_0x132a0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x132A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132A0Cu;
        // 0x132a10: 0x3010  mfhi        $a2 (Delay Slot)
        SET_GPR_U64(ctx, 6, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x132a0c) {
            ctx->pc = 0x132940u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_132940;
        }
    }
    ctx->pc = 0x132A14u;
label_132a14:
    // 0x132a14: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x132A14u;
    {
        const bool branch_taken_0x132a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x132A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132A14u;
        // 0x132a18: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132a14) {
            ctx->pc = 0x132A24u;
            goto label_132a24;
        }
    }
    ctx->pc = 0x132A1Cu;
label_132a1c:
    // 0x132a1c: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x132A1Cu;
    {
        const bool branch_taken_0x132a1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x132A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132A1Cu;
        // 0x132a20: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132a1c) {
            ctx->pc = 0x1329FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1329fc;
        }
    }
    ctx->pc = 0x132A24u;
label_132a24:
    // 0x132a24: 0x3e00008  jr          $ra
    ctx->pc = 0x132A24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132A24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x132A2Cu;
    // 0x132a2c: 0x0  nop
    ctx->pc = 0x132a2cu;
    // NOP
    ctx->pc = 0x132a30u;
}
