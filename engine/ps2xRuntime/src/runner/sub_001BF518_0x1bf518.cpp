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

// Function: sub_001BF518
// Address: 0x1bf518 - 0x1bf728
void sub_001BF518_0x1bf518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BF518_0x1bf518");
#endif

    switch (ctx->pc) {
        case 0x1bf57cu: goto label_1bf57c;
        case 0x1bf5a0u: goto label_1bf5a0;
        case 0x1bf5e0u: goto label_1bf5e0;
        case 0x1bf5f8u: goto label_1bf5f8;
        case 0x1bf670u: goto label_1bf670;
        case 0x1bf6d8u: goto label_1bf6d8;
        default: break;
    }

    ctx->pc = 0x1bf518u;

    // 0x1bf518: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1bf518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1bf51c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bf51cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bf520: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1bf520u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf524: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1bf524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1bf528: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1bf528u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf52c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1bf52cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1bf530: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1bf530u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1bf534: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1bf534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1bf538: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1bf538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1bf53c: 0x8e130010  lw          $s3, 0x10($s0)
    ctx->pc = 0x1bf53cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1bf540: 0x8e510010  lw          $s1, 0x10($s2)
    ctx->pc = 0x1bf540u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1bf544: 0x271102a  slt         $v0, $s3, $s1
    ctx->pc = 0x1bf544u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1bf548: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BF548u;
    {
        const bool branch_taken_0x1bf548 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bf548) {
            ctx->pc = 0x1BF54Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BF548u;
            // 0x1bf54c: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BF568u;
            goto label_1bf568;
        }
    }
    ctx->pc = 0x1BF550u;
    // 0x1bf550: 0x200c02d  daddu       $t8, $s0, $zero
    ctx->pc = 0x1bf550u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf554: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x1bf554u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf558: 0x300902d  daddu       $s2, $t8, $zero
    ctx->pc = 0x1bf558u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf55c: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x1bf55cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf560: 0x8e510010  lw          $s1, 0x10($s2)
    ctx->pc = 0x1bf560u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1bf564: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x1bf564u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_1bf568:
    // 0x1bf568: 0x271a021  addu        $s4, $s3, $s1
    ctx->pc = 0x1bf568u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x1bf56c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1bf56cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1bf570: 0xb4282a  slt         $a1, $a1, $s4
    ctx->pc = 0x1bf570u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x1bf574: 0xc06fc24  jal         func_1BF090
    ctx->pc = 0x1BF574u;
    SET_GPR_U32(ctx, 31, 0x1BF57Cu);
    ctx->pc = 0x1BF578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF574u;
    // 0x1bf578: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF090u, 0x1BF574u, 0x1BF57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF57Cu;
label_1bf57c:
    // 0x1bf57c: 0x14c880  sll         $t9, $s4, 2
    ctx->pc = 0x1bf57cu;
    SET_GPR_S32(ctx, 25, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x1bf580: 0x40c02d  daddu       $t8, $v0, $zero
    ctx->pc = 0x1bf580u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf584: 0x270f0014  addiu       $t7, $t8, 0x14
    ctx->pc = 0x1bf584u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 24), 20));
    // 0x1bf588: 0x1f96821  addu        $t5, $t7, $t9
    ctx->pc = 0x1bf588u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 25)));
    // 0x1bf58c: 0x1ed102b  sltu        $v0, $t7, $t5
    ctx->pc = 0x1bf58cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x1bf590: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1BF590u;
    {
        const bool branch_taken_0x1bf590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF590u;
        // 0x1bf594: 0x1e0402d  daddu       $t0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf590) {
            ctx->pc = 0x1BF5BCu;
            goto label_1bf5bc;
        }
    }
    ctx->pc = 0x1BF598u;
    // 0x1bf598: 0xad000000  sw          $zero, 0x0($t0)
    ctx->pc = 0x1bf598u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 0));
    // 0x1bf59c: 0x0  nop
    ctx->pc = 0x1bf59cu;
    // NOP
label_1bf5a0:
    // 0x1bf5a0: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x1bf5a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x1bf5a4: 0x10d102b  sltu        $v0, $t0, $t5
    ctx->pc = 0x1bf5a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x1bf5a8: 0x0  nop
    ctx->pc = 0x1bf5a8u;
    // NOP
    // 0x1bf5ac: 0x0  nop
    ctx->pc = 0x1bf5acu;
    // NOP
    // 0x1bf5b0: 0x0  nop
    ctx->pc = 0x1bf5b0u;
    // NOP
    // 0x1bf5b4: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1BF5B4u;
    {
        const bool branch_taken_0x1bf5b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bf5b4) {
            ctx->pc = 0x1BF5B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BF5B4u;
            // 0x1bf5b8: 0xad000000  sw          $zero, 0x0($t0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BF5A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bf5a0;
        }
    }
    ctx->pc = 0x1BF5BCu;
