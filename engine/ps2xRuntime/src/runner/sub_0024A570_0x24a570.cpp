#include <stdexcept>
#include <cstdio>
#include <cstdlib>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0024A570
// Address: 0x24a570 - 0x24af50
void sub_0024A570_0x24a570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024A570_0x24a570");
#endif

    if (std::getenv("PS2X_LOAD_LOG") != nullptr && ctx->pc == 0x24a570u) {
        static uint64_t s_calls = 0;
        static uint32_t s_lastFlag = 0xFFFFFFFFu, s_lastSt = 0xFFFFFFFFu, s_lastIdx = 0xFFFFFFFFu;
        ++s_calls;
        const uint32_t flag = FAST_READ32(0x56BFFCu);
        const uint32_t st = FAST_READ32(0x56BFE4u);
        const uint32_t idx = FAST_READ32(0x56C004u);
        const uint32_t arg = FAST_READ32(0x56BFF8u);
        if (s_calls <= 60u || flag != s_lastFlag || st != s_lastSt || idx != s_lastIdx) {
            std::fprintf(stderr, "[evq] n=%llu flag=%u st=%u idx=%u arg=0x%x\n",
                         (unsigned long long)s_calls, (unsigned)flag, (unsigned)st,
                         (unsigned)idx, (unsigned)arg);
            s_lastFlag = flag; s_lastSt = st; s_lastIdx = idx;
        }
    }

    switch (ctx->pc) {
        case 0x24a5a8u: goto label_24a5a8;
        case 0x24a5e0u: goto label_24a5e0;
        case 0x24a5f8u: goto label_24a5f8;
        case 0x24a640u: goto label_24a640;
        case 0x24a67cu: goto label_24a67c;
        case 0x24a6a4u: goto label_24a6a4;
        case 0x24a6b8u: goto label_24a6b8;
        case 0x24a6d8u: goto label_24a6d8;
        case 0x24a74cu: goto label_24a74c;
        case 0x24a758u: goto label_24a758;
        case 0x24a768u: goto label_24a768;
        case 0x24a778u: goto label_24a778;
        case 0x24a788u: goto label_24a788;
        case 0x24a798u: goto label_24a798;
        case 0x24a7b8u: goto label_24a7b8;
        case 0x24a7d0u: goto label_24a7d0;
        case 0x24a7d8u: goto label_24a7d8;
        case 0x24a7f4u: goto label_24a7f4;
        case 0x24a800u: goto label_24a800;
        case 0x24a818u: goto label_24a818;
        case 0x24a834u: goto label_24a834;
        case 0x24a83cu: goto label_24a83c;
        case 0x24a85cu: goto label_24a85c;
        case 0x24a874u: goto label_24a874;
        case 0x24a88cu: goto label_24a88c;
        case 0x24a8a4u: goto label_24a8a4;
        case 0x24a8b0u: goto label_24a8b0;
        case 0x24a8d4u: goto label_24a8d4;
        case 0x24a928u: goto label_24a928;
        case 0x24a940u: goto label_24a940;
        case 0x24a948u: goto label_24a948;
        case 0x24a964u: goto label_24a964;
        case 0x24a970u: goto label_24a970;
        case 0x24a988u: goto label_24a988;
        case 0x24a9a4u: goto label_24a9a4;
        case 0x24a9acu: goto label_24a9ac;
        case 0x24a9ccu: goto label_24a9cc;
        case 0x24a9e4u: goto label_24a9e4;
        case 0x24a9fcu: goto label_24a9fc;
        case 0x24aa14u: goto label_24aa14;
        case 0x24aa20u: goto label_24aa20;
        case 0x24aa44u: goto label_24aa44;
        case 0x24aa88u: goto label_24aa88;
        case 0x24aaa0u: goto label_24aaa0;
        case 0x24aab0u: goto label_24aab0;
        case 0x24aad0u: goto label_24aad0;
        case 0x24ab04u: goto label_24ab04;
        case 0x24ab10u: goto label_24ab10;
        case 0x24ab20u: goto label_24ab20;
        case 0x24ab30u: goto label_24ab30;
        case 0x24ab40u: goto label_24ab40;
        case 0x24ab58u: goto label_24ab58;
        case 0x24ab78u: goto label_24ab78;
        case 0x24ab90u: goto label_24ab90;
        case 0x24ab98u: goto label_24ab98;
        case 0x24abb4u: goto label_24abb4;
        case 0x24abc0u: goto label_24abc0;
        case 0x24abd8u: goto label_24abd8;
        case 0x24abf4u: goto label_24abf4;
        case 0x24abfcu: goto label_24abfc;
        case 0x24ac1cu: goto label_24ac1c;
        case 0x24ac34u: goto label_24ac34;
        case 0x24ac4cu: goto label_24ac4c;
        case 0x24ac64u: goto label_24ac64;
        case 0x24ac70u: goto label_24ac70;
        case 0x24ac8cu: goto label_24ac8c;
        case 0x24acacu: goto label_24acac;
        case 0x24acc4u: goto label_24acc4;
        case 0x24acccu: goto label_24accc;
        case 0x24ace8u: goto label_24ace8;
        case 0x24acf4u: goto label_24acf4;
        case 0x24ad0cu: goto label_24ad0c;
        case 0x24ad28u: goto label_24ad28;
        case 0x24ad30u: goto label_24ad30;
        case 0x24ad50u: goto label_24ad50;
        case 0x24ad68u: goto label_24ad68;
        case 0x24ad80u: goto label_24ad80;
        case 0x24ad98u: goto label_24ad98;
        case 0x24ada4u: goto label_24ada4;
        case 0x24adc0u: goto label_24adc0;
        case 0x24add0u: goto label_24add0;
        case 0x24ade8u: goto label_24ade8;
        case 0x24adf8u: goto label_24adf8;
        case 0x24ae0cu: goto label_24ae0c;
        case 0x24ae14u: goto label_24ae14;
        case 0x24ae38u: goto label_24ae38;
        case 0x24ae4cu: goto label_24ae4c;
        case 0x24ae74u: goto label_24ae74;
        case 0x24ae98u: goto label_24ae98;
        case 0x24aeb0u: goto label_24aeb0;
        case 0x24aec8u: goto label_24aec8;
        case 0x24aed0u: goto label_24aed0;
        case 0x24aee8u: goto label_24aee8;
        case 0x24aef0u: goto label_24aef0;
        case 0x24af08u: goto label_24af08;
        case 0x24af10u: goto label_24af10;
        case 0x24af28u: goto label_24af28;
        case 0x24af30u: goto label_24af30;
        default: break;
    }

    ctx->pc = 0x24a570u;

    // 0x24a570: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x24a570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x24a574: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24a574u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24a578: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x24a578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x24a57c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24a57cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24a580: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24a580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24a584: 0x8c64bffc  lw          $a0, -0x4004($v1)
    ctx->pc = 0x24a584u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56BFFCu));
    // 0x24a588: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x24a588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24a58c: 0x1083001a  beq         $a0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x24A58Cu;
    {
        const bool branch_taken_0x24a58c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x24a58c) {
            ctx->pc = 0x24A5F8u;
            goto label_24a5f8;
        }
    }
    ctx->pc = 0x24A594u;
    // 0x24a594: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x24a594u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24a598: 0x10880003  beq         $a0, $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24A598u;
    {
        const bool branch_taken_0x24a598 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 8));
        if (branch_taken_0x24a598) {
            ctx->pc = 0x24A5A8u;
            goto label_24a5a8;
        }
    }
    ctx->pc = 0x24A5A0u;
    // 0x24a5a0: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x24A5A0u;
    {
        const bool branch_taken_0x24a5a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24a5a0) {
            ctx->pc = 0x24A64Cu;
            goto label_24a64c;
        }
    }
    ctx->pc = 0x24A5A8u;
label_24a5a8:
    // 0x24a5a8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24a5a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24a5ac: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24a5acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24a5b0: 0x8c66c004  lw          $a2, -0x3FFC($v1)
    ctx->pc = 0x24a5b0u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x56C004u));
    // 0x24a5b4: 0x8c84bff8  lw          $a0, -0x4008($a0)
    ctx->pc = 0x24a5b4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56BFF8u));
    // 0x24a5b8: 0x62840  sll         $a1, $a2, 1
    ctx->pc = 0x24a5b8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x24a5bc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24a5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24a5c0: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x24a5c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x24a5c4: 0x8c63bfe4  lw          $v1, -0x401C($v1)
    ctx->pc = 0x24a5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x56BFE4u));
    // 0x24a5c8: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x24a5c8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x24a5cc: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x24a5ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x24a5d0: 0x8c86000c  lw          $a2, 0xC($a0)
    ctx->pc = 0x24a5d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x24a5d4: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x24a5d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x24a5d8: 0x1060020e  beqz        $v1, . + 4 + (0x20E << 2)
    ctx->pc = 0x24A5D8u;
    {
        const bool branch_taken_0x24a5d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A5D8u;
        // 0x24a5dc: 0x8c870010  lw          $a3, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a5d8) {
            ctx->pc = 0x24AE14u;
            goto label_24ae14;
        }
    }
    ctx->pc = 0x24A5E0u;
label_24a5e0:
    // 0x24a5e0: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24a5e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24a5e4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24a5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24a5e8: 0x8c84bffc  lw          $a0, -0x4004($a0)
    ctx->pc = 0x24a5e8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56BFFCu));
    // 0x24a5ec: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x24a5ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x24a5f0: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x24A5F0u;
    {
        const bool branch_taken_0x24a5f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A5F0u;
        // 0x24a5f4: 0xac64bffc  sw          $a0, -0x4004($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294950908), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a5f0) {
            ctx->pc = 0x24A64Cu;
            goto label_24a64c;
        }
    }
    ctx->pc = 0x24A5F8u;
