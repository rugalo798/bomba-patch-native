#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008CB910
// Address: 0x8cb910 - 0x8cbb60
void title_sub_008CB910_0x8cb910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008CB910_0x8cb910");
#endif

    switch (ctx->pc) {
        case 0x8cb990u: goto label_8cb990;
        case 0x8cb9c0u: goto label_8cb9c0;
        case 0x8cb9e4u: goto label_8cb9e4;
        case 0x8cb9f4u: goto label_8cb9f4;
        case 0x8cb9fcu: goto label_8cb9fc;
        case 0x8cba18u: goto label_8cba18;
        case 0x8cba3cu: goto label_8cba3c;
        case 0x8cba80u: goto label_8cba80;
        case 0x8cbaf0u: goto label_8cbaf0;
        default: break;
    }

    ctx->pc = 0x8cb910u;

    // 0x8cb910: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x8cb910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x8cb914: 0xffbe0090  sd          $fp, 0x90($sp)
    ctx->pc = 0x8cb914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 30));
    // 0x8cb918: 0xffb70080  sd          $s7, 0x80($sp)
    ctx->pc = 0x8cb918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 23));
    // 0x8cb91c: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x8cb91cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb920: 0xffb60070  sd          $s6, 0x70($sp)
    ctx->pc = 0x8cb920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 22));
    // 0x8cb924: 0xffb50060  sd          $s5, 0x60($sp)
    ctx->pc = 0x8cb924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 21));
    // 0x8cb928: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x8cb928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x8cb92c: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x8cb92cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb930: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x8cb930u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x8cb934: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x8cb934u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb938: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x8cb938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x8cb93c: 0x32a30001  andi        $v1, $s5, 0x1
    ctx->pc = 0x8cb93cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
    // 0x8cb940: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x8cb940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
    // 0x8cb944: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x8cb944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x8cb948: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x8cb948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x8cb94c: 0x8e02013c  lw          $v0, 0x13C($s0)
    ctx->pc = 0x8cb94cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 316)));
    // 0x8cb950: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x8cb950u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x8cb954: 0xa2001a  div         $zero, $a1, $v0
    ctx->pc = 0x8cb954u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x8cb958: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x8CB958u;
    {
        const bool branch_taken_0x8cb958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cb958) {
            ctx->pc = 0x8CB95Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CB958u;
            // 0x8cb95c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CB960u;
            goto label_8cb960;
        }
    }
    ctx->pc = 0x8CB960u;
label_8cb960:
    // 0x8cb960: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x8cb960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8cb964: 0x1810  mfhi        $v1
    ctx->pc = 0x8cb964u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x8cb968: 0xb812  mflo        $s7
    ctx->pc = 0x8cb968u;
    SET_GPR_U64(ctx, 23, ctx->lo);
    // 0x8cb96c: 0x60b02d  daddu       $s6, $v1, $zero
    ctx->pc = 0x8cb96cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb970: 0x173100  sll         $a2, $s7, 4
    ctx->pc = 0x8cb970u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 23), 4));
    // 0x8cb974: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x8CB974u;
    {
        const bool branch_taken_0x8cb974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB974u;
        // 0x8cb978: 0x162900  sll         $a1, $s6, 4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb974) {
            ctx->pc = 0x8CB9C0u;
            goto label_8cb9c0;
        }
    }
    ctx->pc = 0x8CB97Cu;
    // 0x8cb97c: 0x8e040820  lw          $a0, 0x820($s0)
    ctx->pc = 0x8cb97cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2080)));
    // 0x8cb980: 0x261106d8  addiu       $s1, $s0, 0x6D8
    ctx->pc = 0x8cb980u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 1752));
    // 0x8cb984: 0x261206d4  addiu       $s2, $s0, 0x6D4
    ctx->pc = 0x8cb984u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 1748));
    // 0x8cb988: 0x261306d0  addiu       $s3, $s0, 0x6D0
    ctx->pc = 0x8cb988u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 1744));
    // 0x8cb98c: 0x261406c8  addiu       $s4, $s0, 0x6C8
    ctx->pc = 0x8cb98cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 1736));