label_1bf5bc:
    // 0x1bf5bc: 0x264b0014  addiu       $t3, $s2, 0x14
    ctx->pc = 0x1bf5bcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x1bf5c0: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x1bf5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1bf5c4: 0x1628821  addu        $s1, $t3, $v0
    ctx->pc = 0x1bf5c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x1bf5c8: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x1bf5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x1bf5cc: 0x260d0014  addiu       $t5, $s0, 0x14
    ctx->pc = 0x1bf5ccu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x1bf5d0: 0x171182b  sltu        $v1, $t3, $s1
    ctx->pc = 0x1bf5d0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1bf5d4: 0x1a27021  addu        $t6, $t5, $v0
    ctx->pc = 0x1bf5d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 2)));
    // 0x1bf5d8: 0x1060003e  beqz        $v1, . + 4 + (0x3E << 2)
    ctx->pc = 0x1BF5D8u;
    {
        const bool branch_taken_0x1bf5d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF5D8u;
        // 0x1bf5dc: 0x1e0602d  daddu       $t4, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf5d8) {
            ctx->pc = 0x1BF6D4u;
            goto label_1bf6d4;
        }
    }
    ctx->pc = 0x1BF5E0u;
label_1bf5e0:
    // 0x1bf5e0: 0x8d620000  lw          $v0, 0x0($t3)
    ctx->pc = 0x1bf5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1bf5e4: 0x3049ffff  andi        $t1, $v0, 0xFFFF
    ctx->pc = 0x1bf5e4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1bf5e8: 0x11200019  beqz        $t1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1BF5E8u;
    {
        const bool branch_taken_0x1bf5e8 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF5E8u;
        // 0x1bf5ec: 0x180382d  daddu       $a3, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf5e8) {
            ctx->pc = 0x1BF650u;
            goto label_1bf650;
        }
    }
    ctx->pc = 0x1BF5F0u;
    // 0x1bf5f0: 0x1a0402d  daddu       $t0, $t5, $zero
    ctx->pc = 0x1bf5f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf5f4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1bf5f4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bf5f8:
    // 0x1bf5f8: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x1bf5f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1bf5fc: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x1bf5fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x1bf600: 0x8ce50000  lw          $a1, 0x0($a3)
    ctx->pc = 0x1bf600u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1bf604: 0x10e302b  sltu        $a2, $t0, $t6
    ctx->pc = 0x1bf604u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x1bf608: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x1bf608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1bf60c: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x1bf60cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x1bf610: 0x491018  mult        $v0, $v0, $t1
    ctx->pc = 0x1bf610u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1bf614: 0x70691818  mult1       $v1, $v1, $t1
    ctx->pc = 0x1bf614u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 9); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1bf618: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x1bf618u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1bf61c: 0x52c02  srl         $a1, $a1, 16
    ctx->pc = 0x1bf61cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x1bf620: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1bf620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1bf624: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1bf624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1bf628: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x1bf628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x1bf62c: 0x25402  srl         $t2, $v0, 16
    ctx->pc = 0x1bf62cu;
    SET_GPR_S32(ctx, 10, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x1bf630: 0xa4e20000  sh          $v0, 0x0($a3)
    ctx->pc = 0x1bf630u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1bf634: 0x6a1021  addu        $v0, $v1, $t2
    ctx->pc = 0x1bf634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x1bf638: 0xa4e20002  sh          $v0, 0x2($a3)
    ctx->pc = 0x1bf638u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x1bf63c: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x1bf63cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x1bf640: 0x14c0ffed  bnez        $a2, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1BF640u;
    {
        const bool branch_taken_0x1bf640 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF640u;
        // 0x1bf644: 0x25402  srl         $t2, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf640) {
            ctx->pc = 0x1BF5F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bf5f8;
        }
    }
    ctx->pc = 0x1BF648u;
    // 0x1bf648: 0xacea0000  sw          $t2, 0x0($a3)
    ctx->pc = 0x1bf648u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 10));
    // 0x1bf64c: 0x8d620000  lw          $v0, 0x0($t3)
    ctx->pc = 0x1bf64cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
label_1bf650:
    // 0x1bf650: 0x24c02  srl         $t1, $v0, 16
    ctx->pc = 0x1bf650u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x1bf654: 0x1120001b  beqz        $t1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1BF654u;
    {
        const bool branch_taken_0x1bf654 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF654u;
        // 0x1bf658: 0x180382d  daddu       $a3, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf654) {
            ctx->pc = 0x1BF6C4u;
            goto label_1bf6c4;
        }
    }
    ctx->pc = 0x1BF65Cu;
    // 0x1bf65c: 0x1a0402d  daddu       $t0, $t5, $zero
    ctx->pc = 0x1bf65cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf660: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x1bf660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1bf664: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1bf664u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf668: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bf668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf66c: 0x0  nop
    ctx->pc = 0x1bf66cu;
    // NOP