label_24a5f8:
    // 0x24a5f8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24a5f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24a5fc: 0x8c63bfe4  lw          $v1, -0x401C($v1)
    ctx->pc = 0x24a5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x56BFE4u));
    // 0x24a600: 0x14600012  bnez        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x24A600u;
    {
        const bool branch_taken_0x24a600 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x24a600) {
            ctx->pc = 0x24A64Cu;
            goto label_24a64c;
        }
    }
    ctx->pc = 0x24A608u;
    // 0x24a608: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24a608u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24a60c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24a60cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24a610: 0x8c65c004  lw          $a1, -0x3FFC($v1)
    ctx->pc = 0x24a610u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x56C004u));
    // 0x24a614: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24a614u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24a618: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x24a618u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x24a61c: 0x8c63bff8  lw          $v1, -0x4008($v1)
    ctx->pc = 0x24a61cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x56BFF8u));
    // 0x24a620: 0xac85c004  sw          $a1, -0x3FFC($a0)
    ctx->pc = 0x24a620u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x56C004u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56C004u, _value); } while (0);
    // 0x24a624: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x24a624u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x24a628: 0xa3182b  sltu        $v1, $a1, $v1
    ctx->pc = 0x24a628u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x24a62c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x24A62Cu;
    {
        const bool branch_taken_0x24a62c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x24a62c) {
            ctx->pc = 0x24A640u;
            goto label_24a640;
        }
    }
    ctx->pc = 0x24A634u;
    // 0x24a634: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24a634u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24a638: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x24A638u;
    {
        const bool branch_taken_0x24a638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A638u;
        // 0x24a63c: 0xac60bffc  sw          $zero, -0x4004($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294950908), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a638) {
            ctx->pc = 0x24A64Cu;
            goto label_24a64c;
        }
    }
    ctx->pc = 0x24A640u;
label_24a640:
    // 0x24a640: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x24a640u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24a644: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24a644u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24a648: 0xac64bffc  sw          $a0, -0x4004($v1)
    ctx->pc = 0x24a648u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x56BFFCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56BFFCu, _value); } while (0);
label_24a64c:
    // 0x24a64c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24a64cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24a650: 0x8c63bfe4  lw          $v1, -0x401C($v1)
    ctx->pc = 0x24a650u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x56BFE4u));
    // 0x24a654: 0x2c61001c  sltiu       $at, $v1, 0x1C
    ctx->pc = 0x24a654u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)28) ? 1 : 0);
    // 0x24a658: 0x10200235  beqz        $at, . + 4 + (0x235 << 2)
    ctx->pc = 0x24A658u;
    {
        const bool branch_taken_0x24a658 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x24a658) {
            ctx->pc = 0x24AF30u;
            goto label_24af30;
        }
    }
    ctx->pc = 0x24A660u;
    // 0x24a660: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x24a660u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x24a664: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x24a664u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24a668: 0x24849ca0  addiu       $a0, $a0, -0x6360
    ctx->pc = 0x24a668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941856));
    // 0x24a66c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x24a66cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24a670: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x24a670u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24a674: 0x600008  jr          $v1
    ctx->pc = 0x24A674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x24A67Cu: goto label_24a67c;
            case 0x24A6A4u: goto label_24a6a4;
            case 0x24A6D8u: goto label_24a6d8;
            case 0x24A798u: goto label_24a798;
            case 0x24A834u: goto label_24a834;
            case 0x24A85Cu: goto label_24a85c;
            case 0x24A88Cu: goto label_24a88c;
            case 0x24A8D4u: goto label_24a8d4;
            case 0x24A9A4u: goto label_24a9a4;
            case 0x24A9CCu: goto label_24a9cc;
            case 0x24A9FCu: goto label_24a9fc;
            case 0x24AA44u: goto label_24aa44;
            case 0x24AAA0u: goto label_24aaa0;
            case 0x24AAD0u: goto label_24aad0;
            case 0x24AB04u: goto label_24ab04;
            case 0x24AB10u: goto label_24ab10;
            case 0x24AB30u: goto label_24ab30;
            case 0x24AB58u: goto label_24ab58;
            case 0x24ABF4u: goto label_24abf4;
            case 0x24AC1Cu: goto label_24ac1c;
            case 0x24AC4Cu: goto label_24ac4c;
            case 0x24AC8Cu: goto label_24ac8c;
            case 0x24AD28u: goto label_24ad28;
            case 0x24AD50u: goto label_24ad50;
            case 0x24AD80u: goto label_24ad80;
            case 0x24ADC0u: goto label_24adc0;
            case 0x24ADE8u: goto label_24ade8;
            case 0x24AE0Cu: goto label_24ae0c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A674u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x24A67Cu;
label_24a67c:
    // 0x24a67c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24a67cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24a680: 0x8c65bff0  lw          $a1, -0x4010($v1)
    ctx->pc = 0x24a680u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x56BFF0u));
    // 0x24a684: 0x10a001ec  beqz        $a1, . + 4 + (0x1EC << 2)
    ctx->pc = 0x24A684u;
    {
        const bool branch_taken_0x24a684 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x24a684) {
            ctx->pc = 0x24AE38u;
            goto label_24ae38;
        }
    }
    ctx->pc = 0x24A68Cu;
    // 0x24a68c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24a68cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24a690: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x24a690u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x24a694: 0xac65c014  sw          $a1, -0x3FEC($v1)
    ctx->pc = 0x24a694u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x56C014u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56C014u, _value); } while (0);
    // 0x24a698: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24a698u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24a69c: 0x100001db  b           . + 4 + (0x1DB << 2)
    ctx->pc = 0x24A69Cu;
    {
        const bool branch_taken_0x24a69c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A69Cu;
        // 0x24a6a0: 0xac64bfe4  sw          $a0, -0x401C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294950884), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a69c) {
            ctx->pc = 0x24AE0Cu;
            goto label_24ae0c;
        }
    }
    ctx->pc = 0x24A6A4u;
label_24a6a4:
    // 0x24a6a4: 0x8f839ef0  lw          $v1, -0x6110($gp)
    ctx->pc = 0x24a6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942448)));
    // 0x24a6a8: 0x10600221  beqz        $v1, . + 4 + (0x221 << 2)
    ctx->pc = 0x24A6A8u;
    {
        const bool branch_taken_0x24a6a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x24a6a8) {
            ctx->pc = 0x24AF30u;
            goto label_24af30;
        }
    }
    ctx->pc = 0x24A6B0u;
    // 0x24a6b0: 0xc091d38  jal         func_2474E0
    ctx->pc = 0x24A6B0u;
    SET_GPR_U32(ctx, 31, 0x24A6B8u);
    ctx->pc = 0x2474E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2474E0u, 0x24A6B0u, 0x24A6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A6B8u;
label_24a6b8:
    // 0x24a6b8: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24a6b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24a6bc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24a6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24a6c0: 0x8c84bfe4  lw          $a0, -0x401C($a0)
    ctx->pc = 0x24a6c0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56BFE4u));
    // 0x24a6c4: 0xac62c014  sw          $v0, -0x3FEC($v1)
    ctx->pc = 0x24a6c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x56C014u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56C014u, _value); } while (0);
    // 0x24a6c8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24a6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24a6cc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x24a6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x24a6d0: 0x100001ce  b           . + 4 + (0x1CE << 2)
    ctx->pc = 0x24A6D0u;
    {
        const bool branch_taken_0x24a6d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A6D0u;
        // 0x24a6d4: 0xac64bfe4  sw          $a0, -0x401C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294950884), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a6d0) {
            ctx->pc = 0x24AE0Cu;
            goto label_24ae0c;
        }
    }
    ctx->pc = 0x24A6D8u;
label_24a6d8:
    // 0x24a6d8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24a6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24a6dc: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24a6dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24a6e0: 0x8c67c014  lw          $a3, -0x3FEC($v1)
    ctx->pc = 0x24a6e0u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x56C014u));
    // 0x24a6e4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x24a6e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24a6e8: 0xac80c010  sw          $zero, -0x3FF0($a0)
    ctx->pc = 0x24a6e8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56C010u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56C010u, _value); } while (0);
    // 0x24a6ec: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24a6ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24a6f0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24a6f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24a6f4: 0xac87c008  sw          $a3, -0x3FF8($a0)
    ctx->pc = 0x24a6f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x56C008u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56C008u, _value); } while (0);
    // 0x24a6f8: 0x8c66c010  lw          $a2, -0x3FF0($v1)
    ctx->pc = 0x24a6f8u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x56C010u));
    // 0x24a6fc: 0x24e40040  addiu       $a0, $a3, 0x40
    ctx->pc = 0x24a6fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 64));
    // 0x24a700: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24a700u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24a704: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x24a704u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x24a708: 0xac64c00c  sw          $a0, -0x3FF4($v1)
    ctx->pc = 0x24a708u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x56C00Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56C00Cu, _value); } while (0);
    // 0x24a70c: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x24a70cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x24a710: 0x10c5001d  beq         $a2, $a1, . + 4 + (0x1D << 2)
    ctx->pc = 0x24A710u;
    {
        const bool branch_taken_0x24a710 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x24a710) {
            ctx->pc = 0x24A788u;
            goto label_24a788;
        }
    }
    ctx->pc = 0x24A718u;
    // 0x24a718: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24a718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24a71c: 0x10c30016  beq         $a2, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x24A71Cu;
    {
        const bool branch_taken_0x24a71c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x24a71c) {
            ctx->pc = 0x24A778u;
            goto label_24a778;
        }
    }
    ctx->pc = 0x24A724u;
    // 0x24a724: 0x10c00010  beqz        $a2, . + 4 + (0x10 << 2)
    ctx->pc = 0x24A724u;
    {
        const bool branch_taken_0x24a724 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x24a724) {
            ctx->pc = 0x24A768u;
            goto label_24a768;
        }
    }
    ctx->pc = 0x24A72Cu;
    // 0x24a72c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x24a72cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x24a730: 0x10c30009  beq         $a2, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x24A730u;
    {
        const bool branch_taken_0x24a730 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x24a730) {
            ctx->pc = 0x24A758u;
            goto label_24a758;
        }
    }
    ctx->pc = 0x24A738u;
    // 0x24a738: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x24a738u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24a73c: 0x10c40003  beq         $a2, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24A73Cu;
    {
        const bool branch_taken_0x24a73c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x24a73c) {
            ctx->pc = 0x24A74Cu;
            goto label_24a74c;
        }
    }
    ctx->pc = 0x24A744u;
    // 0x24a744: 0x100001b1  b           . + 4 + (0x1B1 << 2)
    ctx->pc = 0x24A744u;
    {
        const bool branch_taken_0x24a744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24a744) {
            ctx->pc = 0x24AE0Cu;
            goto label_24ae0c;
        }
    }
    ctx->pc = 0x24A74Cu;