label_8cb990:
    // 0x8cb990: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8cb990u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8cb994: 0x3442d400  ori         $v0, $v0, 0xD400
    ctx->pc = 0x8cb994u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)54272);
    // 0x8cb998: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x8cb998u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x1000D400u));
    // 0x8cb99c: 0x31a02  srl         $v1, $v1, 8
    ctx->pc = 0x8cb99cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x8cb9a0: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x8cb9a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x8cb9a4: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x8CB9A4u;
    {
        const bool branch_taken_0x8cb9a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cb9a4) {
            ctx->pc = 0x8CB990u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cb990;
        }
    }
    ctx->pc = 0x8CB9ACu;
    // 0x8cb9ac: 0x24020140  addiu       $v0, $zero, 0x140
    ctx->pc = 0x8cb9acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x8cb9b0: 0x821818  mult        $v1, $a0, $v0
    ctx->pc = 0x8cb9b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x8cb9b4: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x8cb9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x8cb9b8: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x8CB9B8u;
    {
        const bool branch_taken_0x8cb9b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB9B8u;
        // 0x8cb9bc: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb9b8) {
            ctx->pc = 0x8CBA54u;
            goto label_8cba54;
        }
    }
    ctx->pc = 0x8CB9C0u;
label_8cb9c0:
    // 0x8cb9c0: 0x2502ffff  addiu       $v0, $t0, -0x1
    ctx->pc = 0x8cb9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x8cb9c4: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x8cb9c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x8cb9c8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x8CB9C8u;
    {
        const bool branch_taken_0x8cb9c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CB9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB9C8u;
        // 0x8cb9cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb9c8) {
            ctx->pc = 0x8CB9F4u;
            goto label_8cb9f4;
        }
    }
    ctx->pc = 0x8CB9D0u;
    // 0x8cb9d0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x8cb9d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x8cb9d4: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x8cb9d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb9d8: 0x24a56260  addiu       $a1, $a1, 0x6260
    ctx->pc = 0x8cb9d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25184));
    // 0x8cb9dc: 0xc235556  jal         func_8D5558
    ctx->pc = 0x8CB9DCu;
    SET_GPR_U32(ctx, 31, 0x8CB9E4u);
    ctx->pc = 0x8CB9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB9DCu;
    // 0x8cb9e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D5558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D5558u, 0x8CB9DCu, 0x8CB9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB9E4u;
label_8cb9e4:
    // 0x8cb9e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8cb9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cb9e8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8cb9e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb9ec: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x8CB9ECu;
    {
        const bool branch_taken_0x8cb9ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB9ECu;
        // 0x8cb9f0: 0xae03012c  sw          $v1, 0x12C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb9ec) {
            ctx->pc = 0x8CBB30u;
            goto label_8cbb30;
        }
    }
    ctx->pc = 0x8CB9F4u;
label_8cb9f4:
    // 0x8cb9f4: 0xc232c82  jal         func_8CB208
    ctx->pc = 0x8CB9F4u;
    SET_GPR_U32(ctx, 31, 0x8CB9FCu);
    ctx->pc = 0x8CB9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB9F4u;
    // 0x8cb9f8: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CB208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CB208u, 0x8CB9F4u, 0x8CB9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB9FCu;
label_8cb9fc:
    // 0x8cb9fc: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8cb9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x8cba00: 0x261106d8  addiu       $s1, $s0, 0x6D8
    ctx->pc = 0x8cba00u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 1752));
    // 0x8cba04: 0x261206d4  addiu       $s2, $s0, 0x6D4
    ctx->pc = 0x8cba04u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 1748));
    // 0x8cba08: 0x261306d0  addiu       $s3, $s0, 0x6D0
    ctx->pc = 0x8cba08u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 1744));
    // 0x8cba0c: 0x261406c8  addiu       $s4, $s0, 0x6C8
    ctx->pc = 0x8cba0cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 1736));
    // 0x8cba10: 0x3463d400  ori         $v1, $v1, 0xD400
    ctx->pc = 0x8cba10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)54272);
    // 0x8cba14: 0x0  nop
    ctx->pc = 0x8cba14u;
    // NOP