label_1bf670:
    // 0x1bf670: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x1bf670u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1bf674: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x1bf674u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x1bf678: 0xa4e20000  sh          $v0, 0x0($a3)
    ctx->pc = 0x1bf678u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1bf67c: 0x42402  srl         $a0, $a0, 16
    ctx->pc = 0x1bf67cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    // 0x1bf680: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x1bf680u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1bf684: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x1bf684u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x1bf688: 0x491018  mult        $v0, $v0, $t1
    ctx->pc = 0x1bf688u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1bf68c: 0x70691818  mult1       $v1, $v1, $t1
    ctx->pc = 0x1bf68cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 9); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1bf690: 0x10e282b  sltu        $a1, $t0, $t6
    ctx->pc = 0x1bf690u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x1bf694: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1bf694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1bf698: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x1bf698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x1bf69c: 0xa4e20002  sh          $v0, 0x2($a3)
    ctx->pc = 0x1bf69cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x1bf6a0: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x1bf6a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x1bf6a4: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x1bf6a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1bf6a8: 0x25402  srl         $t2, $v0, 16
    ctx->pc = 0x1bf6a8u;
    SET_GPR_S32(ctx, 10, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x1bf6ac: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x1bf6acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1bf6b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1bf6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1bf6b4: 0x6a1021  addu        $v0, $v1, $t2
    ctx->pc = 0x1bf6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x1bf6b8: 0x14a0ffed  bnez        $a1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1BF6B8u;
    {
        const bool branch_taken_0x1bf6b8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF6B8u;
        // 0x1bf6bc: 0x25402  srl         $t2, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf6b8) {
            ctx->pc = 0x1BF670u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bf670;
        }
    }
    ctx->pc = 0x1BF6C0u;
    // 0x1bf6c0: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x1bf6c0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
label_1bf6c4:
    // 0x1bf6c4: 0x256b0004  addiu       $t3, $t3, 0x4
    ctx->pc = 0x1bf6c4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
    // 0x1bf6c8: 0x171102b  sltu        $v0, $t3, $s1
    ctx->pc = 0x1bf6c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1bf6cc: 0x1440ffc4  bnez        $v0, . + 4 + (-0x3C << 2)
    ctx->pc = 0x1BF6CCu;
    {
        const bool branch_taken_0x1bf6cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF6CCu;
        // 0x1bf6d0: 0x258c0004  addiu       $t4, $t4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf6cc) {
            ctx->pc = 0x1BF5E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bf5e0;
        }
    }
    ctx->pc = 0x1BF6D4u;
label_1bf6d4:
    // 0x1bf6d4: 0x1f93821  addu        $a3, $t7, $t9
    ctx->pc = 0x1bf6d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 25)));
label_1bf6d8:
    // 0x1bf6d8: 0x5a800009  blezl       $s4, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BF6D8u;
    {
        const bool branch_taken_0x1bf6d8 = (GPR_S64(ctx, 20) <= 0);
        if (branch_taken_0x1bf6d8) {
            ctx->pc = 0x1BF6DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BF6D8u;
            // 0x1bf6dc: 0xaf140010  sw          $s4, 0x10($t8) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 24), 16), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BF700u;
            goto label_1bf700;
        }
    }
    ctx->pc = 0x1BF6E0u;
    // 0x1bf6e0: 0x24e7fffc  addiu       $a3, $a3, -0x4
    ctx->pc = 0x1bf6e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967292));
    // 0x1bf6e4: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x1bf6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1bf6e8: 0x0  nop
    ctx->pc = 0x1bf6e8u;
    // NOP
    // 0x1bf6ec: 0x0  nop
    ctx->pc = 0x1bf6ecu;
    // NOP
    // 0x1bf6f0: 0x0  nop
    ctx->pc = 0x1bf6f0u;
    // NOP
    // 0x1bf6f4: 0x5040fff8  beql        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1BF6F4u;
    {
        const bool branch_taken_0x1bf6f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bf6f4) {
            ctx->pc = 0x1BF6F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BF6F4u;
            // 0x1bf6f8: 0x2694ffff  addiu       $s4, $s4, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BF6D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bf6d8;
        }
    }
    ctx->pc = 0x1BF6FCu;
    // 0x1bf6fc: 0xaf140010  sw          $s4, 0x10($t8)
    ctx->pc = 0x1bf6fcu;
    WRITE32(ADD32(GPR_U32(ctx, 24), 16), GPR_U32(ctx, 20));
label_1bf700:
    // 0x1bf700: 0x300102d  daddu       $v0, $t8, $zero
    ctx->pc = 0x1bf700u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf704: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bf704u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bf708: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1bf708u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bf70c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1bf70cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bf710: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1bf710u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1bf714: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1bf714u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bf718: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1bf718u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1bf71c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BF71Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BF720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF71Cu;
        // 0x1bf720: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BF71Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BF724u;
    // 0x1bf724: 0x0  nop
    ctx->pc = 0x1bf724u;
    // NOP
    ctx->pc = 0x1bf728u;
}