label_24a74c:
    // 0x24a74c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24a74cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24a750: 0x100001ae  b           . + 4 + (0x1AE << 2)
    ctx->pc = 0x24A750u;
    {
        const bool branch_taken_0x24a750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A750u;
        // 0x24a754: 0xac64bfe4  sw          $a0, -0x401C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294950884), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a750) {
            ctx->pc = 0x24AE0Cu;
            goto label_24ae0c;
        }
    }
    ctx->pc = 0x24A758u;
label_24a758:
    // 0x24a758: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x24a758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x24a75c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24a75cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24a760: 0x100001aa  b           . + 4 + (0x1AA << 2)
    ctx->pc = 0x24A760u;
    {
        const bool branch_taken_0x24a760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A760u;
        // 0x24a764: 0xac64bfe4  sw          $a0, -0x401C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294950884), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a760) {
            ctx->pc = 0x24AE0Cu;
            goto label_24ae0c;
        }
    }
    ctx->pc = 0x24A768u;
label_24a768:
    // 0x24a768: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x24a768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x24a76c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24a76cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24a770: 0x100001a6  b           . + 4 + (0x1A6 << 2)
    ctx->pc = 0x24A770u;
    {
        const bool branch_taken_0x24a770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A770u;
        // 0x24a774: 0xac64bfe4  sw          $a0, -0x401C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294950884), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a770) {
            ctx->pc = 0x24AE0Cu;
            goto label_24ae0c;
        }
    }
    ctx->pc = 0x24A778u;
label_24a778:
    // 0x24a778: 0x24040016  addiu       $a0, $zero, 0x16
    ctx->pc = 0x24a778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x24a77c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24a77cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24a780: 0x100001a2  b           . + 4 + (0x1A2 << 2)
    ctx->pc = 0x24A780u;
    {
        const bool branch_taken_0x24a780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A780u;
        // 0x24a784: 0xac64bfe4  sw          $a0, -0x401C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294950884), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a780) {
            ctx->pc = 0x24AE0Cu;
            goto label_24ae0c;
        }
    }
    ctx->pc = 0x24A788u;
label_24a788:
    // 0x24a788: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x24a788u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x24a78c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24a78cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24a790: 0x1000019e  b           . + 4 + (0x19E << 2)
    ctx->pc = 0x24A790u;
    {
        const bool branch_taken_0x24a790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A790u;
        // 0x24a794: 0xac64bfe4  sw          $a0, -0x401C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294950884), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a790) {
            ctx->pc = 0x24AE0Cu;
            goto label_24ae0c;
        }
    }
    ctx->pc = 0x24A798u;
label_24a798:
    // 0x24a798: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24a798u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24a79c: 0x3c032200  lui         $v1, 0x2200
    ctx->pc = 0x24a79cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8704 << 16));
    // 0x24a7a0: 0x8c50c00c  lw          $s0, -0x3FF4($v0)
    ctx->pc = 0x24a7a0u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x56C00Cu));
    // 0x24a7a4: 0x3464001e  ori         $a0, $v1, 0x1E
    ctx->pc = 0x24a7a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)30);
    // 0x24a7a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24a7a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a7ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24a7acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a7b0: 0xc091520  jal         func_245480
    ctx->pc = 0x24A7B0u;
    SET_GPR_U32(ctx, 31, 0x24A7B8u);
    ctx->pc = 0x24A7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A7B0u;
    // 0x24a7b4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x24A7B0u, 0x24A7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A7B8u;
label_24a7b8:
    // 0x24a7b8: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x24a7b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x24a7bc: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x24a7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x24a7c0: 0x3444001f  ori         $a0, $v0, 0x1F
    ctx->pc = 0x24a7c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)31);
    // 0x24a7c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24a7c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a7c8: 0xc091520  jal         func_245480
    ctx->pc = 0x24A7C8u;
    SET_GPR_U32(ctx, 31, 0x24A7D0u);
    ctx->pc = 0x24A7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A7C8u;
    // 0x24a7cc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x24A7C8u, 0x24A7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A7D0u;
label_24a7d0:
    // 0x24a7d0: 0xc091d24  jal         func_247490
    ctx->pc = 0x24A7D0u;
    SET_GPR_U32(ctx, 31, 0x24A7D8u);
    ctx->pc = 0x247490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247490u, 0x24A7D0u, 0x24A7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A7D8u;
label_24a7d8:
    // 0x24a7d8: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x24a7d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x24a7dc: 0x3c032200  lui         $v1, 0x2200
    ctx->pc = 0x24a7dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8704 << 16));
    // 0x24a7e0: 0x34640026  ori         $a0, $v1, 0x26
    ctx->pc = 0x24a7e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)38);
    // 0x24a7e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24a7e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a7e8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x24a7e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a7ec: 0xc091520  jal         func_245480
    ctx->pc = 0x24A7ECu;
    SET_GPR_U32(ctx, 31, 0x24A7F4u);
    ctx->pc = 0x24A7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A7ECu;
    // 0x24a7f0: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x24A7ECu, 0x24A7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A7F4u;
label_24a7f4:
    // 0x24a7f4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24a7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24a7f8: 0xc091d24  jal         func_247490
    ctx->pc = 0x24A7F8u;
    SET_GPR_U32(ctx, 31, 0x24A800u);
    ctx->pc = 0x24A7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A7F8u;
    // 0x24a7fc: 0x8c51c014  lw          $s1, -0x3FEC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950932)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247490u, 0x24A7F8u, 0x24A800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A800u;
label_24a800:
    // 0x24a800: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x24a800u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x24a804: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x24a804u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24a808: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x24a808u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x24a80c: 0x822821  addu        $a1, $a0, $v0
    ctx->pc = 0x24a80cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x24a810: 0xc092d3c  jal         func_24B4F0
    ctx->pc = 0x24A810u;
    SET_GPR_U32(ctx, 31, 0x24A818u);
    ctx->pc = 0x24A814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A810u;
    // 0x24a814: 0x712021  addu        $a0, $v1, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B4F0u, 0x24A810u, 0x24A818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A818u;
label_24a818:
    // 0x24a818: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24a818u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24a81c: 0xaf829eec  sw          $v0, -0x6114($gp)
    ctx->pc = 0x24a81cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942444), GPR_U32(ctx, 2));
    // 0x24a820: 0x8c64bfe4  lw          $a0, -0x401C($v1)
    ctx->pc = 0x24a820u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56BFE4u));
    // 0x24a824: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24a824u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24a828: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x24a828u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x24a82c: 0x10000177  b           . + 4 + (0x177 << 2)
    ctx->pc = 0x24A82Cu;
    {
        const bool branch_taken_0x24a82c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A82Cu;
        // 0x24a830: 0xac64bfe4  sw          $a0, -0x401C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294950884), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a82c) {
            ctx->pc = 0x24AE0Cu;
            goto label_24ae0c;
        }
    }
    ctx->pc = 0x24A834u;
label_24a834:
    // 0x24a834: 0xc092d38  jal         func_24B4E0
    ctx->pc = 0x24A834u;
    SET_GPR_U32(ctx, 31, 0x24A83Cu);
    ctx->pc = 0x24A838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A834u;
    // 0x24a838: 0x8f849eec  lw          $a0, -0x6114($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942444)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B4E0u, 0x24A834u, 0x24A83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A83Cu;
label_24a83c:
    // 0x24a83c: 0x44101bc  bgez        $v0, . + 4 + (0x1BC << 2)
    ctx->pc = 0x24A83Cu;
    {
        const bool branch_taken_0x24a83c = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x24a83c) {
            ctx->pc = 0x24AF30u;
            goto label_24af30;
        }
    }
    ctx->pc = 0x24A844u;
    // 0x24a844: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24a844u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24a848: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24a848u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24a84c: 0x8c84bfe4  lw          $a0, -0x401C($a0)
    ctx->pc = 0x24a84cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56BFE4u));
    // 0x24a850: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x24a850u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x24a854: 0x1000016d  b           . + 4 + (0x16D << 2)
    ctx->pc = 0x24A854u;
    {
        const bool branch_taken_0x24a854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A854u;
        // 0x24a858: 0xac64bfe4  sw          $a0, -0x401C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294950884), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a854) {
            ctx->pc = 0x24AE0Cu;
            goto label_24ae0c;
        }
    }
    ctx->pc = 0x24A85Cu;
label_24a85c:
    // 0x24a85c: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x24a85cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x24a860: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24a860u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a864: 0x34440023  ori         $a0, $v0, 0x23
    ctx->pc = 0x24a864u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)35);
    // 0x24a868: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24a868u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a86c: 0xc091520  jal         func_245480
    ctx->pc = 0x24A86Cu;
    SET_GPR_U32(ctx, 31, 0x24A874u);
    ctx->pc = 0x24A870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A86Cu;
    // 0x24a870: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x24A86Cu, 0x24A874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A874u;
label_24a874:
    // 0x24a874: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24a874u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24a878: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24a878u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24a87c: 0x8c84bfe4  lw          $a0, -0x401C($a0)
    ctx->pc = 0x24a87cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56BFE4u));
    // 0x24a880: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x24a880u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x24a884: 0x10000161  b           . + 4 + (0x161 << 2)
    ctx->pc = 0x24A884u;
    {
        const bool branch_taken_0x24a884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A884u;
        // 0x24a888: 0xac64bfe4  sw          $a0, -0x401C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294950884), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a884) {
            ctx->pc = 0x24AE0Cu;
            goto label_24ae0c;
        }
    }
    ctx->pc = 0x24A88Cu;