label_8cba18:
    // 0x8cba18: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x8cba18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8cba1c: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x8cba1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x8cba20: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x8cba20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x8cba24: 0x0  nop
    ctx->pc = 0x8cba24u;
    // NOP
    // 0x8cba28: 0x0  nop
    ctx->pc = 0x8cba28u;
    // NOP
    // 0x8cba2c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x8CBA2Cu;
    {
        const bool branch_taken_0x8cba2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cba2c) {
            ctx->pc = 0x8CBA18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cba18;
        }
    }
    ctx->pc = 0x8CBA34u;
    // 0x8cba34: 0xc2336ee  jal         func_8CDBB8
    ctx->pc = 0x8CBA34u;
    SET_GPR_U32(ctx, 31, 0x8CBA3Cu);
    ctx->pc = 0x8CBA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CBA34u;
    // 0x8cba38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CDBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDBB8u, 0x8CBA34u, 0x8CBA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBA3Cu;
label_8cba3c:
    // 0x8cba3c: 0x8e020820  lw          $v0, 0x820($s0)
    ctx->pc = 0x8cba3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2080)));
    // 0x8cba40: 0x24030140  addiu       $v1, $zero, 0x140
    ctx->pc = 0x8cba40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x8cba44: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x8cba44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cba48: 0x432818  mult        $a1, $v0, $v1
    ctx->pc = 0x8cba48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x8cba4c: 0xb11021  addu        $v0, $a1, $s1
    ctx->pc = 0x8cba4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x8cba50: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x8cba50u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
label_8cba54:
    // 0x8cba54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8cba54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cba58: 0x57c2000a  bnel        $fp, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x8CBA58u;
    {
        const bool branch_taken_0x8cba58 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 2));
        if (branch_taken_0x8cba58) {
            ctx->pc = 0x8CBA5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CBA58u;
            // 0x8cba5c: 0x8e020820  lw          $v0, 0x820($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2080)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CBA84u;
            goto label_8cba84;
        }
    }
    ctx->pc = 0x8CBA60u;
    // 0x8cba60: 0x32a20002  andi        $v0, $s5, 0x2
    ctx->pc = 0x8cba60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)2);
    // 0x8cba64: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8CBA64u;
    {
        const bool branch_taken_0x8cba64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CBA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CBA64u;
        // 0x8cba68: 0x24030140  addiu       $v1, $zero, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cba64) {
            ctx->pc = 0x8CBA80u;
            goto label_8cba80;
        }
    }
    ctx->pc = 0x8CBA6Cu;
    // 0x8cba6c: 0x8e020820  lw          $v0, 0x820($s0)
    ctx->pc = 0x8cba6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2080)));
    // 0x8cba70: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x8cba70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x8cba74: 0x921021  addu        $v0, $a0, $s2
    ctx->pc = 0x8cba74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x8cba78: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x8CBA78u;
    {
        const bool branch_taken_0x8cba78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CBA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CBA78u;
        // 0x8cba7c: 0xac5e0000  sw          $fp, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cba78) {
            ctx->pc = 0x8CBA94u;
            goto label_8cba94;
        }
    }
    ctx->pc = 0x8CBA80u;
label_8cba80:
    // 0x8cba80: 0x8e020820  lw          $v0, 0x820($s0)
    ctx->pc = 0x8cba80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2080)));