label_24a88c:
    // 0x24a88c: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x24a88cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x24a890: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24a890u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a894: 0x3444001b  ori         $a0, $v0, 0x1B
    ctx->pc = 0x24a894u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27);
    // 0x24a898: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24a898u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a89c: 0xc091520  jal         func_245480
    ctx->pc = 0x24A89Cu;
    SET_GPR_U32(ctx, 31, 0x24A8A4u);
    ctx->pc = 0x24A8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A89Cu;
    // 0x24a8a0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x24A89Cu, 0x24A8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A8A4u;
label_24a8a4:
    // 0x24a8a4: 0x14400182  bnez        $v0, . + 4 + (0x182 << 2)
    ctx->pc = 0x24A8A4u;
    {
        const bool branch_taken_0x24a8a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24a8a4) {
            ctx->pc = 0x24AEB0u;
            goto label_24aeb0;
        }
    }
    ctx->pc = 0x24A8ACu;
    // 0x24a8ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24a8acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_24a8b0:
    // 0x24a8b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24a8b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24a8b4: 0x1483019e  bne         $a0, $v1, . + 4 + (0x19E << 2)
    ctx->pc = 0x24A8B4u;
    {
        const bool branch_taken_0x24a8b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x24a8b4) {
            ctx->pc = 0x24AF30u;
            goto label_24af30;
        }
    }
    ctx->pc = 0x24A8BCu;
    // 0x24a8bc: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24a8bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24a8c0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24a8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24a8c4: 0x8c84bfe4  lw          $a0, -0x401C($a0)
    ctx->pc = 0x24a8c4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56BFE4u));
    // 0x24a8c8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x24a8c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x24a8cc: 0x1000014f  b           . + 4 + (0x14F << 2)
    ctx->pc = 0x24A8CCu;
    {
        const bool branch_taken_0x24a8cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A8CCu;
        // 0x24a8d0: 0xac64bfe4  sw          $a0, -0x401C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294950884), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a8cc) {
            ctx->pc = 0x24AE0Cu;
            goto label_24ae0c;
        }
    }
    ctx->pc = 0x24A8D4u;
label_24a8d4:
    // 0x24a8d4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24a8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24a8d8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24a8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24a8dc: 0x8c6ac00c  lw          $t2, -0x3FF4($v1)
    ctx->pc = 0x24a8dcu;
    SET_GPR_S32(ctx, 10, (int32_t)FAST_READ32(0x56C00Cu));
    // 0x24a8e0: 0x3c042200  lui         $a0, 0x2200
    ctx->pc = 0x24a8e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8704 << 16));
    // 0x24a8e4: 0x8c49c010  lw          $t1, -0x3FF0($v0)
    ctx->pc = 0x24a8e4u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x56C010u));
    // 0x24a8e8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x24a8e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24a8ec: 0x3484001e  ori         $a0, $a0, 0x1E
    ctx->pc = 0x24a8ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)30);
    // 0x24a8f0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24a8f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a8f4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x24a8f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a8f8: 0x8d4a0008  lw          $t2, 0x8($t2)
    ctx->pc = 0x24a8f8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x24a8fc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24a8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24a900: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24a900u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24a904: 0x8c48c014  lw          $t0, -0x3FEC($v0)
    ctx->pc = 0x24a904u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x56C014u));
    // 0x24a908: 0x254a0040  addiu       $t2, $t2, 0x40
    ctx->pc = 0x24a908u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 64));
    // 0x24a90c: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x24a90cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x24a910: 0x25080040  addiu       $t0, $t0, 0x40
    ctx->pc = 0x24a910u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 64));
    // 0x24a914: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24a914u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24a918: 0x1288021  addu        $s0, $t1, $t0
    ctx->pc = 0x24a918u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x24a91c: 0xac69c010  sw          $t1, -0x3FF0($v1)
    ctx->pc = 0x24a91cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x56C010u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56C010u, _value); } while (0);
    // 0x24a920: 0xc091520  jal         func_245480
    ctx->pc = 0x24A920u;
    SET_GPR_U32(ctx, 31, 0x24A928u);
    ctx->pc = 0x24A924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A920u;
    // 0x24a924: 0xac50c00c  sw          $s0, -0x3FF4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294950924), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x24A920u, 0x24A928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A928u;
label_24a928:
    // 0x24a928: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x24a928u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x24a92c: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x24a92cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x24a930: 0x3444001f  ori         $a0, $v0, 0x1F
    ctx->pc = 0x24a930u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)31);
    // 0x24a934: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24a934u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a938: 0xc091520  jal         func_245480
    ctx->pc = 0x24A938u;
    SET_GPR_U32(ctx, 31, 0x24A940u);
    ctx->pc = 0x24A93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A938u;
    // 0x24a93c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x24A938u, 0x24A940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A940u;
label_24a940:
    // 0x24a940: 0xc091d24  jal         func_247490
    ctx->pc = 0x24A940u;
    SET_GPR_U32(ctx, 31, 0x24A948u);
    ctx->pc = 0x247490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247490u, 0x24A940u, 0x24A948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A948u;
label_24a948:
    // 0x24a948: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x24a948u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x24a94c: 0x3c032200  lui         $v1, 0x2200
    ctx->pc = 0x24a94cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8704 << 16));
    // 0x24a950: 0x34640024  ori         $a0, $v1, 0x24
    ctx->pc = 0x24a950u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)36);
    // 0x24a954: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24a954u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a958: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x24a958u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a95c: 0xc091520  jal         func_245480
    ctx->pc = 0x24A95Cu;
    SET_GPR_U32(ctx, 31, 0x24A964u);
    ctx->pc = 0x24A960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A95Cu;
    // 0x24a960: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x24A95Cu, 0x24A964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A964u;
label_24a964:
    // 0x24a964: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24a964u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24a968: 0xc091d24  jal         func_247490
    ctx->pc = 0x24A968u;
    SET_GPR_U32(ctx, 31, 0x24A970u);
    ctx->pc = 0x24A96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A968u;
    // 0x24a96c: 0x8c51c014  lw          $s1, -0x3FEC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950932)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247490u, 0x24A968u, 0x24A970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A970u;
label_24a970:
    // 0x24a970: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x24a970u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x24a974: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x24a974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24a978: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x24a978u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x24a97c: 0x822821  addu        $a1, $a0, $v0
    ctx->pc = 0x24a97cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x24a980: 0xc092d3c  jal         func_24B4F0
    ctx->pc = 0x24A980u;
    SET_GPR_U32(ctx, 31, 0x24A988u);
    ctx->pc = 0x24A984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A980u;
    // 0x24a984: 0x712021  addu        $a0, $v1, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B4F0u, 0x24A980u, 0x24A988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A988u;
label_24a988:
    // 0x24a988: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24a988u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24a98c: 0xaf829eec  sw          $v0, -0x6114($gp)
    ctx->pc = 0x24a98cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942444), GPR_U32(ctx, 2));
    // 0x24a990: 0x8c64bfe4  lw          $a0, -0x401C($v1)
    ctx->pc = 0x24a990u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56BFE4u));
    // 0x24a994: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24a994u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24a998: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x24a998u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x24a99c: 0x1000011b  b           . + 4 + (0x11B << 2)
    ctx->pc = 0x24A99Cu;
    {
        const bool branch_taken_0x24a99c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A99Cu;
        // 0x24a9a0: 0xac64bfe4  sw          $a0, -0x401C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294950884), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a99c) {
            ctx->pc = 0x24AE0Cu;
            goto label_24ae0c;
        }
    }
    ctx->pc = 0x24A9A4u;
label_24a9a4:
    // 0x24a9a4: 0xc092d38  jal         func_24B4E0
    ctx->pc = 0x24A9A4u;
    SET_GPR_U32(ctx, 31, 0x24A9ACu);
    ctx->pc = 0x24A9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A9A4u;
    // 0x24a9a8: 0x8f849eec  lw          $a0, -0x6114($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942444)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B4E0u, 0x24A9A4u, 0x24A9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A9ACu;
label_24a9ac:
    // 0x24a9ac: 0x4410160  bgez        $v0, . + 4 + (0x160 << 2)
    ctx->pc = 0x24A9ACu;
    {
        const bool branch_taken_0x24a9ac = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x24a9ac) {
            ctx->pc = 0x24AF30u;
            goto label_24af30;
        }
    }
    ctx->pc = 0x24A9B4u;
    // 0x24a9b4: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24a9b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24a9b8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24a9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24a9bc: 0x8c84bfe4  lw          $a0, -0x401C($a0)
    ctx->pc = 0x24a9bcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56BFE4u));
    // 0x24a9c0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x24a9c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x24a9c4: 0x10000111  b           . + 4 + (0x111 << 2)
    ctx->pc = 0x24A9C4u;
    {
        const bool branch_taken_0x24a9c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A9C4u;
        // 0x24a9c8: 0xac64bfe4  sw          $a0, -0x401C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294950884), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a9c4) {
            ctx->pc = 0x24AE0Cu;
            goto label_24ae0c;
        }
    }
    ctx->pc = 0x24A9CCu;
label_24a9cc:
    // 0x24a9cc: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x24a9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x24a9d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24a9d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a9d4: 0x34440023  ori         $a0, $v0, 0x23
    ctx->pc = 0x24a9d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)35);
    // 0x24a9d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24a9d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a9dc: 0xc091520  jal         func_245480
    ctx->pc = 0x24A9DCu;
    SET_GPR_U32(ctx, 31, 0x24A9E4u);
    ctx->pc = 0x24A9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A9DCu;
    // 0x24a9e0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x24A9DCu, 0x24A9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A9E4u;
label_24a9e4:
    // 0x24a9e4: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24a9e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24a9e8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24a9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24a9ec: 0x8c84bfe4  lw          $a0, -0x401C($a0)
    ctx->pc = 0x24a9ecu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56BFE4u));
    // 0x24a9f0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x24a9f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x24a9f4: 0x10000105  b           . + 4 + (0x105 << 2)
    ctx->pc = 0x24A9F4u;
    {
        const bool branch_taken_0x24a9f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A9F4u;
        // 0x24a9f8: 0xac64bfe4  sw          $a0, -0x401C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294950884), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a9f4) {
            ctx->pc = 0x24AE0Cu;
            goto label_24ae0c;
        }
    }
    ctx->pc = 0x24A9FCu;
label_24a9fc:
    // 0x24a9fc: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x24a9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x24aa00: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24aa00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aa04: 0x3444001b  ori         $a0, $v0, 0x1B
    ctx->pc = 0x24aa04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27);
    // 0x24aa08: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24aa08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aa0c: 0xc091520  jal         func_245480
    ctx->pc = 0x24AA0Cu;
    SET_GPR_U32(ctx, 31, 0x24AA14u);
    ctx->pc = 0x24AA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AA0Cu;
    // 0x24aa10: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x24AA0Cu, 0x24AA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AA14u;
label_24aa14:
    // 0x24aa14: 0x1440012e  bnez        $v0, . + 4 + (0x12E << 2)
    ctx->pc = 0x24AA14u;
    {
        const bool branch_taken_0x24aa14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24aa14) {
            ctx->pc = 0x24AED0u;
            goto label_24aed0;
        }
    }
    ctx->pc = 0x24AA1Cu;
    // 0x24aa1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24aa1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_24aa20:
    // 0x24aa20: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24aa20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24aa24: 0x14830142  bne         $a0, $v1, . + 4 + (0x142 << 2)
    ctx->pc = 0x24AA24u;
    {
        const bool branch_taken_0x24aa24 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x24aa24) {
            ctx->pc = 0x24AF30u;
            goto label_24af30;
        }
    }
    ctx->pc = 0x24AA2Cu;
    // 0x24aa2c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24aa2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24aa30: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24aa30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24aa34: 0x8c84bfe4  lw          $a0, -0x401C($a0)
    ctx->pc = 0x24aa34u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56BFE4u));
    // 0x24aa38: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x24aa38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x24aa3c: 0x100000f3  b           . + 4 + (0xF3 << 2)
    ctx->pc = 0x24AA3Cu;
    {
        const bool branch_taken_0x24aa3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24AA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AA3Cu;
        // 0x24aa40: 0xac64bfe4  sw          $a0, -0x401C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294950884), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24aa3c) {
            ctx->pc = 0x24AE0Cu;
            goto label_24ae0c;
        }
    }
    ctx->pc = 0x24AA44u;
label_24aa44:
    // 0x24aa44: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24aa44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24aa48: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24aa48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24aa4c: 0x8c67c00c  lw          $a3, -0x3FF4($v1)
    ctx->pc = 0x24aa4cu;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x56C00Cu));
    // 0x24aa50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24aa50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aa54: 0x8c46c010  lw          $a2, -0x3FF0($v0)
    ctx->pc = 0x24aa54u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x56C010u));
    // 0x24aa58: 0x8ce70008  lw          $a3, 0x8($a3)
    ctx->pc = 0x24aa58u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x24aa5c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24aa5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24aa60: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24aa60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24aa64: 0x8c44c014  lw          $a0, -0x3FEC($v0)
    ctx->pc = 0x24aa64u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56C014u));
    // 0x24aa68: 0x24e70040  addiu       $a3, $a3, 0x40
    ctx->pc = 0x24aa68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 64));
    // 0x24aa6c: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x24aa6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x24aa70: 0x24840040  addiu       $a0, $a0, 0x40
    ctx->pc = 0x24aa70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x24aa74: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24aa74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24aa78: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x24aa78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x24aa7c: 0xac66c010  sw          $a2, -0x3FF0($v1)
    ctx->pc = 0x24aa7cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x56C010u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56C010u, _value); } while (0);
    // 0x24aa80: 0xc092c88  jal         func_24B220
    ctx->pc = 0x24AA80u;
    SET_GPR_U32(ctx, 31, 0x24AA88u);
    ctx->pc = 0x24AA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AA80u;
    // 0x24aa84: 0xac44c00c  sw          $a0, -0x3FF4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294950924), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B220u, 0x24AA80u, 0x24AA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AA88u;
label_24aa88:
    // 0x24aa88: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24aa88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24aa8c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24aa8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24aa90: 0x8c84bfe4  lw          $a0, -0x401C($a0)
    ctx->pc = 0x24aa90u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56BFE4u));
    // 0x24aa94: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x24aa94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x24aa98: 0x100000dc  b           . + 4 + (0xDC << 2)
    ctx->pc = 0x24AA98u;
    {
        const bool branch_taken_0x24aa98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24AA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AA98u;
        // 0x24aa9c: 0xac64bfe4  sw          $a0, -0x401C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294950884), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24aa98) {
            ctx->pc = 0x24AE0Cu;
            goto label_24ae0c;
        }
    }
    ctx->pc = 0x24AAA0u;
label_24aaa0:
    // 0x24aaa0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24aaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24aaa4: 0x8c44c00c  lw          $a0, -0x3FF4($v0)
    ctx->pc = 0x24aaa4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56C00Cu));
    // 0x24aaa8: 0xc092c88  jal         func_24B220
    ctx->pc = 0x24AAA8u;
    SET_GPR_U32(ctx, 31, 0x24AAB0u);
    ctx->pc = 0x24AAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AAA8u;
    // 0x24aaac: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B220u, 0x24AAA8u, 0x24AAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AAB0u;
label_24aab0:
    if (std::getenv("PS2X_LOAD_LOG") != nullptr) {
        static uint64_t s_polls = 0;
        ++s_polls;
        if (s_polls <= 30u || s_polls % 120u == 0u) {
            std::fprintf(stderr, "[evqpoll] n=%llu ret=%d inner=%u flag=0x%x\n",
                         (unsigned long long)s_polls, (int)GPR_S32(ctx, 2),
                         (unsigned)FAST_READ32(0x56BFE8u),
                         (unsigned)FAST_READ32(0x56BEF8u));
        }
    }
    // 0x24aab0: 0x1440011f  bnez        $v0, . + 4 + (0x11F << 2)
    ctx->pc = 0x24AAB0u;
    {
        const bool branch_taken_0x24aab0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24aab0) {
            ctx->pc = 0x24AF30u;
            goto label_24af30;
        }
    }
    ctx->pc = 0x24AAB8u;
    // 0x24aab8: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24aab8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24aabc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24aabcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24aac0: 0x8c84bfe4  lw          $a0, -0x401C($a0)
    ctx->pc = 0x24aac0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56BFE4u));
    // 0x24aac4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x24aac4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x24aac8: 0x100000d0  b           . + 4 + (0xD0 << 2)
    ctx->pc = 0x24AAC8u;
    {
        const bool branch_taken_0x24aac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24AACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AAC8u;
        // 0x24aacc: 0xac64bfe4  sw          $a0, -0x401C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294950884), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24aac8) {
            ctx->pc = 0x24AE0Cu;
            goto label_24ae0c;
        }
    }
    ctx->pc = 0x24AAD0u;
label_24aad0:
    // 0x24aad0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24aad0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24aad4: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24aad4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24aad8: 0x8c66c004  lw          $a2, -0x3FFC($v1)
    ctx->pc = 0x24aad8u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x56C004u));
    // 0x24aadc: 0x8c87bff8  lw          $a3, -0x4008($a0)
    ctx->pc = 0x24aadcu;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x56BFF8u));
    // 0x24aae0: 0x62840  sll         $a1, $a2, 1
    ctx->pc = 0x24aae0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x24aae4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24aae4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24aae8: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x24aae8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x24aaec: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x24aaecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x24aaf0: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x24aaf0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x24aaf4: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x24aaf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x24aaf8: 0xaca00010  sw          $zero, 0x10($a1)
    ctx->pc = 0x24aaf8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 0));
    // 0x24aafc: 0x100000c3  b           . + 4 + (0xC3 << 2)
    ctx->pc = 0x24AAFCu;
    {
        const bool branch_taken_0x24aafc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24AB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AAFCu;
        // 0x24ab00: 0xac64bfe4  sw          $a0, -0x401C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294950884), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24aafc) {
            ctx->pc = 0x24AE0Cu;
            goto label_24ae0c;
        }
    }
    ctx->pc = 0x24AB04u;
label_24ab04:
    // 0x24ab04: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24ab04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24ab08: 0x100000c0  b           . + 4 + (0xC0 << 2)
    ctx->pc = 0x24AB08u;
    {
        const bool branch_taken_0x24ab08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24AB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AB08u;
        // 0x24ab0c: 0xac60bfe4  sw          $zero, -0x401C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294950884), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ab08) {
            ctx->pc = 0x24AE0Cu;
            goto label_24ae0c;
        }
    }
    ctx->pc = 0x24AB10u;
label_24ab10:
    // 0x24ab10: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24ab10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24ab14: 0x8c44c00c  lw          $a0, -0x3FF4($v0)
    ctx->pc = 0x24ab14u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56C00Cu));
    // 0x24ab18: 0xc092bd4  jal         func_24AF50
    ctx->pc = 0x24AB18u;
    SET_GPR_U32(ctx, 31, 0x24AB20u);
    ctx->pc = 0x24AB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AB18u;
    // 0x24ab1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24AF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24AF50u, 0x24AB18u, 0x24AB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AB20u;
label_24ab20:
    // 0x24ab20: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x24ab20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x24ab24: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24ab24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24ab28: 0x100000b8  b           . + 4 + (0xB8 << 2)
    ctx->pc = 0x24AB28u;
    {
        const bool branch_taken_0x24ab28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24AB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AB28u;
        // 0x24ab2c: 0xac64bfe4  sw          $a0, -0x401C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294950884), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ab28) {
            ctx->pc = 0x24AE0Cu;
            goto label_24ae0c;
        }
    }
    ctx->pc = 0x24AB30u;