label_8cba84:
    // 0x8cba84: 0x24030140  addiu       $v1, $zero, 0x140
    ctx->pc = 0x8cba84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x8cba88: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x8cba88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x8cba8c: 0x921021  addu        $v0, $a0, $s2
    ctx->pc = 0x8cba8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x8cba90: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x8cba90u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_8cba94:
    // 0x8cba94: 0x8e020820  lw          $v0, 0x820($s0)
    ctx->pc = 0x8cba94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2080)));
    // 0x8cba98: 0x24070140  addiu       $a3, $zero, 0x140
    ctx->pc = 0x8cba98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x8cba9c: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x8cba9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8cbaa0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x8cbaa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8cbaa4: 0x472018  mult        $a0, $v0, $a3
    ctx->pc = 0x8cbaa4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x8cbaa8: 0x931021  addu        $v0, $a0, $s3
    ctx->pc = 0x8cbaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x8cbaac: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x8cbaacu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x8cbab0: 0x8e040184  lw          $a0, 0x184($s0)
    ctx->pc = 0x8cbab0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
    // 0x8cbab4: 0x1483000e  bne         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x8CBAB4u;
    {
        const bool branch_taken_0x8cbab4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x8CBAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CBAB4u;
        // 0x8cbab8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cbab4) {
            ctx->pc = 0x8CBAF0u;
            goto label_8cbaf0;
        }
    }
    ctx->pc = 0x8CBABCu;
    // 0x8cbabc: 0x8e040820  lw          $a0, 0x820($s0)
    ctx->pc = 0x8cbabcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2080)));
    // 0x8cbac0: 0x24060180  addiu       $a2, $zero, 0x180
    ctx->pc = 0x8cbac0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
    // 0x8cbac4: 0x8e0501d0  lw          $a1, 0x1D0($s0)
    ctx->pc = 0x8cbac4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x8cbac8: 0x871818  mult        $v1, $a0, $a3
    ctx->pc = 0x8cbac8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x8cbacc: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x8cbaccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x8cbad0: 0x742021  addu        $a0, $v1, $s4
    ctx->pc = 0x8cbad0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x8cbad4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x8cbad4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8cbad8: 0x2c22818  mult        $a1, $s6, $v0
    ctx->pc = 0x8cbad8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x8cbadc: 0xb71021  addu        $v0, $a1, $s7
    ctx->pc = 0x8cbadcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 23)));
    // 0x8cbae0: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x8cbae0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x8cbae4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x8cbae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x8cbae8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x8CBAE8u;
    {
        const bool branch_taken_0x8cbae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CBAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CBAE8u;
        // 0x8cbaec: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cbae8) {
            ctx->pc = 0x8CBB2Cu;
            goto label_8cbb2c;
        }
    }
    ctx->pc = 0x8CBAF0u;
label_8cbaf0:
    // 0x8cbaf0: 0x54820002  bnel        $a0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x8CBAF0u;
    {
        const bool branch_taken_0x8cbaf0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x8cbaf0) {
            ctx->pc = 0x8CBAF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CBAF0u;
            // 0x8cbaf4: 0x8e0201e0  lw          $v0, 0x1E0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 480)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CBAFCu;
            goto label_8cbafc;
        }
    }
    ctx->pc = 0x8CBAF8u;
    // 0x8cbaf8: 0x8e0201f0  lw          $v0, 0x1F0($s0)
    ctx->pc = 0x8cbaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 496)));
label_8cbafc:
    // 0x8cbafc: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x8cbafcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x8cbb00: 0x24060180  addiu       $a2, $zero, 0x180
    ctx->pc = 0x8cbb00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
    // 0x8cbb04: 0x8e040820  lw          $a0, 0x820($s0)
    ctx->pc = 0x8cbb04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2080)));
    // 0x8cbb08: 0x24050140  addiu       $a1, $zero, 0x140
    ctx->pc = 0x8cbb08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x8cbb0c: 0x2c33818  mult        $a3, $s6, $v1
    ctx->pc = 0x8cbb0cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x8cbb10: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x8cbb10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8cbb14: 0xf71821  addu        $v1, $a3, $s7
    ctx->pc = 0x8cbb14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 23)));
    // 0x8cbb18: 0x853818  mult        $a3, $a0, $a1
    ctx->pc = 0x8cbb18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x8cbb1c: 0x661818  mult        $v1, $v1, $a2
    ctx->pc = 0x8cbb1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x8cbb20: 0xf42021  addu        $a0, $a3, $s4
    ctx->pc = 0x8cbb20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 20)));
    // 0x8cbb24: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8cbb24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8cbb28: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x8cbb28u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_8cbb2c:
    // 0x8cbb2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8cbb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8cbb30:
    // 0x8cbb30: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x8cbb30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x8cbb34: 0xdfbe0090  ld          $fp, 0x90($sp)
    ctx->pc = 0x8cbb34u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x8cbb38: 0xdfb70080  ld          $s7, 0x80($sp)
    ctx->pc = 0x8cbb38u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x8cbb3c: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x8cbb3cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x8cbb40: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x8cbb40u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x8cbb44: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x8cbb44u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x8cbb48: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x8cbb48u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8cbb4c: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x8cbb4cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8cbb50: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x8cbb50u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8cbb54: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x8cbb54u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8cbb58: 0x3e00008  jr          $ra
    ctx->pc = 0x8CBB58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CBB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CBB58u;
        // 0x8cbb5c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CBB58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CBB60u;
}