label_24ab30:
    // 0x24ab30: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24ab30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24ab34: 0x8c44c00c  lw          $a0, -0x3FF4($v0)
    ctx->pc = 0x24ab34u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56C00Cu));
    // 0x24ab38: 0xc092bd4  jal         func_24AF50
    ctx->pc = 0x24AB38u;
    SET_GPR_U32(ctx, 31, 0x24AB40u);
    ctx->pc = 0x24AB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AB38u;
    // 0x24ab3c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24AF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24AF50u, 0x24AB38u, 0x24AB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AB40u;
label_24ab40:
    // 0x24ab40: 0x144000fb  bnez        $v0, . + 4 + (0xFB << 2)
    ctx->pc = 0x24AB40u;
    {
        const bool branch_taken_0x24ab40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24ab40) {
            ctx->pc = 0x24AF30u;
            goto label_24af30;
        }
    }
    ctx->pc = 0x24AB48u;
    // 0x24ab48: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x24ab48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x24ab4c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24ab4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24ab50: 0x100000ae  b           . + 4 + (0xAE << 2)
    ctx->pc = 0x24AB50u;
    {
        const bool branch_taken_0x24ab50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24AB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AB50u;
        // 0x24ab54: 0xac64bfe4  sw          $a0, -0x401C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294950884), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ab50) {
            ctx->pc = 0x24AE0Cu;
            goto label_24ae0c;
        }
    }
    ctx->pc = 0x24AB58u;
label_24ab58:
    // 0x24ab58: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24ab58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24ab5c: 0x3c032200  lui         $v1, 0x2200
    ctx->pc = 0x24ab5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8704 << 16));
    // 0x24ab60: 0x8c50c00c  lw          $s0, -0x3FF4($v0)
    ctx->pc = 0x24ab60u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x56C00Cu));
    // 0x24ab64: 0x3464001e  ori         $a0, $v1, 0x1E
    ctx->pc = 0x24ab64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)30);
    // 0x24ab68: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24ab68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ab6c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24ab6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ab70: 0xc091520  jal         func_245480
    ctx->pc = 0x24AB70u;
    SET_GPR_U32(ctx, 31, 0x24AB78u);
    ctx->pc = 0x24AB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AB70u;
    // 0x24ab74: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x24AB70u, 0x24AB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AB78u;
label_24ab78:
    // 0x24ab78: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x24ab78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x24ab7c: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x24ab7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x24ab80: 0x3444001f  ori         $a0, $v0, 0x1F
    ctx->pc = 0x24ab80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)31);
    // 0x24ab84: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24ab84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ab88: 0xc091520  jal         func_245480
    ctx->pc = 0x24AB88u;
    SET_GPR_U32(ctx, 31, 0x24AB90u);
    ctx->pc = 0x24AB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AB88u;
    // 0x24ab8c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x24AB88u, 0x24AB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AB90u;
label_24ab90:
    // 0x24ab90: 0xc091d24  jal         func_247490
    ctx->pc = 0x24AB90u;
    SET_GPR_U32(ctx, 31, 0x24AB98u);
    ctx->pc = 0x247490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247490u, 0x24AB90u, 0x24AB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AB98u;
label_24ab98:
    // 0x24ab98: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x24ab98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x24ab9c: 0x3c032200  lui         $v1, 0x2200
    ctx->pc = 0x24ab9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8704 << 16));
    // 0x24aba0: 0x34640026  ori         $a0, $v1, 0x26
    ctx->pc = 0x24aba0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)38);
    // 0x24aba4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24aba4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aba8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x24aba8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24abac: 0xc091520  jal         func_245480
    ctx->pc = 0x24ABACu;
    SET_GPR_U32(ctx, 31, 0x24ABB4u);
    ctx->pc = 0x24ABB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24ABACu;
    // 0x24abb0: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x24ABACu, 0x24ABB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24ABB4u;
label_24abb4:
    // 0x24abb4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24abb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24abb8: 0xc091d24  jal         func_247490
    ctx->pc = 0x24ABB8u;
    SET_GPR_U32(ctx, 31, 0x24ABC0u);
    ctx->pc = 0x24ABBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24ABB8u;
    // 0x24abbc: 0x8c51c014  lw          $s1, -0x3FEC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950932)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247490u, 0x24ABB8u, 0x24ABC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24ABC0u;
label_24abc0:
    // 0x24abc0: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x24abc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x24abc4: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x24abc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24abc8: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x24abc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x24abcc: 0x822821  addu        $a1, $a0, $v0
    ctx->pc = 0x24abccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x24abd0: 0xc092d3c  jal         func_24B4F0
    ctx->pc = 0x24ABD0u;
    SET_GPR_U32(ctx, 31, 0x24ABD8u);
    ctx->pc = 0x24ABD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24ABD0u;
    // 0x24abd4: 0x712021  addu        $a0, $v1, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B4F0u, 0x24ABD0u, 0x24ABD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24ABD8u;
label_24abd8:
    // 0x24abd8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24abd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24abdc: 0xaf829eec  sw          $v0, -0x6114($gp)
    ctx->pc = 0x24abdcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942444), GPR_U32(ctx, 2));
    // 0x24abe0: 0x8c64bfe4  lw          $a0, -0x401C($v1)
    ctx->pc = 0x24abe0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56BFE4u));
    // 0x24abe4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24abe4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24abe8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x24abe8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x24abec: 0x10000087  b           . + 4 + (0x87 << 2)
    ctx->pc = 0x24ABECu;
    {
        const bool branch_taken_0x24abec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24ABF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24ABECu;
        // 0x24abf0: 0xac64bfe4  sw          $a0, -0x401C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294950884), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24abec) {
            ctx->pc = 0x24AE0Cu;
            goto label_24ae0c;
        }
    }
    ctx->pc = 0x24ABF4u;
label_24abf4:
    // 0x24abf4: 0xc092d38  jal         func_24B4E0
    ctx->pc = 0x24ABF4u;
    SET_GPR_U32(ctx, 31, 0x24ABFCu);
    ctx->pc = 0x24ABF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24ABF4u;
    // 0x24abf8: 0x8f849eec  lw          $a0, -0x6114($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942444)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B4E0u, 0x24ABF4u, 0x24ABFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24ABFCu;
label_24abfc:
    // 0x24abfc: 0x44100cc  bgez        $v0, . + 4 + (0xCC << 2)
    ctx->pc = 0x24ABFCu;
    {
        const bool branch_taken_0x24abfc = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x24abfc) {
            ctx->pc = 0x24AF30u;
            goto label_24af30;
        }
    }
    ctx->pc = 0x24AC04u;
    // 0x24ac04: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24ac04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24ac08: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24ac08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24ac0c: 0x8c84bfe4  lw          $a0, -0x401C($a0)
    ctx->pc = 0x24ac0cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56BFE4u));
    // 0x24ac10: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x24ac10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x24ac14: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x24AC14u;
    {
        const bool branch_taken_0x24ac14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24AC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AC14u;
        // 0x24ac18: 0xac64bfe4  sw          $a0, -0x401C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294950884), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ac14) {
            ctx->pc = 0x24AE0Cu;
            goto label_24ae0c;
        }
    }
    ctx->pc = 0x24AC1Cu;
label_24ac1c:
    // 0x24ac1c: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x24ac1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x24ac20: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24ac20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ac24: 0x34440023  ori         $a0, $v0, 0x23
    ctx->pc = 0x24ac24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)35);
    // 0x24ac28: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24ac28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ac2c: 0xc091520  jal         func_245480
    ctx->pc = 0x24AC2Cu;
    SET_GPR_U32(ctx, 31, 0x24AC34u);
    ctx->pc = 0x24AC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AC2Cu;
    // 0x24ac30: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x24AC2Cu, 0x24AC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AC34u;
label_24ac34:
    // 0x24ac34: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24ac34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24ac38: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24ac38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24ac3c: 0x8c84bfe4  lw          $a0, -0x401C($a0)
    ctx->pc = 0x24ac3cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56BFE4u));
    // 0x24ac40: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x24ac40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x24ac44: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x24AC44u;
    {
        const bool branch_taken_0x24ac44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24AC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AC44u;
        // 0x24ac48: 0xac64bfe4  sw          $a0, -0x401C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294950884), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ac44) {
            ctx->pc = 0x24AE0Cu;
            goto label_24ae0c;
        }
    }
    ctx->pc = 0x24AC4Cu;
label_24ac4c:
    // 0x24ac4c: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x24ac4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x24ac50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24ac50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ac54: 0x3444001b  ori         $a0, $v0, 0x1B
    ctx->pc = 0x24ac54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27);
    // 0x24ac58: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24ac58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ac5c: 0xc091520  jal         func_245480
    ctx->pc = 0x24AC5Cu;
    SET_GPR_U32(ctx, 31, 0x24AC64u);
    ctx->pc = 0x24AC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AC5Cu;
    // 0x24ac60: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x24AC5Cu, 0x24AC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AC64u;
label_24ac64:
    // 0x24ac64: 0x144000a2  bnez        $v0, . + 4 + (0xA2 << 2)
    ctx->pc = 0x24AC64u;
    {
        const bool branch_taken_0x24ac64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24ac64) {
            ctx->pc = 0x24AEF0u;
            goto label_24aef0;
        }
    }
    ctx->pc = 0x24AC6Cu;
    // 0x24ac6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24ac6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_24ac70:
    // 0x24ac70: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24ac70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24ac74: 0x148300ae  bne         $a0, $v1, . + 4 + (0xAE << 2)
    ctx->pc = 0x24AC74u;
    {
        const bool branch_taken_0x24ac74 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x24ac74) {
            ctx->pc = 0x24AF30u;
            goto label_24af30;
        }
    }
    ctx->pc = 0x24AC7Cu;
    // 0x24ac7c: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x24ac7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x24ac80: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24ac80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24ac84: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x24AC84u;
    {
        const bool branch_taken_0x24ac84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24AC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AC84u;
        // 0x24ac88: 0xac64bfe4  sw          $a0, -0x401C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294950884), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ac84) {
            ctx->pc = 0x24AE0Cu;
            goto label_24ae0c;
        }
    }
    ctx->pc = 0x24AC8Cu;
label_24ac8c:
    // 0x24ac8c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24ac8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24ac90: 0x3c032200  lui         $v1, 0x2200
    ctx->pc = 0x24ac90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8704 << 16));
    // 0x24ac94: 0x8c50c00c  lw          $s0, -0x3FF4($v0)
    ctx->pc = 0x24ac94u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x56C00Cu));
    // 0x24ac98: 0x3464001e  ori         $a0, $v1, 0x1E
    ctx->pc = 0x24ac98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)30);
    // 0x24ac9c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x24ac9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24aca0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24aca0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aca4: 0xc091520  jal         func_245480
    ctx->pc = 0x24ACA4u;
    SET_GPR_U32(ctx, 31, 0x24ACACu);
    ctx->pc = 0x24ACA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24ACA4u;
    // 0x24aca8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x24ACA4u, 0x24ACACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24ACACu;
label_24acac:
    // 0x24acac: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x24acacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x24acb0: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x24acb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x24acb4: 0x3444001f  ori         $a0, $v0, 0x1F
    ctx->pc = 0x24acb4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)31);
    // 0x24acb8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24acb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24acbc: 0xc091520  jal         func_245480
    ctx->pc = 0x24ACBCu;
    SET_GPR_U32(ctx, 31, 0x24ACC4u);
    ctx->pc = 0x24ACC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24ACBCu;
    // 0x24acc0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x24ACBCu, 0x24ACC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24ACC4u;
label_24acc4:
    // 0x24acc4: 0xc091d24  jal         func_247490
    ctx->pc = 0x24ACC4u;
    SET_GPR_U32(ctx, 31, 0x24ACCCu);
    ctx->pc = 0x247490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247490u, 0x24ACC4u, 0x24ACCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24ACCCu;
label_24accc:
    // 0x24accc: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x24acccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x24acd0: 0x3c032200  lui         $v1, 0x2200
    ctx->pc = 0x24acd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8704 << 16));
    // 0x24acd4: 0x34640024  ori         $a0, $v1, 0x24
    ctx->pc = 0x24acd4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)36);
    // 0x24acd8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24acd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24acdc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x24acdcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ace0: 0xc091520  jal         func_245480
    ctx->pc = 0x24ACE0u;
    SET_GPR_U32(ctx, 31, 0x24ACE8u);
    ctx->pc = 0x24ACE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24ACE0u;
    // 0x24ace4: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x24ACE0u, 0x24ACE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24ACE8u;
label_24ace8:
    // 0x24ace8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24ace8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24acec: 0xc091d24  jal         func_247490
    ctx->pc = 0x24ACECu;
    SET_GPR_U32(ctx, 31, 0x24ACF4u);
    ctx->pc = 0x24ACF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24ACECu;
    // 0x24acf0: 0x8c51c014  lw          $s1, -0x3FEC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950932)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247490u, 0x24ACECu, 0x24ACF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24ACF4u;
label_24acf4:
    // 0x24acf4: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x24acf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x24acf8: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x24acf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24acfc: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x24acfcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x24ad00: 0x822821  addu        $a1, $a0, $v0
    ctx->pc = 0x24ad00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x24ad04: 0xc092d3c  jal         func_24B4F0
    ctx->pc = 0x24AD04u;
    SET_GPR_U32(ctx, 31, 0x24AD0Cu);
    ctx->pc = 0x24AD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AD04u;
    // 0x24ad08: 0x712021  addu        $a0, $v1, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B4F0u, 0x24AD04u, 0x24AD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AD0Cu;
label_24ad0c:
    // 0x24ad0c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24ad0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24ad10: 0xaf829eec  sw          $v0, -0x6114($gp)
    ctx->pc = 0x24ad10u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942444), GPR_U32(ctx, 2));
    // 0x24ad14: 0x8c64bfe4  lw          $a0, -0x401C($v1)
    ctx->pc = 0x24ad14u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56BFE4u));
    // 0x24ad18: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24ad18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24ad1c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x24ad1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x24ad20: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x24AD20u;
    {
        const bool branch_taken_0x24ad20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24AD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AD20u;
        // 0x24ad24: 0xac64bfe4  sw          $a0, -0x401C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294950884), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ad20) {
            ctx->pc = 0x24AE0Cu;
            goto label_24ae0c;
        }
    }
    ctx->pc = 0x24AD28u;
label_24ad28:
    // 0x24ad28: 0xc092d38  jal         func_24B4E0
    ctx->pc = 0x24AD28u;
    SET_GPR_U32(ctx, 31, 0x24AD30u);
    ctx->pc = 0x24AD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AD28u;
    // 0x24ad2c: 0x8f849eec  lw          $a0, -0x6114($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942444)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B4E0u, 0x24AD28u, 0x24AD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AD30u;
label_24ad30:
    // 0x24ad30: 0x441007f  bgez        $v0, . + 4 + (0x7F << 2)
    ctx->pc = 0x24AD30u;
    {
        const bool branch_taken_0x24ad30 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x24ad30) {
            ctx->pc = 0x24AF30u;
            goto label_24af30;
        }
    }
    ctx->pc = 0x24AD38u;
    // 0x24ad38: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24ad38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24ad3c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24ad3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24ad40: 0x8c84bfe4  lw          $a0, -0x401C($a0)
    ctx->pc = 0x24ad40u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56BFE4u));
    // 0x24ad44: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x24ad44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x24ad48: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x24AD48u;
    {
        const bool branch_taken_0x24ad48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24AD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AD48u;
        // 0x24ad4c: 0xac64bfe4  sw          $a0, -0x401C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294950884), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ad48) {
            ctx->pc = 0x24AE0Cu;
            goto label_24ae0c;
        }
    }
    ctx->pc = 0x24AD50u;
label_24ad50:
    // 0x24ad50: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x24ad50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x24ad54: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24ad54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ad58: 0x34440023  ori         $a0, $v0, 0x23
    ctx->pc = 0x24ad58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)35);
    // 0x24ad5c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24ad5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ad60: 0xc091520  jal         func_245480
    ctx->pc = 0x24AD60u;
    SET_GPR_U32(ctx, 31, 0x24AD68u);
    ctx->pc = 0x24AD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AD60u;
    // 0x24ad64: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x24AD60u, 0x24AD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AD68u;
label_24ad68:
    // 0x24ad68: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24ad68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24ad6c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24ad6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24ad70: 0x8c84bfe4  lw          $a0, -0x401C($a0)
    ctx->pc = 0x24ad70u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56BFE4u));
    // 0x24ad74: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x24ad74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x24ad78: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x24AD78u;
    {
        const bool branch_taken_0x24ad78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24AD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AD78u;
        // 0x24ad7c: 0xac64bfe4  sw          $a0, -0x401C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294950884), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ad78) {
            ctx->pc = 0x24AE0Cu;
            goto label_24ae0c;
        }
    }
    ctx->pc = 0x24AD80u;
label_24ad80:
    // 0x24ad80: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x24ad80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x24ad84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24ad84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ad88: 0x3444001b  ori         $a0, $v0, 0x1B
    ctx->pc = 0x24ad88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27);
    // 0x24ad8c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24ad8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ad90: 0xc091520  jal         func_245480
    ctx->pc = 0x24AD90u;
    SET_GPR_U32(ctx, 31, 0x24AD98u);
    ctx->pc = 0x24AD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AD90u;
    // 0x24ad94: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x24AD90u, 0x24AD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AD98u;
label_24ad98:
    // 0x24ad98: 0x1440005d  bnez        $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x24AD98u;
    {
        const bool branch_taken_0x24ad98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24ad98) {
            ctx->pc = 0x24AF10u;
            goto label_24af10;
        }
    }
    ctx->pc = 0x24ADA0u;
    // 0x24ada0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24ada0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_24ada4:
    // 0x24ada4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24ada4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24ada8: 0x14830061  bne         $a0, $v1, . + 4 + (0x61 << 2)
    ctx->pc = 0x24ADA8u;
    {
        const bool branch_taken_0x24ada8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x24ada8) {
            ctx->pc = 0x24AF30u;
            goto label_24af30;
        }
    }
    ctx->pc = 0x24ADB0u;
    // 0x24adb0: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x24adb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x24adb4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24adb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24adb8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x24ADB8u;
    {
        const bool branch_taken_0x24adb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24ADBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24ADB8u;
        // 0x24adbc: 0xac64bfe4  sw          $a0, -0x401C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294950884), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24adb8) {
            ctx->pc = 0x24AE0Cu;
            goto label_24ae0c;
        }
    }
    ctx->pc = 0x24ADC0u;
label_24adc0:
    // 0x24adc0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24adc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24adc4: 0x8c44c00c  lw          $a0, -0x3FF4($v0)
    ctx->pc = 0x24adc4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56C00Cu));
    // 0x24adc8: 0xc092c88  jal         func_24B220
    ctx->pc = 0x24ADC8u;
    SET_GPR_U32(ctx, 31, 0x24ADD0u);
    ctx->pc = 0x24ADCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24ADC8u;
    // 0x24adcc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B220u, 0x24ADC8u, 0x24ADD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24ADD0u;
label_24add0:
    // 0x24add0: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24add0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24add4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24add4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24add8: 0x8c84bfe4  lw          $a0, -0x401C($a0)
    ctx->pc = 0x24add8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56BFE4u));
    // 0x24addc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x24addcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x24ade0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x24ADE0u;
    {
        const bool branch_taken_0x24ade0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24ADE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24ADE0u;
        // 0x24ade4: 0xac64bfe4  sw          $a0, -0x401C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294950884), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ade0) {
            ctx->pc = 0x24AE0Cu;
            goto label_24ae0c;
        }
    }
    ctx->pc = 0x24ADE8u;
label_24ade8:
    // 0x24ade8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24ade8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24adec: 0x8c44c00c  lw          $a0, -0x3FF4($v0)
    ctx->pc = 0x24adecu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56C00Cu));
    // 0x24adf0: 0xc092c88  jal         func_24B220
    ctx->pc = 0x24ADF0u;
    SET_GPR_U32(ctx, 31, 0x24ADF8u);
    ctx->pc = 0x24ADF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24ADF0u;
    // 0x24adf4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B220u, 0x24ADF0u, 0x24ADF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24ADF8u;
label_24adf8:
    // 0x24adf8: 0x1440004d  bnez        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x24ADF8u;
    {
        const bool branch_taken_0x24adf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24adf8) {
            ctx->pc = 0x24AF30u;
            goto label_24af30;
        }
    }
    ctx->pc = 0x24AE00u;
    // 0x24ae00: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x24ae00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x24ae04: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24ae04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24ae08: 0xac64bfe4  sw          $a0, -0x401C($v1)
    ctx->pc = 0x24ae08u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x56BFE4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56BFE4u, _value); } while (0);
label_24ae0c:
    // 0x24ae0c: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x24AE0Cu;
    {
        const bool branch_taken_0x24ae0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24AE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AE0Cu;
        // 0x24ae10: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ae0c) {
            ctx->pc = 0x24AF34u;
            goto label_24af34;
        }
    }
    ctx->pc = 0x24AE14u;
label_24ae14:
    // 0x24ae14: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24ae14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24ae18: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24ae18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24ae1c: 0xac85bfe0  sw          $a1, -0x4020($a0)
    ctx->pc = 0x24ae1cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x56BFE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56BFE0u, _value); } while (0);
    // 0x24ae20: 0xac66bff4  sw          $a2, -0x400C($v1)
    ctx->pc = 0x24ae20u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x56BFF4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56BFF4u, _value); } while (0);
    // 0x24ae24: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24ae24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24ae28: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24ae28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24ae2c: 0xac88bfe4  sw          $t0, -0x401C($a0)
    ctx->pc = 0x24ae2cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x56BFE4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56BFE4u, _value); } while (0);
    // 0x24ae30: 0x1000fdeb  b           . + 4 + (-0x215 << 2)
    ctx->pc = 0x24AE30u;
    {
        const bool branch_taken_0x24ae30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24AE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AE30u;
        // 0x24ae34: 0xac67bff0  sw          $a3, -0x4010($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294950896), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ae30) {
            ctx->pc = 0x24A5E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24a5e0;
        }
    }
    ctx->pc = 0x24AE38u;
label_24ae38:
    // 0x24ae38: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24ae38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24ae3c: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x24ae3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x24ae40: 0x8c50bfe0  lw          $s0, -0x4020($v0)
    ctx->pc = 0x24ae40u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x56BFE0u));
    // 0x24ae44: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x24AE44u;
    {
        const bool branch_taken_0x24ae44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24AE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AE44u;
        // 0x24ae48: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ae44) {
            ctx->pc = 0x24AE68u;
            goto label_24ae68;
        }
    }
    ctx->pc = 0x24AE4Cu;
label_24ae4c:
    // 0x24ae4c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x24ae4cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x24ae50: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x24ae50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x24ae54: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24ae54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24ae58: 0x0  nop
    ctx->pc = 0x24ae58u;
    // NOP
    // 0x24ae5c: 0x0  nop
    ctx->pc = 0x24ae5cu;
    // NOP
    // 0x24ae60: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x24AE60u;
    {
        const bool branch_taken_0x24ae60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24ae60) {
            ctx->pc = 0x24AE4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24ae4c;
        }
    }
    ctx->pc = 0x24AE68u;
label_24ae68:
    // 0x24ae68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24ae68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24ae6c: 0xc091d38  jal         func_2474E0
    ctx->pc = 0x24AE6Cu;
    SET_GPR_U32(ctx, 31, 0x24AE74u);
    ctx->pc = 0x24AE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AE6Cu;
    // 0x24ae70: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2474E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2474E0u, 0x24AE6Cu, 0x24AE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AE74u;
label_24ae74:
    // 0x24ae74: 0x3c050025  lui         $a1, 0x25
    ctx->pc = 0x24ae74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)37 << 16));
    // 0x24ae78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24ae78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ae7c: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x24ae7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x24ae80: 0x24a5a510  addiu       $a1, $a1, -0x5AF0
    ctx->pc = 0x24ae80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944016));
    // 0x24ae84: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24ae84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ae88: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x24ae88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ae8c: 0x27a80030  addiu       $t0, $sp, 0x30
    ctx->pc = 0x24ae8cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x24ae90: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x24AE90u;
    SET_GPR_U32(ctx, 31, 0x24AE98u);
    ctx->pc = 0x24AE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AE90u;
    // 0x24ae94: 0xaf809ef0  sw          $zero, -0x6110($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942448), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x24AE90u, 0x24AE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AE98u;
label_24ae98:
    // 0x24ae98: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24ae98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24ae9c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24ae9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24aea0: 0x8c84bfe4  lw          $a0, -0x401C($a0)
    ctx->pc = 0x24aea0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56BFE4u));
    // 0x24aea4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x24aea4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x24aea8: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x24AEA8u;
    {
        const bool branch_taken_0x24aea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24AEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AEA8u;
        // 0x24aeac: 0xac64bfe4  sw          $a0, -0x401C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294950884), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24aea8) {
            ctx->pc = 0x24AE0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24ae0c;
        }
    }
    ctx->pc = 0x24AEB0u;
label_24aeb0:
    // 0x24aeb0: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x24aeb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x24aeb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24aeb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aeb8: 0x3444001c  ori         $a0, $v0, 0x1C
    ctx->pc = 0x24aeb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28);
    // 0x24aebc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24aebcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aec0: 0xc091520  jal         func_245480
    ctx->pc = 0x24AEC0u;
    SET_GPR_U32(ctx, 31, 0x24AEC8u);
    ctx->pc = 0x24AEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AEC0u;
    // 0x24aec4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x24AEC0u, 0x24AEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AEC8u;
label_24aec8:
    // 0x24aec8: 0x1000fe79  b           . + 4 + (-0x187 << 2)
    ctx->pc = 0x24AEC8u;
    {
        const bool branch_taken_0x24aec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24AECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AEC8u;
        // 0x24aecc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24aec8) {
            ctx->pc = 0x24A8B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24a8b0;
        }
    }
    ctx->pc = 0x24AED0u;
label_24aed0:
    // 0x24aed0: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x24aed0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x24aed4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24aed4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aed8: 0x3444001c  ori         $a0, $v0, 0x1C
    ctx->pc = 0x24aed8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28);
    // 0x24aedc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24aedcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aee0: 0xc091520  jal         func_245480
    ctx->pc = 0x24AEE0u;
    SET_GPR_U32(ctx, 31, 0x24AEE8u);
    ctx->pc = 0x24AEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AEE0u;
    // 0x24aee4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x24AEE0u, 0x24AEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AEE8u;
label_24aee8:
    // 0x24aee8: 0x1000fecd  b           . + 4 + (-0x133 << 2)
    ctx->pc = 0x24AEE8u;
    {
        const bool branch_taken_0x24aee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24AEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AEE8u;
        // 0x24aeec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24aee8) {
            ctx->pc = 0x24AA20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24aa20;
        }
    }
    ctx->pc = 0x24AEF0u;
label_24aef0:
    // 0x24aef0: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x24aef0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x24aef4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24aef4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aef8: 0x3444001c  ori         $a0, $v0, 0x1C
    ctx->pc = 0x24aef8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28);
    // 0x24aefc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24aefcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24af00: 0xc091520  jal         func_245480
    ctx->pc = 0x24AF00u;
    SET_GPR_U32(ctx, 31, 0x24AF08u);
    ctx->pc = 0x24AF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AF00u;
    // 0x24af04: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x24AF00u, 0x24AF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AF08u;
label_24af08:
    // 0x24af08: 0x1000ff59  b           . + 4 + (-0xA7 << 2)
    ctx->pc = 0x24AF08u;
    {
        const bool branch_taken_0x24af08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24AF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AF08u;
        // 0x24af0c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24af08) {
            ctx->pc = 0x24AC70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24ac70;
        }
    }
    ctx->pc = 0x24AF10u;
label_24af10:
    // 0x24af10: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x24af10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x24af14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24af14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24af18: 0x3444001c  ori         $a0, $v0, 0x1C
    ctx->pc = 0x24af18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28);
    // 0x24af1c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24af1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24af20: 0xc091520  jal         func_245480
    ctx->pc = 0x24AF20u;
    SET_GPR_U32(ctx, 31, 0x24AF28u);
    ctx->pc = 0x24AF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AF20u;
    // 0x24af24: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x24AF20u, 0x24AF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AF28u;
label_24af28:
    // 0x24af28: 0x1000ff9e  b           . + 4 + (-0x62 << 2)
    ctx->pc = 0x24AF28u;
    {
        const bool branch_taken_0x24af28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24AF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AF28u;
        // 0x24af2c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24af28) {
            ctx->pc = 0x24ADA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24ada4;
        }
    }
    ctx->pc = 0x24AF30u;
label_24af30:
    // 0x24af30: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x24af30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_24af34:
    // 0x24af34: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24af34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24af38: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24af38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24af3c: 0x3e00008  jr          $ra
    ctx->pc = 0x24AF3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24AF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AF3Cu;
        // 0x24af40: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24AF3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24AF44u;
    // 0x24af44: 0x0  nop
    ctx->pc = 0x24af44u;
    // NOP
    // 0x24af48: 0x0  nop
    ctx->pc = 0x24af48u;
    // NOP
    // 0x24af4c: 0x0  nop
    ctx->pc = 0x24af4cu;
    // NOP
    ctx->pc = 0x24af50u;
}
