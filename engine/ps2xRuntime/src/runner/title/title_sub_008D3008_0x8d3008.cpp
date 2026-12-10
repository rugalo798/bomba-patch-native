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

// Function: title_sub_008D3008
// Address: 0x8d3008 - 0x8d4db0
void title_sub_008D3008_0x8d3008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008D3008_0x8d3008");
#endif

    switch (ctx->pc) {
        case 0x8d3080u: goto label_8d3080;
        case 0x8d30d4u: goto label_8d30d4;
        case 0x8d3110u: goto label_8d3110;
        case 0x8d3164u: goto label_8d3164;
        case 0x8d31a8u: goto label_8d31a8;
        case 0x8d31fcu: goto label_8d31fc;
        case 0x8d32c8u: goto label_8d32c8;
        case 0x8d331cu: goto label_8d331c;
        case 0x8d3358u: goto label_8d3358;
        case 0x8d33acu: goto label_8d33ac;
        case 0x8d33e8u: goto label_8d33e8;
        case 0x8d343cu: goto label_8d343c;
        case 0x8d3478u: goto label_8d3478;
        case 0x8d34ccu: goto label_8d34cc;
        case 0x8d3508u: goto label_8d3508;
        case 0x8d355cu: goto label_8d355c;
        case 0x8d3598u: goto label_8d3598;
        case 0x8d35ecu: goto label_8d35ec;
        case 0x8d3628u: goto label_8d3628;
        case 0x8d367cu: goto label_8d367c;
        case 0x8d36b8u: goto label_8d36b8;
        case 0x8d370cu: goto label_8d370c;
        case 0x8d3750u: goto label_8d3750;
        case 0x8d37a4u: goto label_8d37a4;
        case 0x8d37e8u: goto label_8d37e8;
        case 0x8d383cu: goto label_8d383c;
        case 0x8d3878u: goto label_8d3878;
        case 0x8d38ccu: goto label_8d38cc;
        case 0x8d3908u: goto label_8d3908;
        case 0x8d395cu: goto label_8d395c;
        case 0x8d3998u: goto label_8d3998;
        case 0x8d39ecu: goto label_8d39ec;
        case 0x8d3a28u: goto label_8d3a28;
        case 0x8d3a7cu: goto label_8d3a7c;
        case 0x8d3ab0u: goto label_8d3ab0;
        case 0x8d3b04u: goto label_8d3b04;
        case 0x8d3b60u: goto label_8d3b60;
        case 0x8d3bb4u: goto label_8d3bb4;
        case 0x8d3bf8u: goto label_8d3bf8;
        case 0x8d3c4cu: goto label_8d3c4c;
        case 0x8d3c88u: goto label_8d3c88;
        case 0x8d3cdcu: goto label_8d3cdc;
        case 0x8d3d18u: goto label_8d3d18;
        case 0x8d3d6cu: goto label_8d3d6c;
        case 0x8d3da8u: goto label_8d3da8;
        case 0x8d3dfcu: goto label_8d3dfc;
        case 0x8d3e38u: goto label_8d3e38;
        case 0x8d3e8cu: goto label_8d3e8c;
        case 0x8d3ec0u: goto label_8d3ec0;
        case 0x8d3f14u: goto label_8d3f14;
        case 0x8d3f70u: goto label_8d3f70;
        case 0x8d3fc4u: goto label_8d3fc4;
        case 0x8d4008u: goto label_8d4008;
        case 0x8d405cu: goto label_8d405c;
        case 0x8d40a8u: goto label_8d40a8;
        case 0x8d40fcu: goto label_8d40fc;
        case 0x8d4138u: goto label_8d4138;
        case 0x8d418cu: goto label_8d418c;
        case 0x8d41c8u: goto label_8d41c8;
        case 0x8d421cu: goto label_8d421c;
        case 0x8d4258u: goto label_8d4258;
        case 0x8d42acu: goto label_8d42ac;
        case 0x8d42e0u: goto label_8d42e0;
        case 0x8d4334u: goto label_8d4334;
        case 0x8d4370u: goto label_8d4370;
        case 0x8d43c4u: goto label_8d43c4;
        case 0x8d4400u: goto label_8d4400;
        case 0x8d4454u: goto label_8d4454;
        case 0x8d4488u: goto label_8d4488;
        case 0x8d44dcu: goto label_8d44dc;
        case 0x8d4510u: goto label_8d4510;
        case 0x8d4564u: goto label_8d4564;
        case 0x8d4588u: goto label_8d4588;
        case 0x8d4590u: goto label_8d4590;
        case 0x8d45c8u: goto label_8d45c8;
        case 0x8d461cu: goto label_8d461c;
        case 0x8d4660u: goto label_8d4660;
        case 0x8d46b4u: goto label_8d46b4;
        case 0x8d46f8u: goto label_8d46f8;
        case 0x8d474cu: goto label_8d474c;
        case 0x8d4788u: goto label_8d4788;
        case 0x8d47dcu: goto label_8d47dc;
        case 0x8d47f8u: goto label_8d47f8;
        case 0x8d4828u: goto label_8d4828;
        case 0x8d4878u: goto label_8d4878;
        case 0x8d489cu: goto label_8d489c;
        case 0x8d4908u: goto label_8d4908;
        case 0x8d495cu: goto label_8d495c;
        case 0x8d49c0u: goto label_8d49c0;
        case 0x8d4a14u: goto label_8d4a14;
        case 0x8d4a98u: goto label_8d4a98;
        case 0x8d4aecu: goto label_8d4aec;
        case 0x8d4ba0u: goto label_8d4ba0;
        case 0x8d4bf4u: goto label_8d4bf4;
        case 0x8d4c78u: goto label_8d4c78;
        case 0x8d4cccu: goto label_8d4ccc;
        case 0x8d4d38u: goto label_8d4d38;
        case 0x8d4d8cu: goto label_8d4d8c;
        default: break;
    }

    ctx->pc = 0x8d3008u;

    // 0x8d3008: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x8d3008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x8d300c: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x8d300cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d3010: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x8d3010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
    // 0x8d3014: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x8d3014u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x8d3018: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x8d3018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x8d301c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x8d301cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d3020: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x8d3020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x8d3024: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x8d3024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x8d3028: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x8d3028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x8d302c: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x8d302cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x8d3030: 0xdce30000  ld          $v1, 0x0($a3)
    ctx->pc = 0x8d3030u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d3034: 0xacc20028  sw          $v0, 0x28($a2)
    ctx->pc = 0x8d3034u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 40), GPR_U32(ctx, 2));
    // 0x8d3038: 0x24a96770  addiu       $t1, $a1, 0x6770
    ctx->pc = 0x8d3038u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), 26480));
    // 0x8d303c: 0x69220007  ldl         $v0, 0x7($t1)
    ctx->pc = 0x8d303cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x8d3040: 0x6d220000  ldr         $v0, 0x0($t1)
    ctx->pc = 0x8d3040u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x8d3044: 0x6924000f  ldl         $a0, 0xF($t1)
    ctx->pc = 0x8d3044u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x8d3048: 0x6d240008  ldr         $a0, 0x8($t1)
    ctx->pc = 0x8d3048u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x8d304c: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x8d304cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x8d3050: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x8d3050u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x8d3054: 0xb3a4000f  sdl         $a0, 0xF($sp)
    ctx->pc = 0x8d3054u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x8d3058: 0xb7a40008  sdr         $a0, 0x8($sp)
    ctx->pc = 0x8d3058u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x8d305c: 0x31e38  dsll        $v1, $v1, 24
    ctx->pc = 0x8d305cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 24);
    // 0x8d3060: 0x8ce20018  lw          $v0, 0x18($a3)
    ctx->pc = 0x8d3060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d3064: 0xfce30000  sd          $v1, 0x0($a3)
    ctx->pc = 0x8d3064u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 3));
    // 0x8d3068: 0x2442ffe8  addiu       $v0, $v0, -0x18
    ctx->pc = 0x8d3068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967272));
    // 0x8d306c: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d306cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d3070: 0x10600018  beqz        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x8D3070u;
    {
        const bool branch_taken_0x8d3070 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D3074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3070u;
        // 0x8d3074: 0xace20018  sw          $v0, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3070) {
            ctx->pc = 0x8D30D4u;
            goto label_8d30d4;
        }
    }
    ctx->pc = 0x8D3078u;
    // 0x8d3078: 0x8ce90020  lw          $t1, 0x20($a3)
    ctx->pc = 0x8d3078u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x8d307c: 0xdcea0008  ld          $t2, 0x8($a3)
    ctx->pc = 0x8d307cu;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 8)));
label_8d3080:
    // 0x8d3080: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x8d3080u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x8d3084: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d3084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d3088: 0x8ce80018  lw          $t0, 0x18($a3)
    ctx->pc = 0x8d3088u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d308c: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d308cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d3090: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x8d3090u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x8d3094: 0xdce40000  ld          $a0, 0x0($a3)
    ctx->pc = 0x8d3094u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d3098: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d3098u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d309c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d309cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d30a0: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d30a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d30a4: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x8d30a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x8d30a8: 0xfce40000  sd          $a0, 0x0($a3)
    ctx->pc = 0x8d30a8u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 4));
    // 0x8d30ac: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D30ACu;
    {
        const bool branch_taken_0x8d30ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D30B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D30ACu;
        // 0x8d30b0: 0xace50014  sw          $a1, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d30ac) {
            ctx->pc = 0x8D30BCu;
            goto label_8d30bc;
        }
    }
    ctx->pc = 0x8D30B4u;
    // 0x8d30b4: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x8d30b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x8d30b8: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d30b8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d30bc:
    // 0x8d30bc: 0x25020008  addiu       $v0, $t0, 0x8
    ctx->pc = 0x8d30bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x8d30c0: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d30c0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d30c4: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D30C4u;
    {
        const bool branch_taken_0x8d30c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D30C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D30C4u;
        // 0x8d30c8: 0xace20018  sw          $v0, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d30c4) {
            ctx->pc = 0x8D3080u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d3080;
        }
    }
    ctx->pc = 0x8D30CCu;
    // 0x8d30cc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8D30CCu;
    {
        const bool branch_taken_0x8d30cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D30D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D30CCu;
        // 0x8d30d0: 0xdce20000  ld          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d30cc) {
            ctx->pc = 0x8D30DCu;
            goto label_8d30dc;
        }
    }
    ctx->pc = 0x8D30D4u;
label_8d30d4:
    // 0x8d30d4: 0xdcea0008  ld          $t2, 0x8($a3)
    ctx->pc = 0x8d30d4u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x8d30d8: 0xdce20000  ld          $v0, 0x0($a3)
    ctx->pc = 0x8d30d8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
label_8d30dc:
    // 0x8d30dc: 0x65450018  daddiu      $a1, $t2, 0x18
    ctx->pc = 0x8d30dcu;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)24);
    // 0x8d30e0: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x8d30e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d30e4: 0x2463e  dsrl32      $t0, $v0, 24
    ctx->pc = 0x8d30e4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) >> (32 + 24));
    // 0x8d30e8: 0xfce50008  sd          $a1, 0x8($a3)
    ctx->pc = 0x8d30e8u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 5));
    // 0x8d30ec: 0x2463fff8  addiu       $v1, $v1, -0x8
    ctx->pc = 0x8d30ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
    // 0x8d30f0: 0x21238  dsll        $v0, $v0, 8
    ctx->pc = 0x8d30f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 8);
    // 0x8d30f4: 0xfce20000  sd          $v0, 0x0($a3)
    ctx->pc = 0x8d30f4u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 2));
    // 0x8d30f8: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d30f8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d30fc: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x8D30FCu;
    {
        const bool branch_taken_0x8d30fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D3100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D30FCu;
        // 0x8d3100: 0xace30018  sw          $v1, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d30fc) {
            ctx->pc = 0x8D3164u;
            goto label_8d3164;
        }
    }
    ctx->pc = 0x8D3104u;
    // 0x8d3104: 0x8ce90020  lw          $t1, 0x20($a3)
    ctx->pc = 0x8d3104u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x8d3108: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d3108u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d310c: 0x8583c  dsll32      $t3, $t0, 0
    ctx->pc = 0x8d310cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 8) << (32 + 0));
label_8d3110:
    // 0x8d3110: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x8d3110u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x8d3114: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d3114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d3118: 0x8ce80018  lw          $t0, 0x18($a3)
    ctx->pc = 0x8d3118u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d311c: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d311cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d3120: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x8d3120u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x8d3124: 0xdce40000  ld          $a0, 0x0($a3)
    ctx->pc = 0x8d3124u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d3128: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d3128u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d312c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d312cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d3130: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d3130u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d3134: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x8d3134u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x8d3138: 0xfce40000  sd          $a0, 0x0($a3)
    ctx->pc = 0x8d3138u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 4));
    // 0x8d313c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D313Cu;
    {
        const bool branch_taken_0x8d313c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D3140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D313Cu;
        // 0x8d3140: 0xace50014  sw          $a1, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d313c) {
            ctx->pc = 0x8D314Cu;
            goto label_8d314c;
        }
    }
    ctx->pc = 0x8D3144u;
    // 0x8d3144: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x8d3144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x8d3148: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d3148u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d314c:
    // 0x8d314c: 0x25020008  addiu       $v0, $t0, 0x8
    ctx->pc = 0x8d314cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x8d3150: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d3150u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d3154: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D3154u;
    {
        const bool branch_taken_0x8d3154 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D3158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3154u;
        // 0x8d3158: 0xace20018  sw          $v0, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3154) {
            ctx->pc = 0x8D3110u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d3110;
        }
    }
    ctx->pc = 0x8D315Cu;
    // 0x8d315c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x8D315Cu;
    {
        const bool branch_taken_0x8d315c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D3160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D315Cu;
        // 0x8d3160: 0x65420008  daddiu      $v0, $t2, 0x8 (Delay Slot)
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d315c) {
            ctx->pc = 0x8D3170u;
            goto label_8d3170;
        }
    }
    ctx->pc = 0x8D3164u;
label_8d3164:
    // 0x8d3164: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d3164u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d3168: 0x8583c  dsll32      $t3, $t0, 0
    ctx->pc = 0x8d3168u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 8) << (32 + 0));
    // 0x8d316c: 0x65420008  daddiu      $v0, $t2, 0x8
    ctx->pc = 0x8d316cu;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)8);
label_8d3170:
    // 0x8d3170: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x8d3170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d3174: 0xfce20008  sd          $v0, 0x8($a3)
    ctx->pc = 0x8d3174u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 2));
    // 0x8d3178: 0xfccb0000  sd          $t3, 0x0($a2)
    ctx->pc = 0x8d3178u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 11));
    // 0x8d317c: 0x2463fff0  addiu       $v1, $v1, -0x10
    ctx->pc = 0x8d317cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967280));
    // 0x8d3180: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d3180u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d3184: 0xace30018  sw          $v1, 0x18($a3)
    ctx->pc = 0x8d3184u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 3));
    // 0x8d3188: 0xdce20000  ld          $v0, 0x0($a3)
    ctx->pc = 0x8d3188u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d318c: 0x25c3e  dsrl32      $t3, $v0, 16
    ctx->pc = 0x8d318cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) >> (32 + 16));
    // 0x8d3190: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x8d3190u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x8d3194: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x8D3194u;
    {
        const bool branch_taken_0x8d3194 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D3198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3194u;
        // 0x8d3198: 0xfce20000  sd          $v0, 0x0($a3) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3194) {
            ctx->pc = 0x8D31FCu;
            goto label_8d31fc;
        }
    }
    ctx->pc = 0x8D319Cu;
    // 0x8d319c: 0x8ce90020  lw          $t1, 0x20($a3)
    ctx->pc = 0x8d319cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x8d31a0: 0xdcea0008  ld          $t2, 0x8($a3)
    ctx->pc = 0x8d31a0u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x8d31a4: 0x0  nop
    ctx->pc = 0x8d31a4u;
    // NOP
label_8d31a8:
    // 0x8d31a8: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x8d31a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x8d31ac: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d31acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d31b0: 0x8ce80018  lw          $t0, 0x18($a3)
    ctx->pc = 0x8d31b0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d31b4: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d31b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d31b8: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x8d31b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x8d31bc: 0xdce40000  ld          $a0, 0x0($a3)
    ctx->pc = 0x8d31bcu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d31c0: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d31c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d31c4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d31c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d31c8: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d31c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d31cc: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x8d31ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x8d31d0: 0xfce40000  sd          $a0, 0x0($a3)
    ctx->pc = 0x8d31d0u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 4));
    // 0x8d31d4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D31D4u;
    {
        const bool branch_taken_0x8d31d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D31D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D31D4u;
        // 0x8d31d8: 0xace50014  sw          $a1, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d31d4) {
            ctx->pc = 0x8D31E4u;
            goto label_8d31e4;
        }
    }
    ctx->pc = 0x8D31DCu;
    // 0x8d31dc: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x8d31dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x8d31e0: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d31e0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d31e4:
    // 0x8d31e4: 0x25020008  addiu       $v0, $t0, 0x8
    ctx->pc = 0x8d31e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x8d31e8: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d31e8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d31ec: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D31ECu;
    {
        const bool branch_taken_0x8d31ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D31F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D31ECu;
        // 0x8d31f0: 0xace20018  sw          $v0, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d31ec) {
            ctx->pc = 0x8D31A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d31a8;
        }
    }
    ctx->pc = 0x8D31F4u;
    // 0x8d31f4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8D31F4u;
    {
        const bool branch_taken_0x8d31f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D31F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D31F4u;
        // 0x8d31f8: 0x65420010  daddiu      $v0, $t2, 0x10 (Delay Slot)
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d31f4) {
            ctx->pc = 0x8D3204u;
            goto label_8d3204;
        }
    }
    ctx->pc = 0x8D31FCu;
label_8d31fc:
    // 0x8d31fc: 0xdcea0008  ld          $t2, 0x8($a3)
    ctx->pc = 0x8d31fcu;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x8d3200: 0x65420010  daddiu      $v0, $t2, 0x10
    ctx->pc = 0x8d3200u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)16);
label_8d3204:
    // 0x8d3204: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x8d3204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x8d3208: 0xfce20008  sd          $v0, 0x8($a3)
    ctx->pc = 0x8d3208u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 2));
    // 0x8d320c: 0x3404bc00  ori         $a0, $zero, 0xBC00
    ctx->pc = 0x8d320cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48128);
    // 0x8d3210: 0x42638  dsll        $a0, $a0, 24
    ctx->pc = 0x8d3210u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 24);
    // 0x8d3214: 0xaccb0008  sw          $t3, 0x8($a2)
    ctx->pc = 0x8d3214u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 11));
    // 0x8d3218: 0xdcc50000  ld          $a1, 0x0($a2)
    ctx->pc = 0x8d3218u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8d321c: 0xfcc30010  sd          $v1, 0x10($a2)
    ctx->pc = 0x8d321cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 3));
    // 0x8d3220: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x8d3220u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d3224: 0x10a4064d  beq         $a1, $a0, . + 4 + (0x64D << 2)
    ctx->pc = 0x8D3224u;
    {
        const bool branch_taken_0x8d3224 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x8D3228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3224u;
        // 0x8d3228: 0xfcc30018  sd          $v1, 0x18($a2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 6), 24), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3224) {
            ctx->pc = 0x8D4B5Cu;
            goto label_8d4b5c;
        }
    }
    ctx->pc = 0x8D322Cu;
    // 0x8d322c: 0x3402be00  ori         $v0, $zero, 0xBE00
    ctx->pc = 0x8d322cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48640);
    // 0x8d3230: 0x21638  dsll        $v0, $v0, 24
    ctx->pc = 0x8d3230u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 24);
    // 0x8d3234: 0x10a2062d  beq         $a1, $v0, . + 4 + (0x62D << 2)
    ctx->pc = 0x8D3234u;
    {
        const bool branch_taken_0x8d3234 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x8d3234) {
            ctx->pc = 0x8D4AECu;
            goto label_8d4aec;
        }
    }
    ctx->pc = 0x8D323Cu;
    // 0x8d323c: 0x3402bf00  ori         $v0, $zero, 0xBF00
    ctx->pc = 0x8d323cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48896);
    // 0x8d3240: 0x21638  dsll        $v0, $v0, 24
    ctx->pc = 0x8d3240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 24);
    // 0x8d3244: 0x10a20629  beq         $a1, $v0, . + 4 + (0x629 << 2)
    ctx->pc = 0x8D3244u;
    {
        const bool branch_taken_0x8d3244 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x8d3244) {
            ctx->pc = 0x8D4AECu;
            goto label_8d4aec;
        }
    }
    ctx->pc = 0x8D324Cu;
    // 0x8d324c: 0x3402f000  ori         $v0, $zero, 0xF000
    ctx->pc = 0x8d324cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61440);
    // 0x8d3250: 0x21638  dsll        $v0, $v0, 24
    ctx->pc = 0x8d3250u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 24);
    // 0x8d3254: 0x10a20625  beq         $a1, $v0, . + 4 + (0x625 << 2)
    ctx->pc = 0x8D3254u;
    {
        const bool branch_taken_0x8d3254 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x8d3254) {
            ctx->pc = 0x8D4AECu;
            goto label_8d4aec;
        }
    }
    ctx->pc = 0x8D325Cu;
    // 0x8d325c: 0x3402f100  ori         $v0, $zero, 0xF100
    ctx->pc = 0x8d325cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61696);
    // 0x8d3260: 0x21638  dsll        $v0, $v0, 24
    ctx->pc = 0x8d3260u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 24);
    // 0x8d3264: 0x10a20621  beq         $a1, $v0, . + 4 + (0x621 << 2)
    ctx->pc = 0x8D3264u;
    {
        const bool branch_taken_0x8d3264 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x8d3264) {
            ctx->pc = 0x8D4AECu;
            goto label_8d4aec;
        }
    }
    ctx->pc = 0x8D326Cu;
    // 0x8d326c: 0x3402ff00  ori         $v0, $zero, 0xFF00
    ctx->pc = 0x8d326cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65280);
    // 0x8d3270: 0x21638  dsll        $v0, $v0, 24
    ctx->pc = 0x8d3270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 24);
    // 0x8d3274: 0x10a2061d  beq         $a1, $v0, . + 4 + (0x61D << 2)
    ctx->pc = 0x8D3274u;
    {
        const bool branch_taken_0x8d3274 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x8d3274) {
            ctx->pc = 0x8D4AECu;
            goto label_8d4aec;
        }
    }
    ctx->pc = 0x8D327Cu;
    // 0x8d327c: 0x3402f200  ori         $v0, $zero, 0xF200
    ctx->pc = 0x8d327cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61952);
    // 0x8d3280: 0x21638  dsll        $v0, $v0, 24
    ctx->pc = 0x8d3280u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 24);
    // 0x8d3284: 0x10a20619  beq         $a1, $v0, . + 4 + (0x619 << 2)
    ctx->pc = 0x8D3284u;
    {
        const bool branch_taken_0x8d3284 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x8d3284) {
            ctx->pc = 0x8D4AECu;
            goto label_8d4aec;
        }
    }
    ctx->pc = 0x8D328Cu;
    // 0x8d328c: 0x3402f800  ori         $v0, $zero, 0xF800
    ctx->pc = 0x8d328cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63488);
    // 0x8d3290: 0x21638  dsll        $v0, $v0, 24
    ctx->pc = 0x8d3290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 24);
    // 0x8d3294: 0x10a20615  beq         $a1, $v0, . + 4 + (0x615 << 2)
    ctx->pc = 0x8D3294u;
    {
        const bool branch_taken_0x8d3294 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x8d3294) {
            ctx->pc = 0x8D4AECu;
            goto label_8d4aec;
        }
    }
    ctx->pc = 0x8D329Cu;
    // 0x8d329c: 0xdce20000  ld          $v0, 0x0($a3)
    ctx->pc = 0x8d329cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d32a0: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x8d32a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d32a4: 0x210b8  dsll        $v0, $v0, 2
    ctx->pc = 0x8d32a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 2);
    // 0x8d32a8: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x8d32a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x8d32ac: 0xfce20000  sd          $v0, 0x0($a3)
    ctx->pc = 0x8d32acu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 2));
    // 0x8d32b0: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d32b0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d32b4: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x8D32B4u;
    {
        const bool branch_taken_0x8d32b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D32B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D32B4u;
        // 0x8d32b8: 0xace30018  sw          $v1, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d32b4) {
            ctx->pc = 0x8D331Cu;
            goto label_8d331c;
        }
    }
    ctx->pc = 0x8D32BCu;
    // 0x8d32bc: 0x8ce90020  lw          $t1, 0x20($a3)
    ctx->pc = 0x8d32bcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x8d32c0: 0xdcea0008  ld          $t2, 0x8($a3)
    ctx->pc = 0x8d32c0u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x8d32c4: 0x0  nop
    ctx->pc = 0x8d32c4u;
    // NOP
label_8d32c8:
    // 0x8d32c8: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x8d32c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x8d32cc: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d32ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d32d0: 0x8ce80018  lw          $t0, 0x18($a3)
    ctx->pc = 0x8d32d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d32d4: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d32d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d32d8: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x8d32d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x8d32dc: 0xdce40000  ld          $a0, 0x0($a3)
    ctx->pc = 0x8d32dcu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d32e0: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d32e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d32e4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d32e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d32e8: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d32e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d32ec: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x8d32ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x8d32f0: 0xfce40000  sd          $a0, 0x0($a3)
    ctx->pc = 0x8d32f0u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 4));
    // 0x8d32f4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D32F4u;
    {
        const bool branch_taken_0x8d32f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D32F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D32F4u;
        // 0x8d32f8: 0xace50014  sw          $a1, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d32f4) {
            ctx->pc = 0x8D3304u;
            goto label_8d3304;
        }
    }
    ctx->pc = 0x8D32FCu;
    // 0x8d32fc: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x8d32fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x8d3300: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d3300u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d3304:
    // 0x8d3304: 0x25020008  addiu       $v0, $t0, 0x8
    ctx->pc = 0x8d3304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x8d3308: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d3308u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d330c: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D330Cu;
    {
        const bool branch_taken_0x8d330c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D3310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D330Cu;
        // 0x8d3310: 0xace20018  sw          $v0, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d330c) {
            ctx->pc = 0x8D32C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d32c8;
        }
    }
    ctx->pc = 0x8D3314u;
    // 0x8d3314: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8D3314u;
    {
        const bool branch_taken_0x8d3314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D3318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3314u;
        // 0x8d3318: 0xdce20000  ld          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3314) {
            ctx->pc = 0x8D3324u;
            goto label_8d3324;
        }
    }
    ctx->pc = 0x8D331Cu;
label_8d331c:
    // 0x8d331c: 0xdcea0008  ld          $t2, 0x8($a3)
    ctx->pc = 0x8d331cu;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x8d3320: 0xdce20000  ld          $v0, 0x0($a3)
    ctx->pc = 0x8d3320u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
label_8d3324:
    // 0x8d3324: 0x65450002  daddiu      $a1, $t2, 0x2
    ctx->pc = 0x8d3324u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)2);
    // 0x8d3328: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x8d3328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d332c: 0x25fbe  dsrl32      $t3, $v0, 30
    ctx->pc = 0x8d332cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) >> (32 + 30));
    // 0x8d3330: 0xfce50008  sd          $a1, 0x8($a3)
    ctx->pc = 0x8d3330u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 5));
    // 0x8d3334: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x8d3334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x8d3338: 0x210b8  dsll        $v0, $v0, 2
    ctx->pc = 0x8d3338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 2);
    // 0x8d333c: 0xfce20000  sd          $v0, 0x0($a3)
    ctx->pc = 0x8d333cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 2));
    // 0x8d3340: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d3340u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d3344: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x8D3344u;
    {
        const bool branch_taken_0x8d3344 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D3348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3344u;
        // 0x8d3348: 0xace30018  sw          $v1, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3344) {
            ctx->pc = 0x8D33ACu;
            goto label_8d33ac;
        }
    }
    ctx->pc = 0x8D334Cu;
    // 0x8d334c: 0x8ce90020  lw          $t1, 0x20($a3)
    ctx->pc = 0x8d334cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x8d3350: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d3350u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d3354: 0x0  nop
    ctx->pc = 0x8d3354u;
    // NOP
label_8d3358:
    // 0x8d3358: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x8d3358u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x8d335c: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d335cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d3360: 0x8ce80018  lw          $t0, 0x18($a3)
    ctx->pc = 0x8d3360u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d3364: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d3364u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d3368: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x8d3368u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x8d336c: 0xdce40000  ld          $a0, 0x0($a3)
    ctx->pc = 0x8d336cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d3370: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d3370u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d3374: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d3374u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d3378: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d3378u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d337c: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x8d337cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x8d3380: 0xfce40000  sd          $a0, 0x0($a3)
    ctx->pc = 0x8d3380u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 4));
    // 0x8d3384: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D3384u;
    {
        const bool branch_taken_0x8d3384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D3388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3384u;
        // 0x8d3388: 0xace50014  sw          $a1, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3384) {
            ctx->pc = 0x8D3394u;
            goto label_8d3394;
        }
    }
    ctx->pc = 0x8D338Cu;
    // 0x8d338c: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x8d338cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x8d3390: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d3390u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d3394:
    // 0x8d3394: 0x25020008  addiu       $v0, $t0, 0x8
    ctx->pc = 0x8d3394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x8d3398: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d3398u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d339c: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D339Cu;
    {
        const bool branch_taken_0x8d339c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D33A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D339Cu;
        // 0x8d33a0: 0xace20018  sw          $v0, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d339c) {
            ctx->pc = 0x8D3358u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d3358;
        }
    }
    ctx->pc = 0x8D33A4u;
    // 0x8d33a4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8D33A4u;
    {
        const bool branch_taken_0x8d33a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D33A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D33A4u;
        // 0x8d33a8: 0xaccb000c  sw          $t3, 0xC($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d33a4) {
            ctx->pc = 0x8D33B4u;
            goto label_8d33b4;
        }
    }
    ctx->pc = 0x8D33ACu;
label_8d33ac:
    // 0x8d33ac: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d33acu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d33b0: 0xaccb000c  sw          $t3, 0xC($a2)
    ctx->pc = 0x8d33b0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 11));
label_8d33b4:
    // 0x8d33b4: 0x65450002  daddiu      $a1, $t2, 0x2
    ctx->pc = 0x8d33b4u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)2);
    // 0x8d33b8: 0xdce20000  ld          $v0, 0x0($a3)
    ctx->pc = 0x8d33b8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d33bc: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x8d33bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d33c0: 0x21138  dsll        $v0, $v0, 4
    ctx->pc = 0x8d33c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 4);
    // 0x8d33c4: 0xfce50008  sd          $a1, 0x8($a3)
    ctx->pc = 0x8d33c4u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 5));
    // 0x8d33c8: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x8d33c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x8d33cc: 0xfce20000  sd          $v0, 0x0($a3)
    ctx->pc = 0x8d33ccu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 2));
    // 0x8d33d0: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d33d0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d33d4: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x8D33D4u;
    {
        const bool branch_taken_0x8d33d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D33D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D33D4u;
        // 0x8d33d8: 0xace30018  sw          $v1, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d33d4) {
            ctx->pc = 0x8D343Cu;
            goto label_8d343c;
        }
    }
    ctx->pc = 0x8D33DCu;
    // 0x8d33dc: 0x8ce90020  lw          $t1, 0x20($a3)
    ctx->pc = 0x8d33dcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x8d33e0: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d33e0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d33e4: 0x0  nop
    ctx->pc = 0x8d33e4u;
    // NOP
label_8d33e8:
    // 0x8d33e8: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x8d33e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x8d33ec: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d33ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d33f0: 0x8ce80018  lw          $t0, 0x18($a3)
    ctx->pc = 0x8d33f0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d33f4: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d33f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d33f8: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x8d33f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x8d33fc: 0xdce40000  ld          $a0, 0x0($a3)
    ctx->pc = 0x8d33fcu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d3400: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d3400u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d3404: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d3404u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d3408: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d3408u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d340c: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x8d340cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x8d3410: 0xfce40000  sd          $a0, 0x0($a3)
    ctx->pc = 0x8d3410u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 4));
    // 0x8d3414: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D3414u;
    {
        const bool branch_taken_0x8d3414 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D3418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3414u;
        // 0x8d3418: 0xace50014  sw          $a1, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3414) {
            ctx->pc = 0x8D3424u;
            goto label_8d3424;
        }
    }
    ctx->pc = 0x8D341Cu;
    // 0x8d341c: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x8d341cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x8d3420: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d3420u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d3424:
    // 0x8d3424: 0x25020008  addiu       $v0, $t0, 0x8
    ctx->pc = 0x8d3424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x8d3428: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d3428u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d342c: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D342Cu;
    {
        const bool branch_taken_0x8d342c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D3430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D342Cu;
        // 0x8d3430: 0xace20018  sw          $v0, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d342c) {
            ctx->pc = 0x8D33E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d33e8;
        }
    }
    ctx->pc = 0x8D3434u;
    // 0x8d3434: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8D3434u;
    {
        const bool branch_taken_0x8d3434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D3438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3434u;
        // 0x8d3438: 0xdce20000  ld          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3434) {
            ctx->pc = 0x8D3444u;
            goto label_8d3444;
        }
    }
    ctx->pc = 0x8D343Cu;
label_8d343c:
    // 0x8d343c: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d343cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d3440: 0xdce20000  ld          $v0, 0x0($a3)
    ctx->pc = 0x8d3440u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
label_8d3444:
    // 0x8d3444: 0x65450004  daddiu      $a1, $t2, 0x4
    ctx->pc = 0x8d3444u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)4);
    // 0x8d3448: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x8d3448u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d344c: 0x27fbe  dsrl32      $t7, $v0, 30
    ctx->pc = 0x8d344cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) >> (32 + 30));
    // 0x8d3450: 0xfce50008  sd          $a1, 0x8($a3)
    ctx->pc = 0x8d3450u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 5));
    // 0x8d3454: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x8d3454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x8d3458: 0x210b8  dsll        $v0, $v0, 2
    ctx->pc = 0x8d3458u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 2);
    // 0x8d345c: 0xfce20000  sd          $v0, 0x0($a3)
    ctx->pc = 0x8d345cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 2));
    // 0x8d3460: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d3460u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d3464: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x8D3464u;
    {
        const bool branch_taken_0x8d3464 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D3468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3464u;
        // 0x8d3468: 0xace30018  sw          $v1, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3464) {
            ctx->pc = 0x8D34CCu;
            goto label_8d34cc;
        }
    }
    ctx->pc = 0x8D346Cu;
    // 0x8d346c: 0x8ce90020  lw          $t1, 0x20($a3)
    ctx->pc = 0x8d346cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x8d3470: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d3470u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d3474: 0x31eb0002  andi        $t3, $t7, 0x2
    ctx->pc = 0x8d3474u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)2);
label_8d3478:
    // 0x8d3478: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x8d3478u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x8d347c: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d347cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d3480: 0x8ce80018  lw          $t0, 0x18($a3)
    ctx->pc = 0x8d3480u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d3484: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d3484u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d3488: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x8d3488u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x8d348c: 0xdce40000  ld          $a0, 0x0($a3)
    ctx->pc = 0x8d348cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d3490: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d3490u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d3494: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d3494u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d3498: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d3498u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d349c: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x8d349cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x8d34a0: 0xfce40000  sd          $a0, 0x0($a3)
    ctx->pc = 0x8d34a0u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 4));
    // 0x8d34a4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D34A4u;
    {
        const bool branch_taken_0x8d34a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D34A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D34A4u;
        // 0x8d34a8: 0xace50014  sw          $a1, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d34a4) {
            ctx->pc = 0x8D34B4u;
            goto label_8d34b4;
        }
    }
    ctx->pc = 0x8D34ACu;
    // 0x8d34ac: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x8d34acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x8d34b0: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d34b0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d34b4:
    // 0x8d34b4: 0x25020008  addiu       $v0, $t0, 0x8
    ctx->pc = 0x8d34b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x8d34b8: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d34b8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d34bc: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D34BCu;
    {
        const bool branch_taken_0x8d34bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D34C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D34BCu;
        // 0x8d34c0: 0xace20018  sw          $v0, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d34bc) {
            ctx->pc = 0x8D3478u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d3478;
        }
    }
    ctx->pc = 0x8D34C4u;
    // 0x8d34c4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x8D34C4u;
    {
        const bool branch_taken_0x8d34c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D34C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D34C4u;
        // 0x8d34c8: 0xdce20000  ld          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d34c4) {
            ctx->pc = 0x8D34D8u;
            goto label_8d34d8;
        }
    }
    ctx->pc = 0x8D34CCu;
label_8d34cc:
    // 0x8d34cc: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d34ccu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d34d0: 0x31eb0002  andi        $t3, $t7, 0x2
    ctx->pc = 0x8d34d0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)2);
    // 0x8d34d4: 0xdce20000  ld          $v0, 0x0($a3)
    ctx->pc = 0x8d34d4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
label_8d34d8:
    // 0x8d34d8: 0x65450002  daddiu      $a1, $t2, 0x2
    ctx->pc = 0x8d34d8u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)2);
    // 0x8d34dc: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x8d34dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d34e0: 0x287fe  dsrl32      $s0, $v0, 31
    ctx->pc = 0x8d34e0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x8d34e4: 0xfce50008  sd          $a1, 0x8($a3)
    ctx->pc = 0x8d34e4u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 5));
    // 0x8d34e8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x8d34e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x8d34ec: 0x21078  dsll        $v0, $v0, 1
    ctx->pc = 0x8d34ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 1);
    // 0x8d34f0: 0xfce20000  sd          $v0, 0x0($a3)
    ctx->pc = 0x8d34f0u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 2));
    // 0x8d34f4: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d34f4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d34f8: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x8D34F8u;
    {
        const bool branch_taken_0x8d34f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D34FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D34F8u;
        // 0x8d34fc: 0xace30018  sw          $v1, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d34f8) {
            ctx->pc = 0x8D355Cu;
            goto label_8d355c;
        }
    }
    ctx->pc = 0x8D3500u;
    // 0x8d3500: 0x8ce90020  lw          $t1, 0x20($a3)
    ctx->pc = 0x8d3500u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x8d3504: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d3504u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_8d3508:
    // 0x8d3508: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x8d3508u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x8d350c: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d350cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d3510: 0x8ce80018  lw          $t0, 0x18($a3)
    ctx->pc = 0x8d3510u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d3514: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d3514u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d3518: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x8d3518u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x8d351c: 0xdce40000  ld          $a0, 0x0($a3)
    ctx->pc = 0x8d351cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d3520: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d3520u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d3524: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d3524u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d3528: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d3528u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d352c: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x8d352cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x8d3530: 0xfce40000  sd          $a0, 0x0($a3)
    ctx->pc = 0x8d3530u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 4));
    // 0x8d3534: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D3534u;
    {
        const bool branch_taken_0x8d3534 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D3538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3534u;
        // 0x8d3538: 0xace50014  sw          $a1, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3534) {
            ctx->pc = 0x8D3544u;
            goto label_8d3544;
        }
    }
    ctx->pc = 0x8D353Cu;
    // 0x8d353c: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x8d353cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x8d3540: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d3540u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d3544:
    // 0x8d3544: 0x25020008  addiu       $v0, $t0, 0x8
    ctx->pc = 0x8d3544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x8d3548: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d3548u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d354c: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D354Cu;
    {
        const bool branch_taken_0x8d354c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D3550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D354Cu;
        // 0x8d3550: 0xace20018  sw          $v0, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d354c) {
            ctx->pc = 0x8D3508u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d3508;
        }
    }
    ctx->pc = 0x8D3554u;
    // 0x8d3554: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8D3554u;
    {
        const bool branch_taken_0x8d3554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D3558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3554u;
        // 0x8d3558: 0xdce20000  ld          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3554) {
            ctx->pc = 0x8D3564u;
            goto label_8d3564;
        }
    }
    ctx->pc = 0x8D355Cu;
label_8d355c:
    // 0x8d355c: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d355cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d3560: 0xdce20000  ld          $v0, 0x0($a3)
    ctx->pc = 0x8d3560u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
label_8d3564:
    // 0x8d3564: 0x65450001  daddiu      $a1, $t2, 0x1
    ctx->pc = 0x8d3564u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)1);
    // 0x8d3568: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x8d3568u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d356c: 0x2cf3e  dsrl32      $t9, $v0, 28
    ctx->pc = 0x8d356cu;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 2) >> (32 + 28));
    // 0x8d3570: 0xfce50008  sd          $a1, 0x8($a3)
    ctx->pc = 0x8d3570u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 5));
    // 0x8d3574: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x8d3574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x8d3578: 0x21138  dsll        $v0, $v0, 4
    ctx->pc = 0x8d3578u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 4);
    // 0x8d357c: 0xfce20000  sd          $v0, 0x0($a3)
    ctx->pc = 0x8d357cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 2));
    // 0x8d3580: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d3580u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d3584: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x8D3584u;
    {
        const bool branch_taken_0x8d3584 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D3588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3584u;
        // 0x8d3588: 0xace30018  sw          $v1, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3584) {
            ctx->pc = 0x8D35ECu;
            goto label_8d35ec;
        }
    }
    ctx->pc = 0x8D358Cu;
    // 0x8d358c: 0x8ce90020  lw          $t1, 0x20($a3)
    ctx->pc = 0x8d358cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x8d3590: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d3590u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d3594: 0x0  nop
    ctx->pc = 0x8d3594u;
    // NOP
label_8d3598:
    // 0x8d3598: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x8d3598u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x8d359c: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d359cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d35a0: 0x8ce80018  lw          $t0, 0x18($a3)
    ctx->pc = 0x8d35a0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d35a4: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d35a4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d35a8: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x8d35a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x8d35ac: 0xdce40000  ld          $a0, 0x0($a3)
    ctx->pc = 0x8d35acu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d35b0: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d35b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d35b4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d35b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d35b8: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d35b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d35bc: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x8d35bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x8d35c0: 0xfce40000  sd          $a0, 0x0($a3)
    ctx->pc = 0x8d35c0u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 4));
    // 0x8d35c4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D35C4u;
    {
        const bool branch_taken_0x8d35c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D35C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D35C4u;
        // 0x8d35c8: 0xace50014  sw          $a1, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d35c4) {
            ctx->pc = 0x8D35D4u;
            goto label_8d35d4;
        }
    }
    ctx->pc = 0x8D35CCu;
    // 0x8d35cc: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x8d35ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x8d35d0: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d35d0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d35d4:
    // 0x8d35d4: 0x25020008  addiu       $v0, $t0, 0x8
    ctx->pc = 0x8d35d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x8d35d8: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d35d8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d35dc: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D35DCu;
    {
        const bool branch_taken_0x8d35dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D35E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D35DCu;
        // 0x8d35e0: 0xace20018  sw          $v0, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d35dc) {
            ctx->pc = 0x8D3598u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d3598;
        }
    }
    ctx->pc = 0x8D35E4u;
    // 0x8d35e4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8D35E4u;
    {
        const bool branch_taken_0x8d35e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D35E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D35E4u;
        // 0x8d35e8: 0xdce20000  ld          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d35e4) {
            ctx->pc = 0x8D35F4u;
            goto label_8d35f4;
        }
    }
    ctx->pc = 0x8D35ECu;
label_8d35ec:
    // 0x8d35ec: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d35ecu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d35f0: 0xdce20000  ld          $v0, 0x0($a3)
    ctx->pc = 0x8d35f0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
label_8d35f4:
    // 0x8d35f4: 0x65450004  daddiu      $a1, $t2, 0x4
    ctx->pc = 0x8d35f4u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)4);
    // 0x8d35f8: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x8d35f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d35fc: 0x28ffe  dsrl32      $s1, $v0, 31
    ctx->pc = 0x8d35fcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x8d3600: 0xfce50008  sd          $a1, 0x8($a3)
    ctx->pc = 0x8d3600u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 5));
    // 0x8d3604: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x8d3604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x8d3608: 0x21078  dsll        $v0, $v0, 1
    ctx->pc = 0x8d3608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 1);
    // 0x8d360c: 0xfce20000  sd          $v0, 0x0($a3)
    ctx->pc = 0x8d360cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 2));
    // 0x8d3610: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d3610u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d3614: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x8D3614u;
    {
        const bool branch_taken_0x8d3614 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D3618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3614u;
        // 0x8d3618: 0xace30018  sw          $v1, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3614) {
            ctx->pc = 0x8D367Cu;
            goto label_8d367c;
        }
    }
    ctx->pc = 0x8D361Cu;
    // 0x8d361c: 0x8ce90020  lw          $t1, 0x20($a3)
    ctx->pc = 0x8d361cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x8d3620: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d3620u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d3624: 0x0  nop
    ctx->pc = 0x8d3624u;
    // NOP
label_8d3628:
    // 0x8d3628: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x8d3628u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x8d362c: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d362cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d3630: 0x8ce80018  lw          $t0, 0x18($a3)
    ctx->pc = 0x8d3630u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d3634: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d3634u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d3638: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x8d3638u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x8d363c: 0xdce40000  ld          $a0, 0x0($a3)
    ctx->pc = 0x8d363cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d3640: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d3640u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d3644: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d3644u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d3648: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d3648u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d364c: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x8d364cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x8d3650: 0xfce40000  sd          $a0, 0x0($a3)
    ctx->pc = 0x8d3650u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 4));
    // 0x8d3654: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D3654u;
    {
        const bool branch_taken_0x8d3654 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D3658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3654u;
        // 0x8d3658: 0xace50014  sw          $a1, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3654) {
            ctx->pc = 0x8D3664u;
            goto label_8d3664;
        }
    }
    ctx->pc = 0x8D365Cu;
    // 0x8d365c: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x8d365cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x8d3660: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d3660u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d3664:
    // 0x8d3664: 0x25020008  addiu       $v0, $t0, 0x8
    ctx->pc = 0x8d3664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x8d3668: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d3668u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d366c: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D366Cu;
    {
        const bool branch_taken_0x8d366c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D3670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D366Cu;
        // 0x8d3670: 0xace20018  sw          $v0, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d366c) {
            ctx->pc = 0x8D3628u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d3628;
        }
    }
    ctx->pc = 0x8D3674u;
    // 0x8d3674: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8D3674u;
    {
        const bool branch_taken_0x8d3674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D3678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3674u;
        // 0x8d3678: 0xdce20000  ld          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3674) {
            ctx->pc = 0x8D3684u;
            goto label_8d3684;
        }
    }
    ctx->pc = 0x8D367Cu;
label_8d367c:
    // 0x8d367c: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d367cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d3680: 0xdce20000  ld          $v0, 0x0($a3)
    ctx->pc = 0x8d3680u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
label_8d3684:
    // 0x8d3684: 0x65450001  daddiu      $a1, $t2, 0x1
    ctx->pc = 0x8d3684u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)1);
    // 0x8d3688: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x8d3688u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d368c: 0x2963e  dsrl32      $s2, $v0, 24
    ctx->pc = 0x8d368cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) >> (32 + 24));
    // 0x8d3690: 0xfce50008  sd          $a1, 0x8($a3)
    ctx->pc = 0x8d3690u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 5));
    // 0x8d3694: 0x2463fff8  addiu       $v1, $v1, -0x8
    ctx->pc = 0x8d3694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
    // 0x8d3698: 0x21238  dsll        $v0, $v0, 8
    ctx->pc = 0x8d3698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 8);
    // 0x8d369c: 0xfce20000  sd          $v0, 0x0($a3)
    ctx->pc = 0x8d369cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 2));
    // 0x8d36a0: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d36a0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d36a4: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x8D36A4u;
    {
        const bool branch_taken_0x8d36a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D36A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D36A4u;
        // 0x8d36a8: 0xace30018  sw          $v1, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d36a4) {
            ctx->pc = 0x8D370Cu;
            goto label_8d370c;
        }
    }
    ctx->pc = 0x8D36ACu;
    // 0x8d36ac: 0x8ce90020  lw          $t1, 0x20($a3)
    ctx->pc = 0x8d36acu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x8d36b0: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d36b0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d36b4: 0x0  nop
    ctx->pc = 0x8d36b4u;
    // NOP
label_8d36b8:
    // 0x8d36b8: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x8d36b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x8d36bc: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d36bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d36c0: 0x8ce80018  lw          $t0, 0x18($a3)
    ctx->pc = 0x8d36c0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d36c4: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d36c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d36c8: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x8d36c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x8d36cc: 0xdce40000  ld          $a0, 0x0($a3)
    ctx->pc = 0x8d36ccu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d36d0: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d36d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d36d4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d36d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d36d8: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d36d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d36dc: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x8d36dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x8d36e0: 0xfce40000  sd          $a0, 0x0($a3)
    ctx->pc = 0x8d36e0u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 4));
    // 0x8d36e4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D36E4u;
    {
        const bool branch_taken_0x8d36e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D36E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D36E4u;
        // 0x8d36e8: 0xace50014  sw          $a1, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d36e4) {
            ctx->pc = 0x8D36F4u;
            goto label_8d36f4;
        }
    }
    ctx->pc = 0x8D36ECu;
    // 0x8d36ec: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x8d36ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x8d36f0: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d36f0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d36f4:
    // 0x8d36f4: 0x25020008  addiu       $v0, $t0, 0x8
    ctx->pc = 0x8d36f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x8d36f8: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d36f8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d36fc: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D36FCu;
    {
        const bool branch_taken_0x8d36fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D3700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D36FCu;
        // 0x8d3700: 0xace20018  sw          $v0, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d36fc) {
            ctx->pc = 0x8D36B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d36b8;
        }
    }
    ctx->pc = 0x8D3704u;
    // 0x8d3704: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8D3704u;
    {
        const bool branch_taken_0x8d3704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D3708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3704u;
        // 0x8d3708: 0x65450008  daddiu      $a1, $t2, 0x8 (Delay Slot)
        SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3704) {
            ctx->pc = 0x8D3714u;
            goto label_8d3714;
        }
    }
    ctx->pc = 0x8D370Cu;
label_8d370c:
    // 0x8d370c: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d370cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d3710: 0x65450008  daddiu      $a1, $t2, 0x8
    ctx->pc = 0x8d3710u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)8);
label_8d3714:
    // 0x8d3714: 0x5c03c  dsll32      $t8, $a1, 0
    ctx->pc = 0x8d3714u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 5) << (32 + 0));
    // 0x8d3718: 0x18c03f  dsra32      $t8, $t8, 0
    ctx->pc = 0x8d3718u;
    SET_GPR_S64(ctx, 24, GPR_S64(ctx, 24) >> (32 + 0));
    // 0x8d371c: 0x11600103  beqz        $t3, . + 4 + (0x103 << 2)
    ctx->pc = 0x8D371Cu;
    {
        const bool branch_taken_0x8d371c = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D3720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D371Cu;
        // 0x8d3720: 0xfce50008  sd          $a1, 0x8($a3) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d371c) {
            ctx->pc = 0x8D3B2Cu;
            goto label_8d3b2c;
        }
    }
    ctx->pc = 0x8D3724u;
    // 0x8d3724: 0xdce20000  ld          $v0, 0x0($a3)
    ctx->pc = 0x8d3724u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d3728: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x8d3728u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d372c: 0x21138  dsll        $v0, $v0, 4
    ctx->pc = 0x8d372cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 4);
    // 0x8d3730: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x8d3730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x8d3734: 0xfce20000  sd          $v0, 0x0($a3)
    ctx->pc = 0x8d3734u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 2));
    // 0x8d3738: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d3738u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d373c: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x8D373Cu;
    {
        const bool branch_taken_0x8d373c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D3740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D373Cu;
        // 0x8d3740: 0xace30018  sw          $v1, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d373c) {
            ctx->pc = 0x8D37A4u;
            goto label_8d37a4;
        }
    }
    ctx->pc = 0x8D3744u;
    // 0x8d3744: 0x8ce90020  lw          $t1, 0x20($a3)
    ctx->pc = 0x8d3744u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x8d3748: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d3748u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d374c: 0x0  nop
    ctx->pc = 0x8d374cu;
    // NOP
label_8d3750:
    // 0x8d3750: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x8d3750u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x8d3754: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d3754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d3758: 0x8ce80018  lw          $t0, 0x18($a3)
    ctx->pc = 0x8d3758u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d375c: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d375cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d3760: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x8d3760u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x8d3764: 0xdce40000  ld          $a0, 0x0($a3)
    ctx->pc = 0x8d3764u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d3768: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d3768u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d376c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d376cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d3770: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d3770u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d3774: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x8d3774u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x8d3778: 0xfce40000  sd          $a0, 0x0($a3)
    ctx->pc = 0x8d3778u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 4));
    // 0x8d377c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D377Cu;
    {
        const bool branch_taken_0x8d377c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D3780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D377Cu;
        // 0x8d3780: 0xace50014  sw          $a1, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d377c) {
            ctx->pc = 0x8D378Cu;
            goto label_8d378c;
        }
    }
    ctx->pc = 0x8D3784u;
    // 0x8d3784: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x8d3784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x8d3788: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d3788u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d378c:
    // 0x8d378c: 0x25020008  addiu       $v0, $t0, 0x8
    ctx->pc = 0x8d378cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x8d3790: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d3790u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d3794: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D3794u;
    {
        const bool branch_taken_0x8d3794 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D3798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3794u;
        // 0x8d3798: 0xace20018  sw          $v0, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3794) {
            ctx->pc = 0x8D3750u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d3750;
        }
    }
    ctx->pc = 0x8D379Cu;
    // 0x8d379c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8D379Cu;
    {
        const bool branch_taken_0x8d379c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D37A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D379Cu;
        // 0x8d37a0: 0xdce20000  ld          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d379c) {
            ctx->pc = 0x8D37ACu;
            goto label_8d37ac;
        }
    }
    ctx->pc = 0x8D37A4u;
label_8d37a4:
    // 0x8d37a4: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d37a4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d37a8: 0xdce20000  ld          $v0, 0x0($a3)
    ctx->pc = 0x8d37a8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
label_8d37ac:
    // 0x8d37ac: 0x65480004  daddiu      $t0, $t2, 0x4
    ctx->pc = 0x8d37acu;
    SET_GPR_S64(ctx, 8, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)4);
    // 0x8d37b0: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x8d37b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d37b4: 0x22f7e  dsrl32      $a1, $v0, 29
    ctx->pc = 0x8d37b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (32 + 29));
    // 0x8d37b8: 0xfce80008  sd          $t0, 0x8($a3)
    ctx->pc = 0x8d37b8u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 8));
    // 0x8d37bc: 0x2463fffd  addiu       $v1, $v1, -0x3
    ctx->pc = 0x8d37bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967293));
    // 0x8d37c0: 0x210f8  dsll        $v0, $v0, 3
    ctx->pc = 0x8d37c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 3);
    // 0x8d37c4: 0xfce20000  sd          $v0, 0x0($a3)
    ctx->pc = 0x8d37c4u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 2));
    // 0x8d37c8: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d37c8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d37cc: 0x1080001b  beqz        $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x8D37CCu;
    {
        const bool branch_taken_0x8d37cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D37D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D37CCu;
        // 0x8d37d0: 0xace30018  sw          $v1, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d37cc) {
            ctx->pc = 0x8D383Cu;
            goto label_8d383c;
        }
    }
    ctx->pc = 0x8D37D4u;
    // 0x8d37d4: 0x8ce90020  lw          $t1, 0x20($a3)
    ctx->pc = 0x8d37d4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x8d37d8: 0x100502d  daddu       $t2, $t0, $zero
    ctx->pc = 0x8d37d8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d37dc: 0x56882  srl         $t5, $a1, 2
    ctx->pc = 0x8d37dcu;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 5), 2));
    // 0x8d37e0: 0x56780  sll         $t4, $a1, 30
    ctx->pc = 0x8d37e0u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 5), 30));
    // 0x8d37e4: 0x0  nop
    ctx->pc = 0x8d37e4u;
    // NOP
label_8d37e8:
    // 0x8d37e8: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x8d37e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x8d37ec: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d37ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d37f0: 0x8ce80018  lw          $t0, 0x18($a3)
    ctx->pc = 0x8d37f0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d37f4: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d37f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d37f8: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x8d37f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x8d37fc: 0xdce40000  ld          $a0, 0x0($a3)
    ctx->pc = 0x8d37fcu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d3800: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d3800u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d3804: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d3804u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d3808: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d3808u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d380c: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x8d380cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x8d3810: 0xfce40000  sd          $a0, 0x0($a3)
    ctx->pc = 0x8d3810u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 4));
    // 0x8d3814: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D3814u;
    {
        const bool branch_taken_0x8d3814 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D3818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3814u;
        // 0x8d3818: 0xace50014  sw          $a1, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3814) {
            ctx->pc = 0x8D3824u;
            goto label_8d3824;
        }
    }
    ctx->pc = 0x8D381Cu;
    // 0x8d381c: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x8d381cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x8d3820: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d3820u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d3824:
    // 0x8d3824: 0x25020008  addiu       $v0, $t0, 0x8
    ctx->pc = 0x8d3824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x8d3828: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d3828u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d382c: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D382Cu;
    {
        const bool branch_taken_0x8d382c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D3830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D382Cu;
        // 0x8d3830: 0xace20018  sw          $v0, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d382c) {
            ctx->pc = 0x8D37E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d37e8;
        }
    }
    ctx->pc = 0x8D3834u;
    // 0x8d3834: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x8D3834u;
    {
        const bool branch_taken_0x8d3834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D3838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3834u;
        // 0x8d3838: 0xdce20000  ld          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3834) {
            ctx->pc = 0x8D384Cu;
            goto label_8d384c;
        }
    }
    ctx->pc = 0x8D383Cu;
label_8d383c:
    // 0x8d383c: 0x100502d  daddu       $t2, $t0, $zero
    ctx->pc = 0x8d383cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d3840: 0x56882  srl         $t5, $a1, 2
    ctx->pc = 0x8d3840u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 5), 2));
    // 0x8d3844: 0x56780  sll         $t4, $a1, 30
    ctx->pc = 0x8d3844u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 5), 30));
    // 0x8d3848: 0xdce20000  ld          $v0, 0x0($a3)
    ctx->pc = 0x8d3848u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
label_8d384c:
    // 0x8d384c: 0x65450003  daddiu      $a1, $t2, 0x3
    ctx->pc = 0x8d384cu;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)3);
    // 0x8d3850: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x8d3850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d3854: 0x21078  dsll        $v0, $v0, 1
    ctx->pc = 0x8d3854u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 1);
    // 0x8d3858: 0xfce50008  sd          $a1, 0x8($a3)
    ctx->pc = 0x8d3858u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 5));
    // 0x8d385c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x8d385cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x8d3860: 0xfce20000  sd          $v0, 0x0($a3)
    ctx->pc = 0x8d3860u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 2));
    // 0x8d3864: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d3864u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d3868: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x8D3868u;
    {
        const bool branch_taken_0x8d3868 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D386Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3868u;
        // 0x8d386c: 0xace30018  sw          $v1, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3868) {
            ctx->pc = 0x8D38CCu;
            goto label_8d38cc;
        }
    }
    ctx->pc = 0x8D3870u;
    // 0x8d3870: 0x8ce90020  lw          $t1, 0x20($a3)
    ctx->pc = 0x8d3870u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x8d3874: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d3874u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_8d3878:
    // 0x8d3878: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x8d3878u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x8d387c: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d387cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d3880: 0x8ce80018  lw          $t0, 0x18($a3)
    ctx->pc = 0x8d3880u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d3884: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d3884u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d3888: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x8d3888u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x8d388c: 0xdce40000  ld          $a0, 0x0($a3)
    ctx->pc = 0x8d388cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d3890: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d3890u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d3894: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d3894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d3898: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d3898u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d389c: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x8d389cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x8d38a0: 0xfce40000  sd          $a0, 0x0($a3)
    ctx->pc = 0x8d38a0u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 4));
    // 0x8d38a4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D38A4u;
    {
        const bool branch_taken_0x8d38a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D38A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D38A4u;
        // 0x8d38a8: 0xace50014  sw          $a1, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d38a4) {
            ctx->pc = 0x8D38B4u;
            goto label_8d38b4;
        }
    }
    ctx->pc = 0x8D38ACu;
    // 0x8d38ac: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x8d38acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x8d38b0: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d38b0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d38b4:
    // 0x8d38b4: 0x25020008  addiu       $v0, $t0, 0x8
    ctx->pc = 0x8d38b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x8d38b8: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d38b8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d38bc: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D38BCu;
    {
        const bool branch_taken_0x8d38bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D38C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D38BCu;
        // 0x8d38c0: 0xace20018  sw          $v0, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d38bc) {
            ctx->pc = 0x8D3878u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d3878;
        }
    }
    ctx->pc = 0x8D38C4u;
    // 0x8d38c4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8D38C4u;
    {
        const bool branch_taken_0x8d38c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D38C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D38C4u;
        // 0x8d38c8: 0xdce20000  ld          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d38c4) {
            ctx->pc = 0x8D38D4u;
            goto label_8d38d4;
        }
    }
    ctx->pc = 0x8D38CCu;
label_8d38cc:
    // 0x8d38cc: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d38ccu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d38d0: 0xdce20000  ld          $v0, 0x0($a3)
    ctx->pc = 0x8d38d0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
label_8d38d4:
    // 0x8d38d4: 0x65450001  daddiu      $a1, $t2, 0x1
    ctx->pc = 0x8d38d4u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)1);
    // 0x8d38d8: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x8d38d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d38dc: 0x2447e  dsrl32      $t0, $v0, 17
    ctx->pc = 0x8d38dcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) >> (32 + 17));
    // 0x8d38e0: 0xfce50008  sd          $a1, 0x8($a3)
    ctx->pc = 0x8d38e0u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 5));
    // 0x8d38e4: 0x2463fff1  addiu       $v1, $v1, -0xF
    ctx->pc = 0x8d38e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967281));
    // 0x8d38e8: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x8d38e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x8d38ec: 0xfce20000  sd          $v0, 0x0($a3)
    ctx->pc = 0x8d38ecu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 2));
    // 0x8d38f0: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d38f0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d38f4: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x8D38F4u;
    {
        const bool branch_taken_0x8d38f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D38F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D38F4u;
        // 0x8d38f8: 0xace30018  sw          $v1, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d38f4) {
            ctx->pc = 0x8D395Cu;
            goto label_8d395c;
        }
    }
    ctx->pc = 0x8D38FCu;
    // 0x8d38fc: 0x8ce90020  lw          $t1, 0x20($a3)
    ctx->pc = 0x8d38fcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x8d3900: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d3900u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d3904: 0x85bc0  sll         $t3, $t0, 15
    ctx->pc = 0x8d3904u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 8), 15));
label_8d3908:
    // 0x8d3908: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x8d3908u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x8d390c: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d390cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d3910: 0x8ce80018  lw          $t0, 0x18($a3)
    ctx->pc = 0x8d3910u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d3914: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d3914u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d3918: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x8d3918u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x8d391c: 0xdce40000  ld          $a0, 0x0($a3)
    ctx->pc = 0x8d391cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d3920: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d3920u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d3924: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d3924u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d3928: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d3928u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d392c: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x8d392cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x8d3930: 0xfce40000  sd          $a0, 0x0($a3)
    ctx->pc = 0x8d3930u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 4));
    // 0x8d3934: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D3934u;
    {
        const bool branch_taken_0x8d3934 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D3938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3934u;
        // 0x8d3938: 0xace50014  sw          $a1, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3934) {
            ctx->pc = 0x8D3944u;
            goto label_8d3944;
        }
    }
    ctx->pc = 0x8D393Cu;
    // 0x8d393c: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x8d393cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x8d3940: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d3940u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d3944:
    // 0x8d3944: 0x25020008  addiu       $v0, $t0, 0x8
    ctx->pc = 0x8d3944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x8d3948: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d3948u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d394c: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D394Cu;
    {
        const bool branch_taken_0x8d394c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D3950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D394Cu;
        // 0x8d3950: 0xace20018  sw          $v0, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d394c) {
            ctx->pc = 0x8D3908u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d3908;
        }
    }
    ctx->pc = 0x8D3954u;
    // 0x8d3954: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x8D3954u;
    {
        const bool branch_taken_0x8d3954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D3958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3954u;
        // 0x8d3958: 0xdce20000  ld          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3954) {
            ctx->pc = 0x8D3968u;
            goto label_8d3968;
        }
    }
    ctx->pc = 0x8D395Cu;
label_8d395c:
    // 0x8d395c: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d395cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d3960: 0x85bc0  sll         $t3, $t0, 15
    ctx->pc = 0x8d3960u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 8), 15));
    // 0x8d3964: 0xdce20000  ld          $v0, 0x0($a3)
    ctx->pc = 0x8d3964u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
label_8d3968:
    // 0x8d3968: 0x6545000f  daddiu      $a1, $t2, 0xF
    ctx->pc = 0x8d3968u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)15);
    // 0x8d396c: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x8d396cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d3970: 0x21078  dsll        $v0, $v0, 1
    ctx->pc = 0x8d3970u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 1);
    // 0x8d3974: 0xfce50008  sd          $a1, 0x8($a3)
    ctx->pc = 0x8d3974u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 5));
    // 0x8d3978: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x8d3978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x8d397c: 0xfce20000  sd          $v0, 0x0($a3)
    ctx->pc = 0x8d397cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 2));
    // 0x8d3980: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d3980u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d3984: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x8D3984u;
    {
        const bool branch_taken_0x8d3984 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D3988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3984u;
        // 0x8d3988: 0xace30018  sw          $v1, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3984) {
            ctx->pc = 0x8D39ECu;
            goto label_8d39ec;
        }
    }
    ctx->pc = 0x8D398Cu;
    // 0x8d398c: 0x8ce90020  lw          $t1, 0x20($a3)
    ctx->pc = 0x8d398cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x8d3990: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d3990u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d3994: 0x0  nop
    ctx->pc = 0x8d3994u;
    // NOP
label_8d3998:
    // 0x8d3998: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x8d3998u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x8d399c: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d399cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d39a0: 0x8ce80018  lw          $t0, 0x18($a3)
    ctx->pc = 0x8d39a0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d39a4: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d39a4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d39a8: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x8d39a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x8d39ac: 0xdce40000  ld          $a0, 0x0($a3)
    ctx->pc = 0x8d39acu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d39b0: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d39b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d39b4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d39b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d39b8: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d39b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d39bc: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x8d39bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x8d39c0: 0xfce40000  sd          $a0, 0x0($a3)
    ctx->pc = 0x8d39c0u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 4));
    // 0x8d39c4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D39C4u;
    {
        const bool branch_taken_0x8d39c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D39C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D39C4u;
        // 0x8d39c8: 0xace50014  sw          $a1, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d39c4) {
            ctx->pc = 0x8D39D4u;
            goto label_8d39d4;
        }
    }
    ctx->pc = 0x8D39CCu;
    // 0x8d39cc: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x8d39ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x8d39d0: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d39d0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d39d4:
    // 0x8d39d4: 0x25020008  addiu       $v0, $t0, 0x8
    ctx->pc = 0x8d39d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x8d39d8: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d39d8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d39dc: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D39DCu;
    {
        const bool branch_taken_0x8d39dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D39E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D39DCu;
        // 0x8d39e0: 0xace20018  sw          $v0, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d39dc) {
            ctx->pc = 0x8D3998u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d3998;
        }
    }
    ctx->pc = 0x8D39E4u;
    // 0x8d39e4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8D39E4u;
    {
        const bool branch_taken_0x8d39e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D39E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D39E4u;
        // 0x8d39e8: 0xdce20000  ld          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d39e4) {
            ctx->pc = 0x8D39F4u;
            goto label_8d39f4;
        }
    }
    ctx->pc = 0x8D39ECu;
label_8d39ec:
    // 0x8d39ec: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d39ecu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d39f0: 0xdce20000  ld          $v0, 0x0($a3)
    ctx->pc = 0x8d39f0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
label_8d39f4:
    // 0x8d39f4: 0x65450001  daddiu      $a1, $t2, 0x1
    ctx->pc = 0x8d39f4u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)1);
    // 0x8d39f8: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x8d39f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d39fc: 0x2747e  dsrl32      $t6, $v0, 17
    ctx->pc = 0x8d39fcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 2) >> (32 + 17));
    // 0x8d3a00: 0xfce50008  sd          $a1, 0x8($a3)
    ctx->pc = 0x8d3a00u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 5));
    // 0x8d3a04: 0x2463fff1  addiu       $v1, $v1, -0xF
    ctx->pc = 0x8d3a04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967281));
    // 0x8d3a08: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x8d3a08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x8d3a0c: 0xfce20000  sd          $v0, 0x0($a3)
    ctx->pc = 0x8d3a0cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 2));
    // 0x8d3a10: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d3a10u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d3a14: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x8D3A14u;
    {
        const bool branch_taken_0x8d3a14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D3A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3A14u;
        // 0x8d3a18: 0xace30018  sw          $v1, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3a14) {
            ctx->pc = 0x8D3A7Cu;
            goto label_8d3a7c;
        }
    }
    ctx->pc = 0x8D3A1Cu;
    // 0x8d3a1c: 0x8ce90020  lw          $t1, 0x20($a3)
    ctx->pc = 0x8d3a1cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x8d3a20: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d3a20u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d3a24: 0x0  nop
    ctx->pc = 0x8d3a24u;
    // NOP
label_8d3a28:
    // 0x8d3a28: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x8d3a28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x8d3a2c: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d3a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d3a30: 0x8ce80018  lw          $t0, 0x18($a3)
    ctx->pc = 0x8d3a30u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d3a34: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d3a34u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d3a38: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x8d3a38u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x8d3a3c: 0xdce40000  ld          $a0, 0x0($a3)
    ctx->pc = 0x8d3a3cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d3a40: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d3a40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d3a44: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d3a44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d3a48: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d3a48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d3a4c: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x8d3a4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x8d3a50: 0xfce40000  sd          $a0, 0x0($a3)
    ctx->pc = 0x8d3a50u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 4));
    // 0x8d3a54: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D3A54u;
    {
        const bool branch_taken_0x8d3a54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D3A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3A54u;
        // 0x8d3a58: 0xace50014  sw          $a1, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3a54) {
            ctx->pc = 0x8D3A64u;
            goto label_8d3a64;
        }
    }
    ctx->pc = 0x8D3A5Cu;
    // 0x8d3a5c: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x8d3a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x8d3a60: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d3a60u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d3a64:
    // 0x8d3a64: 0x25020008  addiu       $v0, $t0, 0x8
    ctx->pc = 0x8d3a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x8d3a68: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d3a68u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d3a6c: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D3A6Cu;
    {
        const bool branch_taken_0x8d3a6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D3A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3A6Cu;
        // 0x8d3a70: 0xace20018  sw          $v0, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3a6c) {
            ctx->pc = 0x8D3A28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d3a28;
        }
    }
    ctx->pc = 0x8D3A74u;
    // 0x8d3a74: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8D3A74u;
    {
        const bool branch_taken_0x8d3a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D3A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3A74u;
        // 0x8d3a78: 0xdce20000  ld          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3a74) {
            ctx->pc = 0x8D3A84u;
            goto label_8d3a84;
        }
    }
    ctx->pc = 0x8D3A7Cu;
label_8d3a7c:
    // 0x8d3a7c: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d3a7cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d3a80: 0xdce20000  ld          $v0, 0x0($a3)
    ctx->pc = 0x8d3a80u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
label_8d3a84:
    // 0x8d3a84: 0x6545000f  daddiu      $a1, $t2, 0xF
    ctx->pc = 0x8d3a84u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)15);
    // 0x8d3a88: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x8d3a88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d3a8c: 0x21078  dsll        $v0, $v0, 1
    ctx->pc = 0x8d3a8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 1);
    // 0x8d3a90: 0xfce50008  sd          $a1, 0x8($a3)
    ctx->pc = 0x8d3a90u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 5));
    // 0x8d3a94: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x8d3a94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x8d3a98: 0xfce20000  sd          $v0, 0x0($a3)
    ctx->pc = 0x8d3a98u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 2));
    // 0x8d3a9c: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d3a9cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d3aa0: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x8D3AA0u;
    {
        const bool branch_taken_0x8d3aa0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D3AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3AA0u;
        // 0x8d3aa4: 0xace30018  sw          $v1, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3aa0) {
            ctx->pc = 0x8D3B04u;
            goto label_8d3b04;
        }
    }
    ctx->pc = 0x8D3AA8u;
    // 0x8d3aa8: 0x8ce90020  lw          $t1, 0x20($a3)
    ctx->pc = 0x8d3aa8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x8d3aac: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d3aacu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_8d3ab0:
    // 0x8d3ab0: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x8d3ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x8d3ab4: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d3ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d3ab8: 0x8ce80018  lw          $t0, 0x18($a3)
    ctx->pc = 0x8d3ab8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d3abc: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d3abcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d3ac0: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x8d3ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x8d3ac4: 0xdce40000  ld          $a0, 0x0($a3)
    ctx->pc = 0x8d3ac4u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d3ac8: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d3ac8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d3acc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d3accu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d3ad0: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d3ad0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d3ad4: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x8d3ad4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x8d3ad8: 0xfce40000  sd          $a0, 0x0($a3)
    ctx->pc = 0x8d3ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 4));
    // 0x8d3adc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D3ADCu;
    {
        const bool branch_taken_0x8d3adc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D3AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3ADCu;
        // 0x8d3ae0: 0xace50014  sw          $a1, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3adc) {
            ctx->pc = 0x8D3AECu;
            goto label_8d3aec;
        }
    }
    ctx->pc = 0x8D3AE4u;
    // 0x8d3ae4: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x8d3ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x8d3ae8: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d3ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d3aec:
    // 0x8d3aec: 0x25020008  addiu       $v0, $t0, 0x8
    ctx->pc = 0x8d3aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x8d3af0: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d3af0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d3af4: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D3AF4u;
    {
        const bool branch_taken_0x8d3af4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D3AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3AF4u;
        // 0x8d3af8: 0xace20018  sw          $v0, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3af4) {
            ctx->pc = 0x8D3AB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d3ab0;
        }
    }
    ctx->pc = 0x8D3AFCu;
    // 0x8d3afc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8D3AFCu;
    {
        const bool branch_taken_0x8d3afc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D3B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3AFCu;
        // 0x8d3b00: 0x18b1025  or          $v0, $t4, $t3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 12) | GPR_U64(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3afc) {
            ctx->pc = 0x8D3B0Cu;
            goto label_8d3b0c;
        }
    }
    ctx->pc = 0x8D3B04u;
label_8d3b04:
    // 0x8d3b04: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d3b04u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d3b08: 0x18b1025  or          $v0, $t4, $t3
    ctx->pc = 0x8d3b08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 12) | GPR_U64(ctx, 11));
label_8d3b0c:
    // 0x8d3b0c: 0x65440001  daddiu      $a0, $t2, 0x1
    ctx->pc = 0x8d3b0cu;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)1);
    // 0x8d3b10: 0x4e1025  or          $v0, $v0, $t6
    ctx->pc = 0x8d3b10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 14));
    // 0x8d3b14: 0xd183c  dsll32      $v1, $t5, 0
    ctx->pc = 0x8d3b14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 13) << (32 + 0));
    // 0x8d3b18: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x8d3b18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x8d3b1c: 0xfce40008  sd          $a0, 0x8($a3)
    ctx->pc = 0x8d3b1cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 4));
    // 0x8d3b20: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x8d3b20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x8d3b24: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x8d3b24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x8d3b28: 0xfcc30010  sd          $v1, 0x10($a2)
    ctx->pc = 0x8d3b28u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 3));
label_8d3b2c:
    // 0x8d3b2c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x8d3b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8d3b30: 0x15e20103  bne         $t7, $v0, . + 4 + (0x103 << 2)
    ctx->pc = 0x8D3B30u;
    {
        const bool branch_taken_0x8d3b30 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 2));
        ctx->pc = 0x8D3B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3B30u;
        // 0x8d3b34: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3b30) {
            ctx->pc = 0x8D3F40u;
            goto label_8d3f40;
        }
    }
    ctx->pc = 0x8D3B38u;
    // 0x8d3b38: 0xdce20000  ld          $v0, 0x0($a3)
    ctx->pc = 0x8d3b38u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d3b3c: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x8d3b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d3b40: 0x21138  dsll        $v0, $v0, 4
    ctx->pc = 0x8d3b40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 4);
    // 0x8d3b44: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x8d3b44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x8d3b48: 0xfce20000  sd          $v0, 0x0($a3)
    ctx->pc = 0x8d3b48u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 2));
    // 0x8d3b4c: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d3b4cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d3b50: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x8D3B50u;
    {
        const bool branch_taken_0x8d3b50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D3B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3B50u;
        // 0x8d3b54: 0xace30018  sw          $v1, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3b50) {
            ctx->pc = 0x8D3BB4u;
            goto label_8d3bb4;
        }
    }
    ctx->pc = 0x8D3B58u;
    // 0x8d3b58: 0x8ce90020  lw          $t1, 0x20($a3)
    ctx->pc = 0x8d3b58u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x8d3b5c: 0xdcea0008  ld          $t2, 0x8($a3)
    ctx->pc = 0x8d3b5cu;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 8)));
label_8d3b60:
    // 0x8d3b60: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x8d3b60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x8d3b64: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d3b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d3b68: 0x8ce80018  lw          $t0, 0x18($a3)
    ctx->pc = 0x8d3b68u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d3b6c: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d3b6cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d3b70: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x8d3b70u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x8d3b74: 0xdce40000  ld          $a0, 0x0($a3)
    ctx->pc = 0x8d3b74u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d3b78: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d3b78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d3b7c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d3b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d3b80: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d3b80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d3b84: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x8d3b84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x8d3b88: 0xfce40000  sd          $a0, 0x0($a3)
    ctx->pc = 0x8d3b88u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 4));
    // 0x8d3b8c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D3B8Cu;
    {
        const bool branch_taken_0x8d3b8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D3B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3B8Cu;
        // 0x8d3b90: 0xace50014  sw          $a1, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3b8c) {
            ctx->pc = 0x8D3B9Cu;
            goto label_8d3b9c;
        }
    }
    ctx->pc = 0x8D3B94u;
    // 0x8d3b94: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x8d3b94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x8d3b98: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d3b98u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d3b9c:
    // 0x8d3b9c: 0x25020008  addiu       $v0, $t0, 0x8
    ctx->pc = 0x8d3b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x8d3ba0: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d3ba0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d3ba4: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D3BA4u;
    {
        const bool branch_taken_0x8d3ba4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D3BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3BA4u;
        // 0x8d3ba8: 0xace20018  sw          $v0, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3ba4) {
            ctx->pc = 0x8D3B60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d3b60;
        }
    }
    ctx->pc = 0x8D3BACu;
    // 0x8d3bac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8D3BACu;
    {
        const bool branch_taken_0x8d3bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D3BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3BACu;
        // 0x8d3bb0: 0xdce20000  ld          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3bac) {
            ctx->pc = 0x8D3BBCu;
            goto label_8d3bbc;
        }
    }
    ctx->pc = 0x8D3BB4u;
label_8d3bb4:
    // 0x8d3bb4: 0xdcea0008  ld          $t2, 0x8($a3)
    ctx->pc = 0x8d3bb4u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x8d3bb8: 0xdce20000  ld          $v0, 0x0($a3)
    ctx->pc = 0x8d3bb8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
label_8d3bbc:
    // 0x8d3bbc: 0x65480004  daddiu      $t0, $t2, 0x4
    ctx->pc = 0x8d3bbcu;
    SET_GPR_S64(ctx, 8, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)4);
    // 0x8d3bc0: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x8d3bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d3bc4: 0x22f7e  dsrl32      $a1, $v0, 29
    ctx->pc = 0x8d3bc4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (32 + 29));
    // 0x8d3bc8: 0xfce80008  sd          $t0, 0x8($a3)
    ctx->pc = 0x8d3bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 8));
    // 0x8d3bcc: 0x2463fffd  addiu       $v1, $v1, -0x3
    ctx->pc = 0x8d3bccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967293));
    // 0x8d3bd0: 0x210f8  dsll        $v0, $v0, 3
    ctx->pc = 0x8d3bd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 3);
    // 0x8d3bd4: 0xfce20000  sd          $v0, 0x0($a3)
    ctx->pc = 0x8d3bd4u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 2));
    // 0x8d3bd8: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d3bd8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d3bdc: 0x1080001b  beqz        $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x8D3BDCu;
    {
        const bool branch_taken_0x8d3bdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D3BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3BDCu;
        // 0x8d3be0: 0xace30018  sw          $v1, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3bdc) {
            ctx->pc = 0x8D3C4Cu;
            goto label_8d3c4c;
        }
    }
    ctx->pc = 0x8D3BE4u;
    // 0x8d3be4: 0x8ce90020  lw          $t1, 0x20($a3)
    ctx->pc = 0x8d3be4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x8d3be8: 0x100502d  daddu       $t2, $t0, $zero
    ctx->pc = 0x8d3be8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d3bec: 0x56882  srl         $t5, $a1, 2
    ctx->pc = 0x8d3becu;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 5), 2));
    // 0x8d3bf0: 0x56780  sll         $t4, $a1, 30
    ctx->pc = 0x8d3bf0u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 5), 30));
    // 0x8d3bf4: 0x0  nop
    ctx->pc = 0x8d3bf4u;
    // NOP
label_8d3bf8:
    // 0x8d3bf8: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x8d3bf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x8d3bfc: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d3bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d3c00: 0x8ce80018  lw          $t0, 0x18($a3)
    ctx->pc = 0x8d3c00u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d3c04: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d3c04u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d3c08: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x8d3c08u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x8d3c0c: 0xdce40000  ld          $a0, 0x0($a3)
    ctx->pc = 0x8d3c0cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d3c10: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d3c10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d3c14: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d3c14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d3c18: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d3c18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d3c1c: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x8d3c1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x8d3c20: 0xfce40000  sd          $a0, 0x0($a3)
    ctx->pc = 0x8d3c20u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 4));
    // 0x8d3c24: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D3C24u;
    {
        const bool branch_taken_0x8d3c24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D3C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3C24u;
        // 0x8d3c28: 0xace50014  sw          $a1, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3c24) {
            ctx->pc = 0x8D3C34u;
            goto label_8d3c34;
        }
    }
    ctx->pc = 0x8D3C2Cu;
    // 0x8d3c2c: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x8d3c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x8d3c30: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d3c30u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d3c34:
    // 0x8d3c34: 0x25020008  addiu       $v0, $t0, 0x8
    ctx->pc = 0x8d3c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x8d3c38: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d3c38u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d3c3c: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D3C3Cu;
    {
        const bool branch_taken_0x8d3c3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D3C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3C3Cu;
        // 0x8d3c40: 0xace20018  sw          $v0, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3c3c) {
            ctx->pc = 0x8D3BF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d3bf8;
        }
    }
    ctx->pc = 0x8D3C44u;
    // 0x8d3c44: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x8D3C44u;
    {
        const bool branch_taken_0x8d3c44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D3C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3C44u;
        // 0x8d3c48: 0xdce20000  ld          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3c44) {
            ctx->pc = 0x8D3C5Cu;
            goto label_8d3c5c;
        }
    }
    ctx->pc = 0x8D3C4Cu;
label_8d3c4c:
    // 0x8d3c4c: 0x100502d  daddu       $t2, $t0, $zero
    ctx->pc = 0x8d3c4cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d3c50: 0x56882  srl         $t5, $a1, 2
    ctx->pc = 0x8d3c50u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 5), 2));
    // 0x8d3c54: 0x56780  sll         $t4, $a1, 30
    ctx->pc = 0x8d3c54u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 5), 30));
    // 0x8d3c58: 0xdce20000  ld          $v0, 0x0($a3)
    ctx->pc = 0x8d3c58u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
label_8d3c5c:
    // 0x8d3c5c: 0x65450003  daddiu      $a1, $t2, 0x3
    ctx->pc = 0x8d3c5cu;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)3);
    // 0x8d3c60: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x8d3c60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d3c64: 0x21078  dsll        $v0, $v0, 1
    ctx->pc = 0x8d3c64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 1);
    // 0x8d3c68: 0xfce50008  sd          $a1, 0x8($a3)
    ctx->pc = 0x8d3c68u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 5));
    // 0x8d3c6c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x8d3c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x8d3c70: 0xfce20000  sd          $v0, 0x0($a3)
    ctx->pc = 0x8d3c70u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 2));
    // 0x8d3c74: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d3c74u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d3c78: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x8D3C78u;
    {
        const bool branch_taken_0x8d3c78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D3C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3C78u;
        // 0x8d3c7c: 0xace30018  sw          $v1, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3c78) {
            ctx->pc = 0x8D3CDCu;
            goto label_8d3cdc;
        }
    }
    ctx->pc = 0x8D3C80u;
    // 0x8d3c80: 0x8ce90020  lw          $t1, 0x20($a3)
    ctx->pc = 0x8d3c80u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x8d3c84: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d3c84u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_8d3c88:
    // 0x8d3c88: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x8d3c88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x8d3c8c: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d3c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d3c90: 0x8ce80018  lw          $t0, 0x18($a3)
    ctx->pc = 0x8d3c90u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d3c94: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d3c94u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d3c98: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x8d3c98u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x8d3c9c: 0xdce40000  ld          $a0, 0x0($a3)
    ctx->pc = 0x8d3c9cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d3ca0: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d3ca0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d3ca4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d3ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d3ca8: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d3ca8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d3cac: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x8d3cacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x8d3cb0: 0xfce40000  sd          $a0, 0x0($a3)
    ctx->pc = 0x8d3cb0u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 4));
    // 0x8d3cb4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D3CB4u;
    {
        const bool branch_taken_0x8d3cb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D3CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3CB4u;
        // 0x8d3cb8: 0xace50014  sw          $a1, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3cb4) {
            ctx->pc = 0x8D3CC4u;
            goto label_8d3cc4;
        }
    }
    ctx->pc = 0x8D3CBCu;
    // 0x8d3cbc: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x8d3cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x8d3cc0: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d3cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d3cc4:
    // 0x8d3cc4: 0x25020008  addiu       $v0, $t0, 0x8
    ctx->pc = 0x8d3cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x8d3cc8: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d3cc8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d3ccc: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D3CCCu;
    {
        const bool branch_taken_0x8d3ccc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D3CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3CCCu;
        // 0x8d3cd0: 0xace20018  sw          $v0, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3ccc) {
            ctx->pc = 0x8D3C88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d3c88;
        }
    }
    ctx->pc = 0x8D3CD4u;
    // 0x8d3cd4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8D3CD4u;
    {
        const bool branch_taken_0x8d3cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D3CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3CD4u;
        // 0x8d3cd8: 0xdce20000  ld          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3cd4) {
            ctx->pc = 0x8D3CE4u;
            goto label_8d3ce4;
        }
    }
    ctx->pc = 0x8D3CDCu;
label_8d3cdc:
    // 0x8d3cdc: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d3cdcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d3ce0: 0xdce20000  ld          $v0, 0x0($a3)
    ctx->pc = 0x8d3ce0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
label_8d3ce4:
    // 0x8d3ce4: 0x65450001  daddiu      $a1, $t2, 0x1
    ctx->pc = 0x8d3ce4u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)1);
    // 0x8d3ce8: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x8d3ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d3cec: 0x2447e  dsrl32      $t0, $v0, 17
    ctx->pc = 0x8d3cecu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) >> (32 + 17));
    // 0x8d3cf0: 0xfce50008  sd          $a1, 0x8($a3)
    ctx->pc = 0x8d3cf0u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 5));
    // 0x8d3cf4: 0x2463fff1  addiu       $v1, $v1, -0xF
    ctx->pc = 0x8d3cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967281));
    // 0x8d3cf8: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x8d3cf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x8d3cfc: 0xfce20000  sd          $v0, 0x0($a3)
    ctx->pc = 0x8d3cfcu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 2));
    // 0x8d3d00: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d3d00u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d3d04: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x8D3D04u;
    {
        const bool branch_taken_0x8d3d04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D3D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3D04u;
        // 0x8d3d08: 0xace30018  sw          $v1, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3d04) {
            ctx->pc = 0x8D3D6Cu;
            goto label_8d3d6c;
        }
    }
    ctx->pc = 0x8D3D0Cu;
    // 0x8d3d0c: 0x8ce90020  lw          $t1, 0x20($a3)
    ctx->pc = 0x8d3d0cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x8d3d10: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d3d10u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d3d14: 0x85bc0  sll         $t3, $t0, 15
    ctx->pc = 0x8d3d14u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 8), 15));
label_8d3d18:
    // 0x8d3d18: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x8d3d18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x8d3d1c: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d3d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d3d20: 0x8ce80018  lw          $t0, 0x18($a3)
    ctx->pc = 0x8d3d20u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d3d24: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d3d24u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d3d28: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x8d3d28u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x8d3d2c: 0xdce40000  ld          $a0, 0x0($a3)
    ctx->pc = 0x8d3d2cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d3d30: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d3d30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d3d34: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d3d34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d3d38: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d3d38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d3d3c: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x8d3d3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x8d3d40: 0xfce40000  sd          $a0, 0x0($a3)
    ctx->pc = 0x8d3d40u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 4));
    // 0x8d3d44: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D3D44u;
    {
        const bool branch_taken_0x8d3d44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D3D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3D44u;
        // 0x8d3d48: 0xace50014  sw          $a1, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3d44) {
            ctx->pc = 0x8D3D54u;
            goto label_8d3d54;
        }
    }
    ctx->pc = 0x8D3D4Cu;
    // 0x8d3d4c: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x8d3d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x8d3d50: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d3d50u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d3d54:
    // 0x8d3d54: 0x25020008  addiu       $v0, $t0, 0x8
    ctx->pc = 0x8d3d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x8d3d58: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d3d58u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d3d5c: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D3D5Cu;
    {
        const bool branch_taken_0x8d3d5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D3D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3D5Cu;
        // 0x8d3d60: 0xace20018  sw          $v0, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3d5c) {
            ctx->pc = 0x8D3D18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d3d18;
        }
    }
    ctx->pc = 0x8D3D64u;
    // 0x8d3d64: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x8D3D64u;
    {
        const bool branch_taken_0x8d3d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D3D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3D64u;
        // 0x8d3d68: 0xdce20000  ld          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3d64) {
            ctx->pc = 0x8D3D78u;
            goto label_8d3d78;
        }
    }
    ctx->pc = 0x8D3D6Cu;
label_8d3d6c:
    // 0x8d3d6c: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d3d6cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d3d70: 0x85bc0  sll         $t3, $t0, 15
    ctx->pc = 0x8d3d70u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 8), 15));
    // 0x8d3d74: 0xdce20000  ld          $v0, 0x0($a3)
    ctx->pc = 0x8d3d74u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
label_8d3d78:
    // 0x8d3d78: 0x6545000f  daddiu      $a1, $t2, 0xF
    ctx->pc = 0x8d3d78u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)15);
    // 0x8d3d7c: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x8d3d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d3d80: 0x21078  dsll        $v0, $v0, 1
    ctx->pc = 0x8d3d80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 1);
    // 0x8d3d84: 0xfce50008  sd          $a1, 0x8($a3)
    ctx->pc = 0x8d3d84u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 5));
    // 0x8d3d88: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x8d3d88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x8d3d8c: 0xfce20000  sd          $v0, 0x0($a3)
    ctx->pc = 0x8d3d8cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 2));
    // 0x8d3d90: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d3d90u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d3d94: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x8D3D94u;
    {
        const bool branch_taken_0x8d3d94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D3D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3D94u;
        // 0x8d3d98: 0xace30018  sw          $v1, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3d94) {
            ctx->pc = 0x8D3DFCu;
            goto label_8d3dfc;
        }
    }
    ctx->pc = 0x8D3D9Cu;
    // 0x8d3d9c: 0x8ce90020  lw          $t1, 0x20($a3)
    ctx->pc = 0x8d3d9cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x8d3da0: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d3da0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d3da4: 0x0  nop
    ctx->pc = 0x8d3da4u;
    // NOP
label_8d3da8:
    // 0x8d3da8: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x8d3da8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x8d3dac: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d3dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d3db0: 0x8ce80018  lw          $t0, 0x18($a3)
    ctx->pc = 0x8d3db0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d3db4: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d3db4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d3db8: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x8d3db8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x8d3dbc: 0xdce40000  ld          $a0, 0x0($a3)
    ctx->pc = 0x8d3dbcu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d3dc0: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d3dc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d3dc4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d3dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d3dc8: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d3dc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d3dcc: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x8d3dccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x8d3dd0: 0xfce40000  sd          $a0, 0x0($a3)
    ctx->pc = 0x8d3dd0u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 4));
    // 0x8d3dd4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D3DD4u;
    {
        const bool branch_taken_0x8d3dd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D3DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3DD4u;
        // 0x8d3dd8: 0xace50014  sw          $a1, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3dd4) {
            ctx->pc = 0x8D3DE4u;
            goto label_8d3de4;
        }
    }
    ctx->pc = 0x8D3DDCu;
    // 0x8d3ddc: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x8d3ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x8d3de0: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d3de0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d3de4:
    // 0x8d3de4: 0x25020008  addiu       $v0, $t0, 0x8
    ctx->pc = 0x8d3de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x8d3de8: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d3de8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d3dec: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D3DECu;
    {
        const bool branch_taken_0x8d3dec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D3DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3DECu;
        // 0x8d3df0: 0xace20018  sw          $v0, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3dec) {
            ctx->pc = 0x8D3DA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d3da8;
        }
    }
    ctx->pc = 0x8D3DF4u;
    // 0x8d3df4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8D3DF4u;
    {
        const bool branch_taken_0x8d3df4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D3DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3DF4u;
        // 0x8d3df8: 0xdce20000  ld          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3df4) {
            ctx->pc = 0x8D3E04u;
            goto label_8d3e04;
        }
    }
    ctx->pc = 0x8D3DFCu;
label_8d3dfc:
    // 0x8d3dfc: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d3dfcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d3e00: 0xdce20000  ld          $v0, 0x0($a3)
    ctx->pc = 0x8d3e00u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
label_8d3e04:
    // 0x8d3e04: 0x65450001  daddiu      $a1, $t2, 0x1
    ctx->pc = 0x8d3e04u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)1);
    // 0x8d3e08: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x8d3e08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d3e0c: 0x2747e  dsrl32      $t6, $v0, 17
    ctx->pc = 0x8d3e0cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 2) >> (32 + 17));
    // 0x8d3e10: 0xfce50008  sd          $a1, 0x8($a3)
    ctx->pc = 0x8d3e10u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 5));
    // 0x8d3e14: 0x2463fff1  addiu       $v1, $v1, -0xF
    ctx->pc = 0x8d3e14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967281));
    // 0x8d3e18: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x8d3e18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x8d3e1c: 0xfce20000  sd          $v0, 0x0($a3)
    ctx->pc = 0x8d3e1cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 2));
    // 0x8d3e20: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d3e20u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d3e24: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x8D3E24u;
    {
        const bool branch_taken_0x8d3e24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D3E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3E24u;
        // 0x8d3e28: 0xace30018  sw          $v1, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3e24) {
            ctx->pc = 0x8D3E8Cu;
            goto label_8d3e8c;
        }
    }
    ctx->pc = 0x8D3E2Cu;
    // 0x8d3e2c: 0x8ce90020  lw          $t1, 0x20($a3)
    ctx->pc = 0x8d3e2cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x8d3e30: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d3e30u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d3e34: 0x0  nop
    ctx->pc = 0x8d3e34u;
    // NOP
label_8d3e38:
    // 0x8d3e38: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x8d3e38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x8d3e3c: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d3e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d3e40: 0x8ce80018  lw          $t0, 0x18($a3)
    ctx->pc = 0x8d3e40u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d3e44: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d3e44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d3e48: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x8d3e48u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x8d3e4c: 0xdce40000  ld          $a0, 0x0($a3)
    ctx->pc = 0x8d3e4cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d3e50: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d3e50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d3e54: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d3e54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d3e58: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d3e58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d3e5c: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x8d3e5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x8d3e60: 0xfce40000  sd          $a0, 0x0($a3)
    ctx->pc = 0x8d3e60u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 4));
    // 0x8d3e64: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D3E64u;
    {
        const bool branch_taken_0x8d3e64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D3E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3E64u;
        // 0x8d3e68: 0xace50014  sw          $a1, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3e64) {
            ctx->pc = 0x8D3E74u;
            goto label_8d3e74;
        }
    }
    ctx->pc = 0x8D3E6Cu;
    // 0x8d3e6c: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x8d3e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x8d3e70: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d3e70u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d3e74:
    // 0x8d3e74: 0x25020008  addiu       $v0, $t0, 0x8
    ctx->pc = 0x8d3e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x8d3e78: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d3e78u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d3e7c: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D3E7Cu;
    {
        const bool branch_taken_0x8d3e7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D3E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3E7Cu;
        // 0x8d3e80: 0xace20018  sw          $v0, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3e7c) {
            ctx->pc = 0x8D3E38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d3e38;
        }
    }
    ctx->pc = 0x8D3E84u;
    // 0x8d3e84: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8D3E84u;
    {
        const bool branch_taken_0x8d3e84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D3E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3E84u;
        // 0x8d3e88: 0xdce20000  ld          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3e84) {
            ctx->pc = 0x8D3E94u;
            goto label_8d3e94;
        }
    }
    ctx->pc = 0x8D3E8Cu;
label_8d3e8c:
    // 0x8d3e8c: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d3e8cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d3e90: 0xdce20000  ld          $v0, 0x0($a3)
    ctx->pc = 0x8d3e90u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
label_8d3e94:
    // 0x8d3e94: 0x6545000f  daddiu      $a1, $t2, 0xF
    ctx->pc = 0x8d3e94u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)15);
    // 0x8d3e98: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x8d3e98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d3e9c: 0x21078  dsll        $v0, $v0, 1
    ctx->pc = 0x8d3e9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 1);
    // 0x8d3ea0: 0xfce50008  sd          $a1, 0x8($a3)
    ctx->pc = 0x8d3ea0u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 5));
    // 0x8d3ea4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x8d3ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x8d3ea8: 0xfce20000  sd          $v0, 0x0($a3)
    ctx->pc = 0x8d3ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 2));
    // 0x8d3eac: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d3eacu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d3eb0: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x8D3EB0u;
    {
        const bool branch_taken_0x8d3eb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D3EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3EB0u;
        // 0x8d3eb4: 0xace30018  sw          $v1, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3eb0) {
            ctx->pc = 0x8D3F14u;
            goto label_8d3f14;
        }
    }
    ctx->pc = 0x8D3EB8u;
    // 0x8d3eb8: 0x8ce90020  lw          $t1, 0x20($a3)
    ctx->pc = 0x8d3eb8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x8d3ebc: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d3ebcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_8d3ec0:
    // 0x8d3ec0: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x8d3ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x8d3ec4: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d3ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d3ec8: 0x8ce80018  lw          $t0, 0x18($a3)
    ctx->pc = 0x8d3ec8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d3ecc: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d3eccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d3ed0: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x8d3ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x8d3ed4: 0xdce40000  ld          $a0, 0x0($a3)
    ctx->pc = 0x8d3ed4u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d3ed8: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d3ed8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d3edc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d3edcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d3ee0: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d3ee0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d3ee4: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x8d3ee4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x8d3ee8: 0xfce40000  sd          $a0, 0x0($a3)
    ctx->pc = 0x8d3ee8u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 4));
    // 0x8d3eec: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D3EECu;
    {
        const bool branch_taken_0x8d3eec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D3EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3EECu;
        // 0x8d3ef0: 0xace50014  sw          $a1, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3eec) {
            ctx->pc = 0x8D3EFCu;
            goto label_8d3efc;
        }
    }
    ctx->pc = 0x8D3EF4u;
    // 0x8d3ef4: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x8d3ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x8d3ef8: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d3ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d3efc:
    // 0x8d3efc: 0x25020008  addiu       $v0, $t0, 0x8
    ctx->pc = 0x8d3efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x8d3f00: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d3f00u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d3f04: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D3F04u;
    {
        const bool branch_taken_0x8d3f04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D3F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3F04u;
        // 0x8d3f08: 0xace20018  sw          $v0, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3f04) {
            ctx->pc = 0x8D3EC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d3ec0;
        }
    }
    ctx->pc = 0x8D3F0Cu;
    // 0x8d3f0c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8D3F0Cu;
    {
        const bool branch_taken_0x8d3f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D3F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3F0Cu;
        // 0x8d3f10: 0x18b1025  or          $v0, $t4, $t3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 12) | GPR_U64(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3f0c) {
            ctx->pc = 0x8D3F1Cu;
            goto label_8d3f1c;
        }
    }
    ctx->pc = 0x8D3F14u;
label_8d3f14:
    // 0x8d3f14: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d3f14u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d3f18: 0x18b1025  or          $v0, $t4, $t3
    ctx->pc = 0x8d3f18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 12) | GPR_U64(ctx, 11));
label_8d3f1c:
    // 0x8d3f1c: 0x65440001  daddiu      $a0, $t2, 0x1
    ctx->pc = 0x8d3f1cu;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)1);
    // 0x8d3f20: 0x4e1025  or          $v0, $v0, $t6
    ctx->pc = 0x8d3f20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 14));
    // 0x8d3f24: 0xd183c  dsll32      $v1, $t5, 0
    ctx->pc = 0x8d3f24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 13) << (32 + 0));
    // 0x8d3f28: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x8d3f28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x8d3f2c: 0xfce40008  sd          $a0, 0x8($a3)
    ctx->pc = 0x8d3f2cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 4));
    // 0x8d3f30: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x8d3f30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x8d3f34: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x8d3f34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x8d3f38: 0xfcc30018  sd          $v1, 0x18($a2)
    ctx->pc = 0x8d3f38u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 24), GPR_U64(ctx, 3));
    // 0x8d3f3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8d3f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8d3f40:
    // 0x8d3f40: 0x16020023  bne         $s0, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x8D3F40u;
    {
        const bool branch_taken_0x8d3f40 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x8d3f40) {
            ctx->pc = 0x8D3FD0u;
            goto label_8d3fd0;
        }
    }
    ctx->pc = 0x8D3F48u;
    // 0x8d3f48: 0xdce20000  ld          $v0, 0x0($a3)
    ctx->pc = 0x8d3f48u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d3f4c: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x8d3f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d3f50: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x8d3f50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x8d3f54: 0x2463ffd0  addiu       $v1, $v1, -0x30
    ctx->pc = 0x8d3f54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967248));
    // 0x8d3f58: 0xfce20000  sd          $v0, 0x0($a3)
    ctx->pc = 0x8d3f58u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 2));
    // 0x8d3f5c: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d3f5cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d3f60: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x8D3F60u;
    {
        const bool branch_taken_0x8d3f60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D3F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3F60u;
        // 0x8d3f64: 0xace30018  sw          $v1, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3f60) {
            ctx->pc = 0x8D3FC4u;
            goto label_8d3fc4;
        }
    }
    ctx->pc = 0x8D3F68u;
    // 0x8d3f68: 0x8ce90020  lw          $t1, 0x20($a3)
    ctx->pc = 0x8d3f68u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x8d3f6c: 0xdcea0008  ld          $t2, 0x8($a3)
    ctx->pc = 0x8d3f6cu;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 8)));
label_8d3f70:
    // 0x8d3f70: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x8d3f70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x8d3f74: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d3f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d3f78: 0x8ce80018  lw          $t0, 0x18($a3)
    ctx->pc = 0x8d3f78u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d3f7c: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d3f7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d3f80: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x8d3f80u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x8d3f84: 0xdce40000  ld          $a0, 0x0($a3)
    ctx->pc = 0x8d3f84u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d3f88: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d3f88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d3f8c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d3f8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d3f90: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d3f90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d3f94: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x8d3f94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x8d3f98: 0xfce40000  sd          $a0, 0x0($a3)
    ctx->pc = 0x8d3f98u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 4));
    // 0x8d3f9c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D3F9Cu;
    {
        const bool branch_taken_0x8d3f9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D3FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3F9Cu;
        // 0x8d3fa0: 0xace50014  sw          $a1, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3f9c) {
            ctx->pc = 0x8D3FACu;
            goto label_8d3fac;
        }
    }
    ctx->pc = 0x8D3FA4u;
    // 0x8d3fa4: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x8d3fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x8d3fa8: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d3fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d3fac:
    // 0x8d3fac: 0x25020008  addiu       $v0, $t0, 0x8
    ctx->pc = 0x8d3facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x8d3fb0: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d3fb0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d3fb4: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D3FB4u;
    {
        const bool branch_taken_0x8d3fb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D3FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3FB4u;
        // 0x8d3fb8: 0xace20018  sw          $v0, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3fb4) {
            ctx->pc = 0x8D3F70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d3f70;
        }
    }
    ctx->pc = 0x8D3FBCu;
    // 0x8d3fbc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8D3FBCu;
    {
        const bool branch_taken_0x8d3fbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D3FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3FBCu;
        // 0x8d3fc0: 0x65420030  daddiu      $v0, $t2, 0x30 (Delay Slot)
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)48);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3fbc) {
            ctx->pc = 0x8D3FCCu;
            goto label_8d3fcc;
        }
    }
    ctx->pc = 0x8D3FC4u;
label_8d3fc4:
    // 0x8d3fc4: 0xdcea0008  ld          $t2, 0x8($a3)
    ctx->pc = 0x8d3fc4u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x8d3fc8: 0x65420030  daddiu      $v0, $t2, 0x30
    ctx->pc = 0x8d3fc8u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)48);
label_8d3fcc:
    // 0x8d3fcc: 0xfce20008  sd          $v0, 0x8($a3)
    ctx->pc = 0x8d3fccu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 2));
label_8d3fd0:
    // 0x8d3fd0: 0x13200026  beqz        $t9, . + 4 + (0x26 << 2)
    ctx->pc = 0x8D3FD0u;
    {
        const bool branch_taken_0x8d3fd0 = (GPR_U64(ctx, 25) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D3FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3FD0u;
        // 0x8d3fd4: 0x3b92021  addu        $a0, $sp, $t9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 25)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3fd0) {
            ctx->pc = 0x8D406Cu;
            goto label_8d406c;
        }
    }
    ctx->pc = 0x8D3FD8u;
    // 0x8d3fd8: 0xdce30000  ld          $v1, 0x0($a3)
    ctx->pc = 0x8d3fd8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d3fdc: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x8d3fdcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8d3fe0: 0x8ce20018  lw          $v0, 0x18($a3)
    ctx->pc = 0x8d3fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d3fe4: 0xa31814  dsllv       $v1, $v1, $a1
    ctx->pc = 0x8d3fe4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 5) & 0x3F));
    // 0x8d3fe8: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x8d3fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x8d3fec: 0xfce30000  sd          $v1, 0x0($a3)
    ctx->pc = 0x8d3fecu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 3));
    // 0x8d3ff0: 0x28440039  slti        $a0, $v0, 0x39
    ctx->pc = 0x8d3ff0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d3ff4: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x8D3FF4u;
    {
        const bool branch_taken_0x8d3ff4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D3FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3FF4u;
        // 0x8d3ff8: 0xace20018  sw          $v0, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d3ff4) {
            ctx->pc = 0x8D405Cu;
            goto label_8d405c;
        }
    }
    ctx->pc = 0x8D3FFCu;
    // 0x8d3ffc: 0x8ce90020  lw          $t1, 0x20($a3)
    ctx->pc = 0x8d3ffcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x8d4000: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x8d4000u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d4004: 0xdcea0008  ld          $t2, 0x8($a3)
    ctx->pc = 0x8d4004u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 8)));
label_8d4008:
    // 0x8d4008: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x8d4008u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x8d400c: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d400cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d4010: 0x8ce80018  lw          $t0, 0x18($a3)
    ctx->pc = 0x8d4010u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d4014: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d4014u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d4018: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x8d4018u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x8d401c: 0xdce40000  ld          $a0, 0x0($a3)
    ctx->pc = 0x8d401cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d4020: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d4020u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d4024: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d4024u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d4028: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d4028u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d402c: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x8d402cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x8d4030: 0xfce40000  sd          $a0, 0x0($a3)
    ctx->pc = 0x8d4030u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 4));
    // 0x8d4034: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D4034u;
    {
        const bool branch_taken_0x8d4034 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D4038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4034u;
        // 0x8d4038: 0xace50014  sw          $a1, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4034) {
            ctx->pc = 0x8D4044u;
            goto label_8d4044;
        }
    }
    ctx->pc = 0x8D403Cu;
    // 0x8d403c: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x8d403cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x8d4040: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d4040u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d4044:
    // 0x8d4044: 0x25020008  addiu       $v0, $t0, 0x8
    ctx->pc = 0x8d4044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x8d4048: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d4048u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d404c: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D404Cu;
    {
        const bool branch_taken_0x8d404c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D4050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D404Cu;
        // 0x8d4050: 0xace20018  sw          $v0, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d404c) {
            ctx->pc = 0x8D4008u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d4008;
        }
    }
    ctx->pc = 0x8D4054u;
    // 0x8d4054: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x8D4054u;
    {
        const bool branch_taken_0x8d4054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D4058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4054u;
        // 0x8d4058: 0x14b102d  daddu       $v0, $t2, $t3 (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4054) {
            ctx->pc = 0x8D4068u;
            goto label_8d4068;
        }
    }
    ctx->pc = 0x8D405Cu;
label_8d405c:
    // 0x8d405c: 0xdcea0008  ld          $t2, 0x8($a3)
    ctx->pc = 0x8d405cu;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x8d4060: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x8d4060u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d4064: 0x14b102d  daddu       $v0, $t2, $t3
    ctx->pc = 0x8d4064u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 11));
label_8d4068:
    // 0x8d4068: 0xfce20008  sd          $v0, 0x8($a3)
    ctx->pc = 0x8d4068u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 2));
label_8d406c:
    // 0x8d406c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8d406cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8d4070: 0x1622020a  bne         $s1, $v0, . + 4 + (0x20A << 2)
    ctx->pc = 0x8D4070u;
    {
        const bool branch_taken_0x8d4070 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x8D4074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4070u;
        // 0x8d4074: 0x300702d  daddu       $t6, $t8, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4070) {
            ctx->pc = 0x8D489Cu;
            goto label_8d489c;
        }
    }
    ctx->pc = 0x8D4078u;
    // 0x8d4078: 0xdce20000  ld          $v0, 0x0($a3)
    ctx->pc = 0x8d4078u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d407c: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x8d407cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d4080: 0x25ffe  dsrl32      $t3, $v0, 31
    ctx->pc = 0x8d4080u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x8d4084: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x8d4084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x8d4088: 0x21078  dsll        $v0, $v0, 1
    ctx->pc = 0x8d4088u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 1);
    // 0x8d408c: 0xfce20000  sd          $v0, 0x0($a3)
    ctx->pc = 0x8d408cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 2));
    // 0x8d4090: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d4090u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d4094: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x8D4094u;
    {
        const bool branch_taken_0x8d4094 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D4098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4094u;
        // 0x8d4098: 0xace30018  sw          $v1, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4094) {
            ctx->pc = 0x8D40FCu;
            goto label_8d40fc;
        }
    }
    ctx->pc = 0x8D409Cu;
    // 0x8d409c: 0x8ce90020  lw          $t1, 0x20($a3)
    ctx->pc = 0x8d409cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x8d40a0: 0xdcea0008  ld          $t2, 0x8($a3)
    ctx->pc = 0x8d40a0u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x8d40a4: 0x0  nop
    ctx->pc = 0x8d40a4u;
    // NOP
label_8d40a8:
    // 0x8d40a8: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x8d40a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x8d40ac: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d40acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d40b0: 0x8ce80018  lw          $t0, 0x18($a3)
    ctx->pc = 0x8d40b0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d40b4: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d40b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d40b8: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x8d40b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x8d40bc: 0xdce40000  ld          $a0, 0x0($a3)
    ctx->pc = 0x8d40bcu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d40c0: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d40c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d40c4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d40c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d40c8: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d40c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d40cc: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x8d40ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x8d40d0: 0xfce40000  sd          $a0, 0x0($a3)
    ctx->pc = 0x8d40d0u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 4));
    // 0x8d40d4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D40D4u;
    {
        const bool branch_taken_0x8d40d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D40D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D40D4u;
        // 0x8d40d8: 0xace50014  sw          $a1, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d40d4) {
            ctx->pc = 0x8D40E4u;
            goto label_8d40e4;
        }
    }
    ctx->pc = 0x8D40DCu;
    // 0x8d40dc: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x8d40dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x8d40e0: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d40e0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d40e4:
    // 0x8d40e4: 0x25020008  addiu       $v0, $t0, 0x8
    ctx->pc = 0x8d40e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x8d40e8: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d40e8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d40ec: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D40ECu;
    {
        const bool branch_taken_0x8d40ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D40F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D40ECu;
        // 0x8d40f0: 0xace20018  sw          $v0, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d40ec) {
            ctx->pc = 0x8D40A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d40a8;
        }
    }
    ctx->pc = 0x8D40F4u;
    // 0x8d40f4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8D40F4u;
    {
        const bool branch_taken_0x8d40f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D40F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D40F4u;
        // 0x8d40f8: 0xdce20000  ld          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d40f4) {
            ctx->pc = 0x8D4104u;
            goto label_8d4104;
        }
    }
    ctx->pc = 0x8D40FCu;
label_8d40fc:
    // 0x8d40fc: 0xdcea0008  ld          $t2, 0x8($a3)
    ctx->pc = 0x8d40fcu;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x8d4100: 0xdce20000  ld          $v0, 0x0($a3)
    ctx->pc = 0x8d4100u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
label_8d4104:
    // 0x8d4104: 0x65450001  daddiu      $a1, $t2, 0x1
    ctx->pc = 0x8d4104u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)1);
    // 0x8d4108: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x8d4108u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d410c: 0x277fe  dsrl32      $t6, $v0, 31
    ctx->pc = 0x8d410cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x8d4110: 0xfce50008  sd          $a1, 0x8($a3)
    ctx->pc = 0x8d4110u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 5));
    // 0x8d4114: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x8d4114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x8d4118: 0x21078  dsll        $v0, $v0, 1
    ctx->pc = 0x8d4118u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 1);
    // 0x8d411c: 0xfce20000  sd          $v0, 0x0($a3)
    ctx->pc = 0x8d411cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 2));
    // 0x8d4120: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d4120u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d4124: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x8D4124u;
    {
        const bool branch_taken_0x8d4124 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D4128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4124u;
        // 0x8d4128: 0xace30018  sw          $v1, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4124) {
            ctx->pc = 0x8D418Cu;
            goto label_8d418c;
        }
    }
    ctx->pc = 0x8D412Cu;
    // 0x8d412c: 0x8ce90020  lw          $t1, 0x20($a3)
    ctx->pc = 0x8d412cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x8d4130: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d4130u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d4134: 0x0  nop
    ctx->pc = 0x8d4134u;
    // NOP
label_8d4138:
    // 0x8d4138: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x8d4138u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x8d413c: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d413cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d4140: 0x8ce80018  lw          $t0, 0x18($a3)
    ctx->pc = 0x8d4140u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d4144: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d4144u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d4148: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x8d4148u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x8d414c: 0xdce40000  ld          $a0, 0x0($a3)
    ctx->pc = 0x8d414cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d4150: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d4150u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d4154: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d4154u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d4158: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d4158u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d415c: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x8d415cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x8d4160: 0xfce40000  sd          $a0, 0x0($a3)
    ctx->pc = 0x8d4160u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 4));
    // 0x8d4164: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D4164u;
    {
        const bool branch_taken_0x8d4164 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D4168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4164u;
        // 0x8d4168: 0xace50014  sw          $a1, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4164) {
            ctx->pc = 0x8D4174u;
            goto label_8d4174;
        }
    }
    ctx->pc = 0x8D416Cu;
    // 0x8d416c: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x8d416cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x8d4170: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d4170u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d4174:
    // 0x8d4174: 0x25020008  addiu       $v0, $t0, 0x8
    ctx->pc = 0x8d4174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x8d4178: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d4178u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d417c: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D417Cu;
    {
        const bool branch_taken_0x8d417c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D4180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D417Cu;
        // 0x8d4180: 0xace20018  sw          $v0, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d417c) {
            ctx->pc = 0x8D4138u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d4138;
        }
    }
    ctx->pc = 0x8D4184u;
    // 0x8d4184: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8D4184u;
    {
        const bool branch_taken_0x8d4184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D4188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4184u;
        // 0x8d4188: 0xdce20000  ld          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4184) {
            ctx->pc = 0x8D4194u;
            goto label_8d4194;
        }
    }
    ctx->pc = 0x8D418Cu;
label_8d418c:
    // 0x8d418c: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d418cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d4190: 0xdce20000  ld          $v0, 0x0($a3)
    ctx->pc = 0x8d4190u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
label_8d4194:
    // 0x8d4194: 0x65450001  daddiu      $a1, $t2, 0x1
    ctx->pc = 0x8d4194u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)1);
    // 0x8d4198: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x8d4198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d419c: 0x26ffe  dsrl32      $t5, $v0, 31
    ctx->pc = 0x8d419cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x8d41a0: 0xfce50008  sd          $a1, 0x8($a3)
    ctx->pc = 0x8d41a0u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 5));
    // 0x8d41a4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x8d41a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x8d41a8: 0x21078  dsll        $v0, $v0, 1
    ctx->pc = 0x8d41a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 1);
    // 0x8d41ac: 0xfce20000  sd          $v0, 0x0($a3)
    ctx->pc = 0x8d41acu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 2));
    // 0x8d41b0: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d41b0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d41b4: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x8D41B4u;
    {
        const bool branch_taken_0x8d41b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D41B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D41B4u;
        // 0x8d41b8: 0xace30018  sw          $v1, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d41b4) {
            ctx->pc = 0x8D421Cu;
            goto label_8d421c;
        }
    }
    ctx->pc = 0x8D41BCu;
    // 0x8d41bc: 0x8ce90020  lw          $t1, 0x20($a3)
    ctx->pc = 0x8d41bcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x8d41c0: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d41c0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d41c4: 0x0  nop
    ctx->pc = 0x8d41c4u;
    // NOP
label_8d41c8:
    // 0x8d41c8: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x8d41c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x8d41cc: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d41ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d41d0: 0x8ce80018  lw          $t0, 0x18($a3)
    ctx->pc = 0x8d41d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d41d4: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d41d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d41d8: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x8d41d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x8d41dc: 0xdce40000  ld          $a0, 0x0($a3)
    ctx->pc = 0x8d41dcu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d41e0: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d41e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d41e4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d41e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d41e8: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d41e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d41ec: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x8d41ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x8d41f0: 0xfce40000  sd          $a0, 0x0($a3)
    ctx->pc = 0x8d41f0u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 4));
    // 0x8d41f4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D41F4u;
    {
        const bool branch_taken_0x8d41f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D41F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D41F4u;
        // 0x8d41f8: 0xace50014  sw          $a1, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d41f4) {
            ctx->pc = 0x8D4204u;
            goto label_8d4204;
        }
    }
    ctx->pc = 0x8D41FCu;
    // 0x8d41fc: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x8d41fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x8d4200: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d4200u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d4204:
    // 0x8d4204: 0x25020008  addiu       $v0, $t0, 0x8
    ctx->pc = 0x8d4204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x8d4208: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d4208u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d420c: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D420Cu;
    {
        const bool branch_taken_0x8d420c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D4210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D420Cu;
        // 0x8d4210: 0xace20018  sw          $v0, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d420c) {
            ctx->pc = 0x8D41C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d41c8;
        }
    }
    ctx->pc = 0x8D4214u;
    // 0x8d4214: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8D4214u;
    {
        const bool branch_taken_0x8d4214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D4218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4214u;
        // 0x8d4218: 0xdce20000  ld          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4214) {
            ctx->pc = 0x8D4224u;
            goto label_8d4224;
        }
    }
    ctx->pc = 0x8D421Cu;
label_8d421c:
    // 0x8d421c: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d421cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d4220: 0xdce20000  ld          $v0, 0x0($a3)
    ctx->pc = 0x8d4220u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
label_8d4224:
    // 0x8d4224: 0x65450001  daddiu      $a1, $t2, 0x1
    ctx->pc = 0x8d4224u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)1);
    // 0x8d4228: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x8d4228u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d422c: 0x27ffe  dsrl32      $t7, $v0, 31
    ctx->pc = 0x8d422cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x8d4230: 0xfce50008  sd          $a1, 0x8($a3)
    ctx->pc = 0x8d4230u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 5));
    // 0x8d4234: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x8d4234u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x8d4238: 0x21078  dsll        $v0, $v0, 1
    ctx->pc = 0x8d4238u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 1);
    // 0x8d423c: 0xfce20000  sd          $v0, 0x0($a3)
    ctx->pc = 0x8d423cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 2));
    // 0x8d4240: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d4240u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d4244: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x8D4244u;
    {
        const bool branch_taken_0x8d4244 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D4248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4244u;
        // 0x8d4248: 0xace30018  sw          $v1, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4244) {
            ctx->pc = 0x8D42ACu;
            goto label_8d42ac;
        }
    }
    ctx->pc = 0x8D424Cu;
    // 0x8d424c: 0x8ce90020  lw          $t1, 0x20($a3)
    ctx->pc = 0x8d424cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x8d4250: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d4250u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d4254: 0x0  nop
    ctx->pc = 0x8d4254u;
    // NOP
label_8d4258:
    // 0x8d4258: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x8d4258u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x8d425c: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d425cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d4260: 0x8ce80018  lw          $t0, 0x18($a3)
    ctx->pc = 0x8d4260u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d4264: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d4264u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d4268: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x8d4268u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x8d426c: 0xdce40000  ld          $a0, 0x0($a3)
    ctx->pc = 0x8d426cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d4270: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d4270u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d4274: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d4274u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d4278: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d4278u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d427c: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x8d427cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x8d4280: 0xfce40000  sd          $a0, 0x0($a3)
    ctx->pc = 0x8d4280u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 4));
    // 0x8d4284: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D4284u;
    {
        const bool branch_taken_0x8d4284 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D4288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4284u;
        // 0x8d4288: 0xace50014  sw          $a1, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4284) {
            ctx->pc = 0x8D4294u;
            goto label_8d4294;
        }
    }
    ctx->pc = 0x8D428Cu;
    // 0x8d428c: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x8d428cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x8d4290: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d4290u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d4294:
    // 0x8d4294: 0x25020008  addiu       $v0, $t0, 0x8
    ctx->pc = 0x8d4294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x8d4298: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d4298u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d429c: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D429Cu;
    {
        const bool branch_taken_0x8d429c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D42A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D429Cu;
        // 0x8d42a0: 0xace20018  sw          $v0, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d429c) {
            ctx->pc = 0x8D4258u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d4258;
        }
    }
    ctx->pc = 0x8D42A4u;
    // 0x8d42a4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8D42A4u;
    {
        const bool branch_taken_0x8d42a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D42A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D42A4u;
        // 0x8d42a8: 0xdce20000  ld          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d42a4) {
            ctx->pc = 0x8D42B4u;
            goto label_8d42b4;
        }
    }
    ctx->pc = 0x8D42ACu;
label_8d42ac:
    // 0x8d42ac: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d42acu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d42b0: 0xdce20000  ld          $v0, 0x0($a3)
    ctx->pc = 0x8d42b0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
label_8d42b4:
    // 0x8d42b4: 0x65450001  daddiu      $a1, $t2, 0x1
    ctx->pc = 0x8d42b4u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)1);
    // 0x8d42b8: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x8d42b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d42bc: 0x210f8  dsll        $v0, $v0, 3
    ctx->pc = 0x8d42bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 3);
    // 0x8d42c0: 0xfce50008  sd          $a1, 0x8($a3)
    ctx->pc = 0x8d42c0u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 5));
    // 0x8d42c4: 0x2463fffd  addiu       $v1, $v1, -0x3
    ctx->pc = 0x8d42c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967293));
    // 0x8d42c8: 0xfce20000  sd          $v0, 0x0($a3)
    ctx->pc = 0x8d42c8u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 2));
    // 0x8d42cc: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d42ccu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d42d0: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x8D42D0u;
    {
        const bool branch_taken_0x8d42d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D42D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D42D0u;
        // 0x8d42d4: 0xace30018  sw          $v1, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d42d0) {
            ctx->pc = 0x8D4334u;
            goto label_8d4334;
        }
    }
    ctx->pc = 0x8D42D8u;
    // 0x8d42d8: 0x8ce90020  lw          $t1, 0x20($a3)
    ctx->pc = 0x8d42d8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x8d42dc: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d42dcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_8d42e0:
    // 0x8d42e0: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x8d42e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x8d42e4: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d42e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d42e8: 0x8ce80018  lw          $t0, 0x18($a3)
    ctx->pc = 0x8d42e8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d42ec: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d42ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d42f0: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x8d42f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x8d42f4: 0xdce40000  ld          $a0, 0x0($a3)
    ctx->pc = 0x8d42f4u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d42f8: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d42f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d42fc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d42fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d4300: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d4300u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d4304: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x8d4304u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x8d4308: 0xfce40000  sd          $a0, 0x0($a3)
    ctx->pc = 0x8d4308u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 4));
    // 0x8d430c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D430Cu;
    {
        const bool branch_taken_0x8d430c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D4310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D430Cu;
        // 0x8d4310: 0xace50014  sw          $a1, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d430c) {
            ctx->pc = 0x8D431Cu;
            goto label_8d431c;
        }
    }
    ctx->pc = 0x8D4314u;
    // 0x8d4314: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x8d4314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x8d4318: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d4318u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d431c:
    // 0x8d431c: 0x25020008  addiu       $v0, $t0, 0x8
    ctx->pc = 0x8d431cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x8d4320: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d4320u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d4324: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D4324u;
    {
        const bool branch_taken_0x8d4324 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D4328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4324u;
        // 0x8d4328: 0xace20018  sw          $v0, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4324) {
            ctx->pc = 0x8D42E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d42e0;
        }
    }
    ctx->pc = 0x8D432Cu;
    // 0x8d432c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8D432Cu;
    {
        const bool branch_taken_0x8d432c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D4330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D432Cu;
        // 0x8d4330: 0xdce20000  ld          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d432c) {
            ctx->pc = 0x8D433Cu;
            goto label_8d433c;
        }
    }
    ctx->pc = 0x8D4334u;
label_8d4334:
    // 0x8d4334: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d4334u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d4338: 0xdce20000  ld          $v0, 0x0($a3)
    ctx->pc = 0x8d4338u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
label_8d433c:
    // 0x8d433c: 0x65450003  daddiu      $a1, $t2, 0x3
    ctx->pc = 0x8d433cu;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)3);
    // 0x8d4340: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x8d4340u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d4344: 0x267fe  dsrl32      $t4, $v0, 31
    ctx->pc = 0x8d4344u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x8d4348: 0xfce50008  sd          $a1, 0x8($a3)
    ctx->pc = 0x8d4348u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 5));
    // 0x8d434c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x8d434cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x8d4350: 0x21078  dsll        $v0, $v0, 1
    ctx->pc = 0x8d4350u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 1);
    // 0x8d4354: 0xfce20000  sd          $v0, 0x0($a3)
    ctx->pc = 0x8d4354u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 2));
    // 0x8d4358: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d4358u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d435c: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x8D435Cu;
    {
        const bool branch_taken_0x8d435c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D4360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D435Cu;
        // 0x8d4360: 0xace30018  sw          $v1, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d435c) {
            ctx->pc = 0x8D43C4u;
            goto label_8d43c4;
        }
    }
    ctx->pc = 0x8D4364u;
    // 0x8d4364: 0x8ce90020  lw          $t1, 0x20($a3)
    ctx->pc = 0x8d4364u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x8d4368: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d4368u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d436c: 0x0  nop
    ctx->pc = 0x8d436cu;
    // NOP
label_8d4370:
    // 0x8d4370: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x8d4370u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x8d4374: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d4374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d4378: 0x8ce80018  lw          $t0, 0x18($a3)
    ctx->pc = 0x8d4378u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d437c: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d437cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d4380: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x8d4380u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x8d4384: 0xdce40000  ld          $a0, 0x0($a3)
    ctx->pc = 0x8d4384u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d4388: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d4388u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d438c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d438cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d4390: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d4390u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d4394: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x8d4394u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x8d4398: 0xfce40000  sd          $a0, 0x0($a3)
    ctx->pc = 0x8d4398u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 4));
    // 0x8d439c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D439Cu;
    {
        const bool branch_taken_0x8d439c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D43A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D439Cu;
        // 0x8d43a0: 0xace50014  sw          $a1, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d439c) {
            ctx->pc = 0x8D43ACu;
            goto label_8d43ac;
        }
    }
    ctx->pc = 0x8D43A4u;
    // 0x8d43a4: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x8d43a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x8d43a8: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d43a8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d43ac:
    // 0x8d43ac: 0x25020008  addiu       $v0, $t0, 0x8
    ctx->pc = 0x8d43acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x8d43b0: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d43b0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d43b4: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D43B4u;
    {
        const bool branch_taken_0x8d43b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D43B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D43B4u;
        // 0x8d43b8: 0xace20018  sw          $v0, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d43b4) {
            ctx->pc = 0x8D4370u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d4370;
        }
    }
    ctx->pc = 0x8D43BCu;
    // 0x8d43bc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8D43BCu;
    {
        const bool branch_taken_0x8d43bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D43C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D43BCu;
        // 0x8d43c0: 0x65450001  daddiu      $a1, $t2, 0x1 (Delay Slot)
        SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d43bc) {
            ctx->pc = 0x8D43CCu;
            goto label_8d43cc;
        }
    }
    ctx->pc = 0x8D43C4u;
label_8d43c4:
    // 0x8d43c4: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d43c4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d43c8: 0x65450001  daddiu      $a1, $t2, 0x1
    ctx->pc = 0x8d43c8u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)1);
label_8d43cc:
    // 0x8d43cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8d43ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8d43d0: 0x15620068  bne         $t3, $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x8D43D0u;
    {
        const bool branch_taken_0x8d43d0 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 2));
        ctx->pc = 0x8D43D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D43D0u;
        // 0x8d43d4: 0xfce50008  sd          $a1, 0x8($a3) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d43d0) {
            ctx->pc = 0x8D4574u;
            goto label_8d4574;
        }
    }
    ctx->pc = 0x8D43D8u;
    // 0x8d43d8: 0xdce20000  ld          $v0, 0x0($a3)
    ctx->pc = 0x8d43d8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d43dc: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x8d43dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d43e0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x8d43e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x8d43e4: 0x2463ffd0  addiu       $v1, $v1, -0x30
    ctx->pc = 0x8d43e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967248));
    // 0x8d43e8: 0xfce20000  sd          $v0, 0x0($a3)
    ctx->pc = 0x8d43e8u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 2));
    // 0x8d43ec: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d43ecu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d43f0: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x8D43F0u;
    {
        const bool branch_taken_0x8d43f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D43F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D43F0u;
        // 0x8d43f4: 0xace30018  sw          $v1, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d43f0) {
            ctx->pc = 0x8D4454u;
            goto label_8d4454;
        }
    }
    ctx->pc = 0x8D43F8u;
    // 0x8d43f8: 0x8ce90020  lw          $t1, 0x20($a3)
    ctx->pc = 0x8d43f8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x8d43fc: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d43fcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_8d4400:
    // 0x8d4400: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x8d4400u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x8d4404: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d4404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d4408: 0x8ce80018  lw          $t0, 0x18($a3)
    ctx->pc = 0x8d4408u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d440c: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d440cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d4410: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x8d4410u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x8d4414: 0xdce40000  ld          $a0, 0x0($a3)
    ctx->pc = 0x8d4414u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d4418: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d4418u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d441c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d441cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d4420: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d4420u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d4424: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x8d4424u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x8d4428: 0xfce40000  sd          $a0, 0x0($a3)
    ctx->pc = 0x8d4428u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 4));
    // 0x8d442c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D442Cu;
    {
        const bool branch_taken_0x8d442c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D4430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D442Cu;
        // 0x8d4430: 0xace50014  sw          $a1, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d442c) {
            ctx->pc = 0x8D443Cu;
            goto label_8d443c;
        }
    }
    ctx->pc = 0x8D4434u;
    // 0x8d4434: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x8d4434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x8d4438: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d4438u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d443c:
    // 0x8d443c: 0x25020008  addiu       $v0, $t0, 0x8
    ctx->pc = 0x8d443cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x8d4440: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d4440u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d4444: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D4444u;
    {
        const bool branch_taken_0x8d4444 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D4448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4444u;
        // 0x8d4448: 0xace20018  sw          $v0, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4444) {
            ctx->pc = 0x8D4400u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d4400;
        }
    }
    ctx->pc = 0x8D444Cu;
    // 0x8d444c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8D444Cu;
    {
        const bool branch_taken_0x8d444c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D4450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D444Cu;
        // 0x8d4450: 0xdce20000  ld          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d444c) {
            ctx->pc = 0x8D445Cu;
            goto label_8d445c;
        }
    }
    ctx->pc = 0x8D4454u;
label_8d4454:
    // 0x8d4454: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d4454u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d4458: 0xdce20000  ld          $v0, 0x0($a3)
    ctx->pc = 0x8d4458u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
label_8d445c:
    // 0x8d445c: 0x65450030  daddiu      $a1, $t2, 0x30
    ctx->pc = 0x8d445cu;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)48);
    // 0x8d4460: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x8d4460u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d4464: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x8d4464u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x8d4468: 0xfce50008  sd          $a1, 0x8($a3)
    ctx->pc = 0x8d4468u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 5));
    // 0x8d446c: 0x2463ffd0  addiu       $v1, $v1, -0x30
    ctx->pc = 0x8d446cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967248));
    // 0x8d4470: 0xfce20000  sd          $v0, 0x0($a3)
    ctx->pc = 0x8d4470u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 2));
    // 0x8d4474: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d4474u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d4478: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x8D4478u;
    {
        const bool branch_taken_0x8d4478 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D447Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4478u;
        // 0x8d447c: 0xace30018  sw          $v1, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4478) {
            ctx->pc = 0x8D44DCu;
            goto label_8d44dc;
        }
    }
    ctx->pc = 0x8D4480u;
    // 0x8d4480: 0x8ce90020  lw          $t1, 0x20($a3)
    ctx->pc = 0x8d4480u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x8d4484: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d4484u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_8d4488:
    // 0x8d4488: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x8d4488u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x8d448c: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d448cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d4490: 0x8ce80018  lw          $t0, 0x18($a3)
    ctx->pc = 0x8d4490u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d4494: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d4494u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d4498: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x8d4498u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x8d449c: 0xdce40000  ld          $a0, 0x0($a3)
    ctx->pc = 0x8d449cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d44a0: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d44a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d44a4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d44a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d44a8: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d44a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d44ac: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x8d44acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x8d44b0: 0xfce40000  sd          $a0, 0x0($a3)
    ctx->pc = 0x8d44b0u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 4));
    // 0x8d44b4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D44B4u;
    {
        const bool branch_taken_0x8d44b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D44B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D44B4u;
        // 0x8d44b8: 0xace50014  sw          $a1, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d44b4) {
            ctx->pc = 0x8D44C4u;
            goto label_8d44c4;
        }
    }
    ctx->pc = 0x8D44BCu;
    // 0x8d44bc: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x8d44bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x8d44c0: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d44c0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d44c4:
    // 0x8d44c4: 0x25020008  addiu       $v0, $t0, 0x8
    ctx->pc = 0x8d44c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x8d44c8: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d44c8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d44cc: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D44CCu;
    {
        const bool branch_taken_0x8d44cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D44D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D44CCu;
        // 0x8d44d0: 0xace20018  sw          $v0, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d44cc) {
            ctx->pc = 0x8D4488u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d4488;
        }
    }
    ctx->pc = 0x8D44D4u;
    // 0x8d44d4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8D44D4u;
    {
        const bool branch_taken_0x8d44d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D44D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D44D4u;
        // 0x8d44d8: 0xdce20000  ld          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d44d4) {
            ctx->pc = 0x8D44E4u;
            goto label_8d44e4;
        }
    }
    ctx->pc = 0x8D44DCu;
label_8d44dc:
    // 0x8d44dc: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d44dcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d44e0: 0xdce20000  ld          $v0, 0x0($a3)
    ctx->pc = 0x8d44e0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
label_8d44e4:
    // 0x8d44e4: 0x65450030  daddiu      $a1, $t2, 0x30
    ctx->pc = 0x8d44e4u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)48);
    // 0x8d44e8: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x8d44e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d44ec: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x8d44ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x8d44f0: 0xfce50008  sd          $a1, 0x8($a3)
    ctx->pc = 0x8d44f0u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 5));
    // 0x8d44f4: 0x2463ffe0  addiu       $v1, $v1, -0x20
    ctx->pc = 0x8d44f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967264));
    // 0x8d44f8: 0xfce20000  sd          $v0, 0x0($a3)
    ctx->pc = 0x8d44f8u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 2));
    // 0x8d44fc: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d44fcu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d4500: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x8D4500u;
    {
        const bool branch_taken_0x8d4500 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D4504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4500u;
        // 0x8d4504: 0xace30018  sw          $v1, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4500) {
            ctx->pc = 0x8D4564u;
            goto label_8d4564;
        }
    }
    ctx->pc = 0x8D4508u;
    // 0x8d4508: 0x8ce90020  lw          $t1, 0x20($a3)
    ctx->pc = 0x8d4508u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x8d450c: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d450cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_8d4510:
    // 0x8d4510: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x8d4510u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x8d4514: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d4514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d4518: 0x8ce80018  lw          $t0, 0x18($a3)
    ctx->pc = 0x8d4518u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d451c: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d451cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d4520: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x8d4520u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x8d4524: 0xdce40000  ld          $a0, 0x0($a3)
    ctx->pc = 0x8d4524u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d4528: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d4528u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d452c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d452cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d4530: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d4530u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d4534: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x8d4534u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x8d4538: 0xfce40000  sd          $a0, 0x0($a3)
    ctx->pc = 0x8d4538u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 4));
    // 0x8d453c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D453Cu;
    {
        const bool branch_taken_0x8d453c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D4540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D453Cu;
        // 0x8d4540: 0xace50014  sw          $a1, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d453c) {
            ctx->pc = 0x8D454Cu;
            goto label_8d454c;
        }
    }
    ctx->pc = 0x8D4544u;
    // 0x8d4544: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x8d4544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x8d4548: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d4548u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d454c:
    // 0x8d454c: 0x25020008  addiu       $v0, $t0, 0x8
    ctx->pc = 0x8d454cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x8d4550: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d4550u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d4554: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D4554u;
    {
        const bool branch_taken_0x8d4554 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D4558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4554u;
        // 0x8d4558: 0xace20018  sw          $v0, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4554) {
            ctx->pc = 0x8D4510u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d4510;
        }
    }
    ctx->pc = 0x8D455Cu;
    // 0x8d455c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8D455Cu;
    {
        const bool branch_taken_0x8d455c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D4560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D455Cu;
        // 0x8d4560: 0x65420020  daddiu      $v0, $t2, 0x20 (Delay Slot)
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d455c) {
            ctx->pc = 0x8D456Cu;
            goto label_8d456c;
        }
    }
    ctx->pc = 0x8D4564u;
label_8d4564:
    // 0x8d4564: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d4564u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d4568: 0x65420020  daddiu      $v0, $t2, 0x20
    ctx->pc = 0x8d4568u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)32);
label_8d456c:
    // 0x8d456c: 0xfce20008  sd          $v0, 0x8($a3)
    ctx->pc = 0x8d456cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 2));
    // 0x8d4570: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8d4570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8d4574:
    // 0x8d4574: 0x15c20006  bne         $t6, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8D4574u;
    {
        const bool branch_taken_0x8d4574 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 2));
        ctx->pc = 0x8D4578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4574u;
        // 0x8d4578: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4574) {
            ctx->pc = 0x8D4590u;
            goto label_8d4590;
        }
    }
    ctx->pc = 0x8D457Cu;
    // 0x8d457c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x8d457cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d4580: 0xc235540  jal         func_8D5500
    ctx->pc = 0x8D4580u;
    SET_GPR_U32(ctx, 31, 0x8D4588u);
    ctx->pc = 0x8D4584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D4580u;
    // 0x8d4584: 0x24a56780  addiu       $a1, $a1, 0x6780 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D5500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D5500u, 0x8D4580u, 0x8D4588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D4588u;
label_8d4588:
    // 0x8d4588: 0x10000202  b           . + 4 + (0x202 << 2)
    ctx->pc = 0x8D4588u;
    {
        const bool branch_taken_0x8d4588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D458Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4588u;
        // 0x8d458c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4588) {
            ctx->pc = 0x8D4D94u;
            goto label_8d4d94;
        }
    }
    ctx->pc = 0x8D4590u;
label_8d4590:
    // 0x8d4590: 0x15a20026  bne         $t5, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x8D4590u;
    {
        const bool branch_taken_0x8d4590 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 2));
        ctx->pc = 0x8D4594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4590u;
        // 0x8d4594: 0x300702d  daddu       $t6, $t8, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4590) {
            ctx->pc = 0x8D462Cu;
            goto label_8d462c;
        }
    }
    ctx->pc = 0x8D4598u;
    // 0x8d4598: 0xdce20000  ld          $v0, 0x0($a3)
    ctx->pc = 0x8d4598u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d459c: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x8d459cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d45a0: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x8d45a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x8d45a4: 0x2463fff0  addiu       $v1, $v1, -0x10
    ctx->pc = 0x8d45a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967280));
    // 0x8d45a8: 0xfce20000  sd          $v0, 0x0($a3)
    ctx->pc = 0x8d45a8u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 2));
    // 0x8d45ac: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d45acu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d45b0: 0x1080001a  beqz        $a0, . + 4 + (0x1A << 2)
    ctx->pc = 0x8D45B0u;
    {
        const bool branch_taken_0x8d45b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D45B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D45B0u;
        // 0x8d45b4: 0xace30018  sw          $v1, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d45b0) {
            ctx->pc = 0x8D461Cu;
            goto label_8d461c;
        }
    }
    ctx->pc = 0x8D45B8u;
    // 0x8d45b8: 0x8ce90020  lw          $t1, 0x20($a3)
    ctx->pc = 0x8d45b8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x8d45bc: 0x300702d  daddu       $t6, $t8, $zero
    ctx->pc = 0x8d45bcu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d45c0: 0xdcea0008  ld          $t2, 0x8($a3)
    ctx->pc = 0x8d45c0u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x8d45c4: 0x0  nop
    ctx->pc = 0x8d45c4u;
    // NOP
label_8d45c8:
    // 0x8d45c8: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x8d45c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x8d45cc: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d45ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d45d0: 0x8ce80018  lw          $t0, 0x18($a3)
    ctx->pc = 0x8d45d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d45d4: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d45d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d45d8: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x8d45d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x8d45dc: 0xdce40000  ld          $a0, 0x0($a3)
    ctx->pc = 0x8d45dcu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d45e0: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d45e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d45e4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d45e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d45e8: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d45e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d45ec: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x8d45ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x8d45f0: 0xfce40000  sd          $a0, 0x0($a3)
    ctx->pc = 0x8d45f0u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 4));
    // 0x8d45f4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D45F4u;
    {
        const bool branch_taken_0x8d45f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D45F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D45F4u;
        // 0x8d45f8: 0xace50014  sw          $a1, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d45f4) {
            ctx->pc = 0x8D4604u;
            goto label_8d4604;
        }
    }
    ctx->pc = 0x8D45FCu;
    // 0x8d45fc: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x8d45fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x8d4600: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d4600u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d4604:
    // 0x8d4604: 0x25020008  addiu       $v0, $t0, 0x8
    ctx->pc = 0x8d4604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x8d4608: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d4608u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d460c: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D460Cu;
    {
        const bool branch_taken_0x8d460c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D4610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D460Cu;
        // 0x8d4610: 0xace20018  sw          $v0, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d460c) {
            ctx->pc = 0x8D45C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d45c8;
        }
    }
    ctx->pc = 0x8D4614u;
    // 0x8d4614: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x8D4614u;
    {
        const bool branch_taken_0x8d4614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D4618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4614u;
        // 0x8d4618: 0x65420010  daddiu      $v0, $t2, 0x10 (Delay Slot)
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4614) {
            ctx->pc = 0x8D4628u;
            goto label_8d4628;
        }
    }
    ctx->pc = 0x8D461Cu;
label_8d461c:
    // 0x8d461c: 0xdcea0008  ld          $t2, 0x8($a3)
    ctx->pc = 0x8d461cu;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x8d4620: 0x300702d  daddu       $t6, $t8, $zero
    ctx->pc = 0x8d4620u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d4624: 0x65420010  daddiu      $v0, $t2, 0x10
    ctx->pc = 0x8d4624u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)16);
label_8d4628:
    // 0x8d4628: 0xfce20008  sd          $v0, 0x8($a3)
    ctx->pc = 0x8d4628u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 2));
label_8d462c:
    // 0x8d462c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8d462cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8d4630: 0x15e20024  bne         $t7, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x8D4630u;
    {
        const bool branch_taken_0x8d4630 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 2));
        if (branch_taken_0x8d4630) {
            ctx->pc = 0x8D46C4u;
            goto label_8d46c4;
        }
    }
    ctx->pc = 0x8D4638u;
    // 0x8d4638: 0xdce20000  ld          $v0, 0x0($a3)
    ctx->pc = 0x8d4638u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d463c: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x8d463cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d4640: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x8d4640u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x8d4644: 0x2463fff0  addiu       $v1, $v1, -0x10
    ctx->pc = 0x8d4644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967280));
    // 0x8d4648: 0xfce20000  sd          $v0, 0x0($a3)
    ctx->pc = 0x8d4648u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 2));
    // 0x8d464c: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d464cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d4650: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x8D4650u;
    {
        const bool branch_taken_0x8d4650 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D4654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4650u;
        // 0x8d4654: 0xace30018  sw          $v1, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4650) {
            ctx->pc = 0x8D46B4u;
            goto label_8d46b4;
        }
    }
    ctx->pc = 0x8D4658u;
    // 0x8d4658: 0x8ce90020  lw          $t1, 0x20($a3)
    ctx->pc = 0x8d4658u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x8d465c: 0xdcea0008  ld          $t2, 0x8($a3)
    ctx->pc = 0x8d465cu;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 8)));
label_8d4660:
    // 0x8d4660: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x8d4660u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x8d4664: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d4664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d4668: 0x8ce80018  lw          $t0, 0x18($a3)
    ctx->pc = 0x8d4668u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d466c: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d466cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d4670: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x8d4670u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x8d4674: 0xdce40000  ld          $a0, 0x0($a3)
    ctx->pc = 0x8d4674u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d4678: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d4678u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d467c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d467cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d4680: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d4680u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d4684: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x8d4684u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x8d4688: 0xfce40000  sd          $a0, 0x0($a3)
    ctx->pc = 0x8d4688u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 4));
    // 0x8d468c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D468Cu;
    {
        const bool branch_taken_0x8d468c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D4690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D468Cu;
        // 0x8d4690: 0xace50014  sw          $a1, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d468c) {
            ctx->pc = 0x8D469Cu;
            goto label_8d469c;
        }
    }
    ctx->pc = 0x8D4694u;
    // 0x8d4694: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x8d4694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x8d4698: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d4698u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d469c:
    // 0x8d469c: 0x25020008  addiu       $v0, $t0, 0x8
    ctx->pc = 0x8d469cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x8d46a0: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d46a0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d46a4: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D46A4u;
    {
        const bool branch_taken_0x8d46a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D46A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D46A4u;
        // 0x8d46a8: 0xace20018  sw          $v0, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d46a4) {
            ctx->pc = 0x8D4660u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d4660;
        }
    }
    ctx->pc = 0x8D46ACu;
    // 0x8d46ac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8D46ACu;
    {
        const bool branch_taken_0x8d46ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D46B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D46ACu;
        // 0x8d46b0: 0x65420010  daddiu      $v0, $t2, 0x10 (Delay Slot)
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d46ac) {
            ctx->pc = 0x8D46BCu;
            goto label_8d46bc;
        }
    }
    ctx->pc = 0x8D46B4u;
label_8d46b4:
    // 0x8d46b4: 0xdcea0008  ld          $t2, 0x8($a3)
    ctx->pc = 0x8d46b4u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x8d46b8: 0x65420010  daddiu      $v0, $t2, 0x10
    ctx->pc = 0x8d46b8u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)16);
label_8d46bc:
    // 0x8d46bc: 0xfce20008  sd          $v0, 0x8($a3)
    ctx->pc = 0x8d46bcu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 2));
    // 0x8d46c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8d46c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8d46c4:
    // 0x8d46c4: 0x55820076  bnel        $t4, $v0, . + 4 + (0x76 << 2)
    ctx->pc = 0x8D46C4u;
    {
        const bool branch_taken_0x8d46c4 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 2));
        if (branch_taken_0x8d46c4) {
            ctx->pc = 0x8D46C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D46C4u;
            // 0x8d46c8: 0xdcea0008  ld          $t2, 0x8($a3) (Delay Slot)
            SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D48A0u;
            goto label_8d48a0;
        }
    }
    ctx->pc = 0x8D46CCu;
    // 0x8d46cc: 0xdce20000  ld          $v0, 0x0($a3)
    ctx->pc = 0x8d46ccu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d46d0: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x8d46d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d46d4: 0x21078  dsll        $v0, $v0, 1
    ctx->pc = 0x8d46d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 1);
    // 0x8d46d8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x8d46d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x8d46dc: 0xfce20000  sd          $v0, 0x0($a3)
    ctx->pc = 0x8d46dcu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 2));
    // 0x8d46e0: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d46e0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d46e4: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x8D46E4u;
    {
        const bool branch_taken_0x8d46e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D46E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D46E4u;
        // 0x8d46e8: 0xace30018  sw          $v1, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d46e4) {
            ctx->pc = 0x8D474Cu;
            goto label_8d474c;
        }
    }
    ctx->pc = 0x8D46ECu;
    // 0x8d46ec: 0x8ce90020  lw          $t1, 0x20($a3)
    ctx->pc = 0x8d46ecu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x8d46f0: 0xdcea0008  ld          $t2, 0x8($a3)
    ctx->pc = 0x8d46f0u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x8d46f4: 0x0  nop
    ctx->pc = 0x8d46f4u;
    // NOP
label_8d46f8:
    // 0x8d46f8: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x8d46f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x8d46fc: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d46fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d4700: 0x8ce80018  lw          $t0, 0x18($a3)
    ctx->pc = 0x8d4700u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d4704: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d4704u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d4708: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x8d4708u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x8d470c: 0xdce40000  ld          $a0, 0x0($a3)
    ctx->pc = 0x8d470cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d4710: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d4710u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d4714: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d4714u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d4718: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d4718u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d471c: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x8d471cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x8d4720: 0xfce40000  sd          $a0, 0x0($a3)
    ctx->pc = 0x8d4720u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 4));
    // 0x8d4724: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D4724u;
    {
        const bool branch_taken_0x8d4724 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D4728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4724u;
        // 0x8d4728: 0xace50014  sw          $a1, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4724) {
            ctx->pc = 0x8D4734u;
            goto label_8d4734;
        }
    }
    ctx->pc = 0x8D472Cu;
    // 0x8d472c: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x8d472cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x8d4730: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d4730u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d4734:
    // 0x8d4734: 0x25020008  addiu       $v0, $t0, 0x8
    ctx->pc = 0x8d4734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x8d4738: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d4738u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d473c: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D473Cu;
    {
        const bool branch_taken_0x8d473c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D4740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D473Cu;
        // 0x8d4740: 0xace20018  sw          $v0, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d473c) {
            ctx->pc = 0x8D46F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d46f8;
        }
    }
    ctx->pc = 0x8D4744u;
    // 0x8d4744: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8D4744u;
    {
        const bool branch_taken_0x8d4744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D4748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4744u;
        // 0x8d4748: 0xdce20000  ld          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4744) {
            ctx->pc = 0x8D4754u;
            goto label_8d4754;
        }
    }
    ctx->pc = 0x8D474Cu;
label_8d474c:
    // 0x8d474c: 0xdcea0008  ld          $t2, 0x8($a3)
    ctx->pc = 0x8d474cu;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x8d4750: 0xdce20000  ld          $v0, 0x0($a3)
    ctx->pc = 0x8d4750u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
label_8d4754:
    // 0x8d4754: 0x65450001  daddiu      $a1, $t2, 0x1
    ctx->pc = 0x8d4754u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)1);
    // 0x8d4758: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x8d4758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d475c: 0x2667e  dsrl32      $t4, $v0, 25
    ctx->pc = 0x8d475cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 2) >> (32 + 25));
    // 0x8d4760: 0xfce50008  sd          $a1, 0x8($a3)
    ctx->pc = 0x8d4760u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 5));
    // 0x8d4764: 0x2463fff9  addiu       $v1, $v1, -0x7
    ctx->pc = 0x8d4764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967289));
    // 0x8d4768: 0x211f8  dsll        $v0, $v0, 7
    ctx->pc = 0x8d4768u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 7);
    // 0x8d476c: 0xfce20000  sd          $v0, 0x0($a3)
    ctx->pc = 0x8d476cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 2));
    // 0x8d4770: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d4770u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d4774: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x8D4774u;
    {
        const bool branch_taken_0x8d4774 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D4778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4774u;
        // 0x8d4778: 0xace30018  sw          $v1, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4774) {
            ctx->pc = 0x8D47DCu;
            goto label_8d47dc;
        }
    }
    ctx->pc = 0x8D477Cu;
    // 0x8d477c: 0x8ce90020  lw          $t1, 0x20($a3)
    ctx->pc = 0x8d477cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x8d4780: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d4780u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d4784: 0x0  nop
    ctx->pc = 0x8d4784u;
    // NOP
label_8d4788:
    // 0x8d4788: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x8d4788u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x8d478c: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d478cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d4790: 0x8ce80018  lw          $t0, 0x18($a3)
    ctx->pc = 0x8d4790u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d4794: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d4794u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d4798: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x8d4798u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x8d479c: 0xdce40000  ld          $a0, 0x0($a3)
    ctx->pc = 0x8d479cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d47a0: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d47a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d47a4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d47a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d47a8: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d47a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d47ac: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x8d47acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x8d47b0: 0xfce40000  sd          $a0, 0x0($a3)
    ctx->pc = 0x8d47b0u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 4));
    // 0x8d47b4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D47B4u;
    {
        const bool branch_taken_0x8d47b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D47B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D47B4u;
        // 0x8d47b8: 0xace50014  sw          $a1, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d47b4) {
            ctx->pc = 0x8D47C4u;
            goto label_8d47c4;
        }
    }
    ctx->pc = 0x8D47BCu;
    // 0x8d47bc: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x8d47bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x8d47c0: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d47c0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d47c4:
    // 0x8d47c4: 0x25020008  addiu       $v0, $t0, 0x8
    ctx->pc = 0x8d47c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x8d47c8: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d47c8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d47cc: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D47CCu;
    {
        const bool branch_taken_0x8d47cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D47D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D47CCu;
        // 0x8d47d0: 0xace20018  sw          $v0, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d47cc) {
            ctx->pc = 0x8D4788u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d4788;
        }
    }
    ctx->pc = 0x8D47D4u;
    // 0x8d47d4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8D47D4u;
    {
        const bool branch_taken_0x8d47d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D47D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D47D4u;
        // 0x8d47d8: 0x65420007  daddiu      $v0, $t2, 0x7 (Delay Slot)
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d47d4) {
            ctx->pc = 0x8D47E4u;
            goto label_8d47e4;
        }
    }
    ctx->pc = 0x8D47DCu;
label_8d47dc:
    // 0x8d47dc: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8d47dcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d47e0: 0x65420007  daddiu      $v0, $t2, 0x7
    ctx->pc = 0x8d47e0u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)7);
label_8d47e4:
    // 0x8d47e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x8d47e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d47e8: 0x1180002c  beqz        $t4, . + 4 + (0x2C << 2)
    ctx->pc = 0x8D47E8u;
    {
        const bool branch_taken_0x8d47e8 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D47ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D47E8u;
        // 0x8d47ec: 0xfce20008  sd          $v0, 0x8($a3) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d47e8) {
            ctx->pc = 0x8D489Cu;
            goto label_8d489c;
        }
    }
    ctx->pc = 0x8D47F0u;
    // 0x8d47f0: 0x240d0038  addiu       $t5, $zero, 0x38
    ctx->pc = 0x8d47f0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d47f4: 0x0  nop
    ctx->pc = 0x8d47f4u;
    // NOP
label_8d47f8:
    // 0x8d47f8: 0xdce20000  ld          $v0, 0x0($a3)
    ctx->pc = 0x8d47f8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d47fc: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x8d47fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d4800: 0x21238  dsll        $v0, $v0, 8
    ctx->pc = 0x8d4800u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 8);
    // 0x8d4804: 0x2463fff8  addiu       $v1, $v1, -0x8
    ctx->pc = 0x8d4804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
    // 0x8d4808: 0xfce20000  sd          $v0, 0x0($a3)
    ctx->pc = 0x8d4808u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 2));
    // 0x8d480c: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d480cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d4810: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x8D4810u;
    {
        const bool branch_taken_0x8d4810 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D4814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4810u;
        // 0x8d4814: 0xace30018  sw          $v1, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4810) {
            ctx->pc = 0x8D4878u;
            goto label_8d4878;
        }
    }
    ctx->pc = 0x8D4818u;
    // 0x8d4818: 0x8ce90020  lw          $t1, 0x20($a3)
    ctx->pc = 0x8d4818u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x8d481c: 0x24ab0001  addiu       $t3, $a1, 0x1
    ctx->pc = 0x8d481cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d4820: 0xdcea0008  ld          $t2, 0x8($a3)
    ctx->pc = 0x8d4820u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x8d4824: 0x0  nop
    ctx->pc = 0x8d4824u;
    // NOP
label_8d4828:
    // 0x8d4828: 0x8ce30014  lw          $v1, 0x14($a3)
    ctx->pc = 0x8d4828u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x8d482c: 0x8ce80018  lw          $t0, 0x18($a3)
    ctx->pc = 0x8d482cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d4830: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x8d4830u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8d4834: 0xdce50000  ld          $a1, 0x0($a3)
    ctx->pc = 0x8d4834u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d4838: 0x1a81023  subu        $v0, $t5, $t0
    ctx->pc = 0x8d4838u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 8)));
    // 0x8d483c: 0x442014  dsllv       $a0, $a0, $v0
    ctx->pc = 0x8d483cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d4840: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x8d4840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x8d4844: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x8d4844u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x8d4848: 0x69102b  sltu        $v0, $v1, $t1
    ctx->pc = 0x8d4848u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x8d484c: 0xfce50000  sd          $a1, 0x0($a3)
    ctx->pc = 0x8d484cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 5));
    // 0x8d4850: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D4850u;
    {
        const bool branch_taken_0x8d4850 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D4854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4850u;
        // 0x8d4854: 0xace30014  sw          $v1, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4850) {
            ctx->pc = 0x8D4860u;
            goto label_8d4860;
        }
    }
    ctx->pc = 0x8D4858u;
    // 0x8d4858: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x8d4858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x8d485c: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d485cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d4860:
    // 0x8d4860: 0x25020008  addiu       $v0, $t0, 0x8
    ctx->pc = 0x8d4860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x8d4864: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d4864u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d4868: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x8D4868u;
    {
        const bool branch_taken_0x8d4868 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D486Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4868u;
        // 0x8d486c: 0xace20018  sw          $v0, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4868) {
            ctx->pc = 0x8D4828u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d4828;
        }
    }
    ctx->pc = 0x8D4870u;
    // 0x8d4870: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x8D4870u;
    {
        const bool branch_taken_0x8d4870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D4874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4870u;
        // 0x8d4874: 0x65430008  daddiu      $v1, $t2, 0x8 (Delay Slot)
        SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4870) {
            ctx->pc = 0x8D4884u;
            goto label_8d4884;
        }
    }
    ctx->pc = 0x8D4878u;
label_8d4878:
    // 0x8d4878: 0xdcea0008  ld          $t2, 0x8($a3)
    ctx->pc = 0x8d4878u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x8d487c: 0x24ab0001  addiu       $t3, $a1, 0x1
    ctx->pc = 0x8d487cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d4880: 0x65430008  daddiu      $v1, $t2, 0x8
    ctx->pc = 0x8d4880u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)8);
label_8d4884:
    // 0x8d4884: 0x160282d  daddu       $a1, $t3, $zero
    ctx->pc = 0x8d4884u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d4888: 0xac102b  sltu        $v0, $a1, $t4
    ctx->pc = 0x8d4888u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 12)) ? 1 : 0);
    // 0x8d488c: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x8D488Cu;
    {
        const bool branch_taken_0x8d488c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D4890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D488Cu;
        // 0x8d4890: 0xfce30008  sd          $v1, 0x8($a3) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d488c) {
            ctx->pc = 0x8D47F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d47f8;
        }
    }
    ctx->pc = 0x8D4894u;
    // 0x8d4894: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x8D4894u;
    {
        const bool branch_taken_0x8d4894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D4898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4894u;
        // 0x8d4898: 0xdcea0008  ld          $t2, 0x8($a3) (Delay Slot)
        SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4894) {
            ctx->pc = 0x8D48A0u;
            goto label_8d48a0;
        }
    }
    ctx->pc = 0x8D489Cu;
label_8d489c:
    // 0x8d489c: 0xdcea0008  ld          $t2, 0x8($a3)
    ctx->pc = 0x8d489cu;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 8)));
label_8d48a0:
    // 0x8d48a0: 0x14e102f  dsubu       $v0, $t2, $t6
    ctx->pc = 0x8d48a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) - GPR_U64(ctx, 14));
    // 0x8d48a4: 0x21778  dsll        $v0, $v0, 29
    ctx->pc = 0x8d48a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 29);
    // 0x8d48a8: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x8d48a8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x8d48ac: 0x2421023  subu        $v0, $s2, $v0
    ctx->pc = 0x8d48acu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x8d48b0: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x8D48B0u;
    {
        const bool branch_taken_0x8d48b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D48B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D48B0u;
        // 0x8d48b4: 0x210c0  sll         $v0, $v0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d48b0) {
            ctx->pc = 0x8D4960u;
            goto label_8d4960;
        }
    }
    ctx->pc = 0x8D48B8u;
    // 0x8d48b8: 0x8ce40010  lw          $a0, 0x10($a3)
    ctx->pc = 0x8d48b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x8d48bc: 0x4a182d  daddu       $v1, $v0, $t2
    ctx->pc = 0x8d48bcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 10));
    // 0x8d48c0: 0x8ce90020  lw          $t1, 0x20($a3)
    ctx->pc = 0x8d48c0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x8d48c4: 0x31778  dsll        $v0, $v1, 29
    ctx->pc = 0x8d48c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << 29);
    // 0x8d48c8: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x8d48c8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x8d48cc: 0xfce00000  sd          $zero, 0x0($a3)
    ctx->pc = 0x8d48ccu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 0));
    // 0x8d48d0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x8d48d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x8d48d4: 0xace00018  sw          $zero, 0x18($a3)
    ctx->pc = 0x8d48d4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 0));
    // 0x8d48d8: 0x89102b  sltu        $v0, $a0, $t1
    ctx->pc = 0x8d48d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x8d48dc: 0xfce30008  sd          $v1, 0x8($a3)
    ctx->pc = 0x8d48dcu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 3));
    // 0x8d48e0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8D48E0u;
    {
        const bool branch_taken_0x8d48e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D48E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D48E0u;
        // 0x8d48e4: 0xace40014  sw          $a0, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d48e0) {
            ctx->pc = 0x8D48F4u;
            goto label_8d48f4;
        }
    }
    ctx->pc = 0x8D48E8u;
    // 0x8d48e8: 0x8ce20024  lw          $v0, 0x24($a3)
    ctx->pc = 0x8d48e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 36)));
    // 0x8d48ec: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x8d48ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x8d48f0: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d48f0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d48f4:
    // 0x8d48f4: 0x8ce20018  lw          $v0, 0x18($a3)
    ctx->pc = 0x8d48f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d48f8: 0x28440039  slti        $a0, $v0, 0x39
    ctx->pc = 0x8d48f8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d48fc: 0x10800017  beqz        $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x8D48FCu;
    {
        const bool branch_taken_0x8d48fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D4900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D48FCu;
        // 0x8d4900: 0xdcea0008  ld          $t2, 0x8($a3) (Delay Slot)
        SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d48fc) {
            ctx->pc = 0x8D495Cu;
            goto label_8d495c;
        }
    }
    ctx->pc = 0x8D4904u;
    // 0x8d4904: 0x0  nop
    ctx->pc = 0x8d4904u;
    // NOP
label_8d4908:
    // 0x8d4908: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x8d4908u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x8d490c: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d490cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d4910: 0x8ce80018  lw          $t0, 0x18($a3)
    ctx->pc = 0x8d4910u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d4914: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d4914u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d4918: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x8d4918u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x8d491c: 0xdce40000  ld          $a0, 0x0($a3)
    ctx->pc = 0x8d491cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d4920: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d4920u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d4924: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d4924u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d4928: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d4928u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d492c: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x8d492cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x8d4930: 0xfce40000  sd          $a0, 0x0($a3)
    ctx->pc = 0x8d4930u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 4));
    // 0x8d4934: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D4934u;
    {
        const bool branch_taken_0x8d4934 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D4938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4934u;
        // 0x8d4938: 0xace50014  sw          $a1, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4934) {
            ctx->pc = 0x8D4944u;
            goto label_8d4944;
        }
    }
    ctx->pc = 0x8D493Cu;
    // 0x8d493c: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x8d493cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x8d4940: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d4940u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d4944:
    // 0x8d4944: 0x25020008  addiu       $v0, $t0, 0x8
    ctx->pc = 0x8d4944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x8d4948: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d4948u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d494c: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D494Cu;
    {
        const bool branch_taken_0x8d494c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D4950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D494Cu;
        // 0x8d4950: 0xace20018  sw          $v0, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d494c) {
            ctx->pc = 0x8D4908u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d4908;
        }
    }
    ctx->pc = 0x8D4954u;
    // 0x8d4954: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x8D4954u;
    {
        const bool branch_taken_0x8d4954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D4958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4954u;
        // 0x8d4958: 0xfcea0008  sd          $t2, 0x8($a3) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4954) {
            ctx->pc = 0x8D4960u;
            goto label_8d4960;
        }
    }
    ctx->pc = 0x8D495Cu;
label_8d495c:
    // 0x8d495c: 0xfcea0008  sd          $t2, 0x8($a3)
    ctx->pc = 0x8d495cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 10));
label_8d4960:
    // 0x8d4960: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x8d4960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x8d4964: 0x3404bd00  ori         $a0, $zero, 0xBD00
    ctx->pc = 0x8d4964u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48384);
    // 0x8d4968: 0x42638  dsll        $a0, $a0, 24
    ctx->pc = 0x8d4968u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 24);
    // 0x8d496c: 0xdcc30000  ld          $v1, 0x0($a2)
    ctx->pc = 0x8d496cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8d4970: 0x524023  subu        $t0, $v0, $s2
    ctx->pc = 0x8d4970u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x8d4974: 0x2505fffd  addiu       $a1, $t0, -0x3
    ctx->pc = 0x8d4974u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967293));
    // 0x8d4978: 0xacc50024  sw          $a1, 0x24($a2)
    ctx->pc = 0x8d4978u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 36), GPR_U32(ctx, 5));
    // 0x8d497c: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x8d497cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x8d4980: 0x1464002e  bne         $v1, $a0, . + 4 + (0x2E << 2)
    ctx->pc = 0x8D4980u;
    {
        const bool branch_taken_0x8d4980 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x8D4984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4980u;
        // 0x8d4984: 0xacc20020  sw          $v0, 0x20($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4980) {
            ctx->pc = 0x8D4A3Cu;
            goto label_8d4a3c;
        }
    }
    ctx->pc = 0x8D4988u;
    // 0x8d4988: 0xdce20000  ld          $v0, 0x0($a3)
    ctx->pc = 0x8d4988u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d498c: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x8d498cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d4990: 0x2283f  dsra32      $a1, $v0, 0
    ctx->pc = 0x8d4990u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x8d4994: 0x2463ffe0  addiu       $v1, $v1, -0x20
    ctx->pc = 0x8d4994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967264));
    // 0x8d4998: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x8d4998u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x8d499c: 0xfce20000  sd          $v0, 0x0($a3)
    ctx->pc = 0x8d499cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 2));
    // 0x8d49a0: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d49a0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d49a4: 0x1080001b  beqz        $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x8D49A4u;
    {
        const bool branch_taken_0x8d49a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D49A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D49A4u;
        // 0x8d49a8: 0xace30018  sw          $v1, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d49a4) {
            ctx->pc = 0x8D4A14u;
            goto label_8d4a14;
        }
    }
    ctx->pc = 0x8D49ACu;
    // 0x8d49ac: 0x8ce90020  lw          $t1, 0x20($a3)
    ctx->pc = 0x8d49acu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x8d49b0: 0x5603c  dsll32      $t4, $a1, 0
    ctx->pc = 0x8d49b0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 5) << (32 + 0));
    // 0x8d49b4: 0xdcea0008  ld          $t2, 0x8($a3)
    ctx->pc = 0x8d49b4u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x8d49b8: 0x250bfff9  addiu       $t3, $t0, -0x7
    ctx->pc = 0x8d49b8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967289));
    // 0x8d49bc: 0x0  nop
    ctx->pc = 0x8d49bcu;
    // NOP
label_8d49c0:
    // 0x8d49c0: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x8d49c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x8d49c4: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d49c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d49c8: 0x8ce80018  lw          $t0, 0x18($a3)
    ctx->pc = 0x8d49c8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d49cc: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d49ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d49d0: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x8d49d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x8d49d4: 0xdce40000  ld          $a0, 0x0($a3)
    ctx->pc = 0x8d49d4u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d49d8: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d49d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d49dc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d49dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d49e0: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d49e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d49e4: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x8d49e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x8d49e8: 0xfce40000  sd          $a0, 0x0($a3)
    ctx->pc = 0x8d49e8u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 4));
    // 0x8d49ec: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D49ECu;
    {
        const bool branch_taken_0x8d49ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D49F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D49ECu;
        // 0x8d49f0: 0xace50014  sw          $a1, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d49ec) {
            ctx->pc = 0x8D49FCu;
            goto label_8d49fc;
        }
    }
    ctx->pc = 0x8D49F4u;
    // 0x8d49f4: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x8d49f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x8d49f8: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d49f8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d49fc:
    // 0x8d49fc: 0x25020008  addiu       $v0, $t0, 0x8
    ctx->pc = 0x8d49fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x8d4a00: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d4a00u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d4a04: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D4A04u;
    {
        const bool branch_taken_0x8d4a04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D4A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4A04u;
        // 0x8d4a08: 0xace20018  sw          $v0, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4a04) {
            ctx->pc = 0x8D49C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d49c0;
        }
    }
    ctx->pc = 0x8D4A0Cu;
    // 0x8d4a0c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x8D4A0Cu;
    {
        const bool branch_taken_0x8d4a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D4A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4A0Cu;
        // 0x8d4a10: 0x65420020  daddiu      $v0, $t2, 0x20 (Delay Slot)
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4a0c) {
            ctx->pc = 0x8D4A24u;
            goto label_8d4a24;
        }
    }
    ctx->pc = 0x8D4A14u;
label_8d4a14:
    // 0x8d4a14: 0xdcea0008  ld          $t2, 0x8($a3)
    ctx->pc = 0x8d4a14u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x8d4a18: 0x5603c  dsll32      $t4, $a1, 0
    ctx->pc = 0x8d4a18u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 5) << (32 + 0));
    // 0x8d4a1c: 0x250bfff9  addiu       $t3, $t0, -0x7
    ctx->pc = 0x8d4a1cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967289));
    // 0x8d4a20: 0x65420020  daddiu      $v0, $t2, 0x20
    ctx->pc = 0x8d4a20u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)32);
label_8d4a24:
    // 0x8d4a24: 0xc183e  dsrl32      $v1, $t4, 0
    ctx->pc = 0x8d4a24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 12) >> (32 + 0));
    // 0x8d4a28: 0xfce20008  sd          $v0, 0x8($a3)
    ctx->pc = 0x8d4a28u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 2));
    // 0x8d4a2c: 0x160282d  daddu       $a1, $t3, $zero
    ctx->pc = 0x8d4a2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d4a30: 0xdcc20000  ld          $v0, 0x0($a2)
    ctx->pc = 0x8d4a30u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8d4a34: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x8d4a34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x8d4a38: 0xfcc20000  sd          $v0, 0x0($a2)
    ctx->pc = 0x8d4a38u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 2));
label_8d4a3c:
    // 0x8d4a3c: 0x10a000d4  beqz        $a1, . + 4 + (0xD4 << 2)
    ctx->pc = 0x8D4A3Cu;
    {
        const bool branch_taken_0x8d4a3c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D4A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4A3Cu;
        // 0x8d4a40: 0x510c0  sll         $v0, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4a3c) {
            ctx->pc = 0x8D4D90u;
            goto label_8d4d90;
        }
    }
    ctx->pc = 0x8D4A44u;
    // 0x8d4a44: 0xdce30008  ld          $v1, 0x8($a3)
    ctx->pc = 0x8d4a44u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x8d4a48: 0x8ce40010  lw          $a0, 0x10($a3)
    ctx->pc = 0x8d4a48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x8d4a4c: 0x43182d  daddu       $v1, $v0, $v1
    ctx->pc = 0x8d4a4cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
    // 0x8d4a50: 0x8ce90020  lw          $t1, 0x20($a3)
    ctx->pc = 0x8d4a50u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x8d4a54: 0x31778  dsll        $v0, $v1, 29
    ctx->pc = 0x8d4a54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << 29);
    // 0x8d4a58: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x8d4a58u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x8d4a5c: 0xfce00000  sd          $zero, 0x0($a3)
    ctx->pc = 0x8d4a5cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 0));
    // 0x8d4a60: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x8d4a60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x8d4a64: 0x120402d  daddu       $t0, $t1, $zero
    ctx->pc = 0x8d4a64u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d4a68: 0xace00018  sw          $zero, 0x18($a3)
    ctx->pc = 0x8d4a68u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 0));
    // 0x8d4a6c: 0x88102b  sltu        $v0, $a0, $t0
    ctx->pc = 0x8d4a6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x8d4a70: 0xfce30008  sd          $v1, 0x8($a3)
    ctx->pc = 0x8d4a70u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 3));
    // 0x8d4a74: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8D4A74u;
    {
        const bool branch_taken_0x8d4a74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D4A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4A74u;
        // 0x8d4a78: 0xace40014  sw          $a0, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4a74) {
            ctx->pc = 0x8D4A88u;
            goto label_8d4a88;
        }
    }
    ctx->pc = 0x8D4A7Cu;
    // 0x8d4a7c: 0x8ce20024  lw          $v0, 0x24($a3)
    ctx->pc = 0x8d4a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 36)));
    // 0x8d4a80: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x8d4a80u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x8d4a84: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d4a84u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d4a88:
    // 0x8d4a88: 0x8ce20018  lw          $v0, 0x18($a3)
    ctx->pc = 0x8d4a88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d4a8c: 0x28440039  slti        $a0, $v0, 0x39
    ctx->pc = 0x8d4a8cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d4a90: 0x108000be  beqz        $a0, . + 4 + (0xBE << 2)
    ctx->pc = 0x8D4A90u;
    {
        const bool branch_taken_0x8d4a90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D4A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4A90u;
        // 0x8d4a94: 0xdcea0008  ld          $t2, 0x8($a3) (Delay Slot)
        SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4a90) {
            ctx->pc = 0x8D4D8Cu;
            goto label_8d4d8c;
        }
    }
    ctx->pc = 0x8D4A98u;
label_8d4a98:
    // 0x8d4a98: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x8d4a98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x8d4a9c: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d4a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d4aa0: 0x8ce60018  lw          $a2, 0x18($a3)
    ctx->pc = 0x8d4aa0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d4aa4: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d4aa4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d4aa8: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x8d4aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x8d4aac: 0xdce40000  ld          $a0, 0x0($a3)
    ctx->pc = 0x8d4aacu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d4ab0: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d4ab0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d4ab4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d4ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d4ab8: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d4ab8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d4abc: 0xa8102b  sltu        $v0, $a1, $t0
    ctx->pc = 0x8d4abcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x8d4ac0: 0xfce40000  sd          $a0, 0x0($a3)
    ctx->pc = 0x8d4ac0u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 4));
    // 0x8d4ac4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D4AC4u;
    {
        const bool branch_taken_0x8d4ac4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D4AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4AC4u;
        // 0x8d4ac8: 0xace50014  sw          $a1, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4ac4) {
            ctx->pc = 0x8D4AD4u;
            goto label_8d4ad4;
        }
    }
    ctx->pc = 0x8D4ACCu;
    // 0x8d4acc: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x8d4accu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x8d4ad0: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d4ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d4ad4:
    // 0x8d4ad4: 0x24c20008  addiu       $v0, $a2, 0x8
    ctx->pc = 0x8d4ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x8d4ad8: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d4ad8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d4adc: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D4ADCu;
    {
        const bool branch_taken_0x8d4adc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D4AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4ADCu;
        // 0x8d4ae0: 0xace20018  sw          $v0, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4adc) {
            ctx->pc = 0x8D4A98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d4a98;
        }
    }
    ctx->pc = 0x8D4AE4u;
    // 0x8d4ae4: 0x100000aa  b           . + 4 + (0xAA << 2)
    ctx->pc = 0x8D4AE4u;
    {
        const bool branch_taken_0x8d4ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D4AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4AE4u;
        // 0x8d4ae8: 0xfcea0008  sd          $t2, 0x8($a3) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4ae4) {
            ctx->pc = 0x8D4D90u;
            goto label_8d4d90;
        }
    }
    ctx->pc = 0x8D4AECu;
label_8d4aec:
    // 0x8d4aec: 0x3402bc00  ori         $v0, $zero, 0xBC00
    ctx->pc = 0x8d4aecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48128);
    // 0x8d4af0: 0x21638  dsll        $v0, $v0, 24
    ctx->pc = 0x8d4af0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 24);
    // 0x8d4af4: 0x11220019  beq         $t1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x8D4AF4u;
    {
        const bool branch_taken_0x8d4af4 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        if (branch_taken_0x8d4af4) {
            ctx->pc = 0x8D4B5Cu;
            goto label_8d4b5c;
        }
    }
    ctx->pc = 0x8D4AFCu;
    // 0x8d4afc: 0x3402bf00  ori         $v0, $zero, 0xBF00
    ctx->pc = 0x8d4afcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48896);
    // 0x8d4b00: 0x21638  dsll        $v0, $v0, 24
    ctx->pc = 0x8d4b00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 24);
    // 0x8d4b04: 0x10a20017  beq         $a1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x8D4B04u;
    {
        const bool branch_taken_0x8d4b04 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x8d4b04) {
            ctx->pc = 0x8D4B64u;
            goto label_8d4b64;
        }
    }
    ctx->pc = 0x8D4B0Cu;
    // 0x8d4b0c: 0x3402f000  ori         $v0, $zero, 0xF000
    ctx->pc = 0x8d4b0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61440);
    // 0x8d4b10: 0x21638  dsll        $v0, $v0, 24
    ctx->pc = 0x8d4b10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 24);
    // 0x8d4b14: 0x10a20011  beq         $a1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x8D4B14u;
    {
        const bool branch_taken_0x8d4b14 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x8d4b14) {
            ctx->pc = 0x8D4B5Cu;
            goto label_8d4b5c;
        }
    }
    ctx->pc = 0x8D4B1Cu;
    // 0x8d4b1c: 0x3402f100  ori         $v0, $zero, 0xF100
    ctx->pc = 0x8d4b1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61696);
    // 0x8d4b20: 0x21638  dsll        $v0, $v0, 24
    ctx->pc = 0x8d4b20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 24);
    // 0x8d4b24: 0x10a2000d  beq         $a1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x8D4B24u;
    {
        const bool branch_taken_0x8d4b24 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x8d4b24) {
            ctx->pc = 0x8D4B5Cu;
            goto label_8d4b5c;
        }
    }
    ctx->pc = 0x8D4B2Cu;
    // 0x8d4b2c: 0x3402ff00  ori         $v0, $zero, 0xFF00
    ctx->pc = 0x8d4b2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65280);
    // 0x8d4b30: 0x21638  dsll        $v0, $v0, 24
    ctx->pc = 0x8d4b30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 24);
    // 0x8d4b34: 0x10a20009  beq         $a1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x8D4B34u;
    {
        const bool branch_taken_0x8d4b34 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x8d4b34) {
            ctx->pc = 0x8D4B5Cu;
            goto label_8d4b5c;
        }
    }
    ctx->pc = 0x8D4B3Cu;
    // 0x8d4b3c: 0x3402f200  ori         $v0, $zero, 0xF200
    ctx->pc = 0x8d4b3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61952);
    // 0x8d4b40: 0x21638  dsll        $v0, $v0, 24
    ctx->pc = 0x8d4b40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 24);
    // 0x8d4b44: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x8D4B44u;
    {
        const bool branch_taken_0x8d4b44 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x8d4b44) {
            ctx->pc = 0x8D4B5Cu;
            goto label_8d4b5c;
        }
    }
    ctx->pc = 0x8D4B4Cu;
    // 0x8d4b4c: 0x3402f800  ori         $v0, $zero, 0xF800
    ctx->pc = 0x8d4b4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63488);
    // 0x8d4b50: 0x21638  dsll        $v0, $v0, 24
    ctx->pc = 0x8d4b50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 24);
    // 0x8d4b54: 0x14a2005d  bne         $a1, $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x8D4B54u;
    {
        const bool branch_taken_0x8d4b54 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x8d4b54) {
            ctx->pc = 0x8D4CCCu;
            goto label_8d4ccc;
        }
    }
    ctx->pc = 0x8D4B5Cu;
label_8d4b5c:
    // 0x8d4b5c: 0x3402bf00  ori         $v0, $zero, 0xBF00
    ctx->pc = 0x8d4b5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48896);
    // 0x8d4b60: 0x21638  dsll        $v0, $v0, 24
    ctx->pc = 0x8d4b60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 24);
label_8d4b64:
    // 0x8d4b64: 0x1522002d  bne         $t1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x8D4B64u;
    {
        const bool branch_taken_0x8d4b64 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        ctx->pc = 0x8D4B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4B64u;
        // 0x8d4b68: 0x8cc80008  lw          $t0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4b64) {
            ctx->pc = 0x8D4C1Cu;
            goto label_8d4c1c;
        }
    }
    ctx->pc = 0x8D4B6Cu;
    // 0x8d4b6c: 0xdce20000  ld          $v0, 0x0($a3)
    ctx->pc = 0x8d4b6cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d4b70: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x8d4b70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d4b74: 0x2283f  dsra32      $a1, $v0, 0
    ctx->pc = 0x8d4b74u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x8d4b78: 0x2463ffe0  addiu       $v1, $v1, -0x20
    ctx->pc = 0x8d4b78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967264));
    // 0x8d4b7c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x8d4b7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x8d4b80: 0xfce20000  sd          $v0, 0x0($a3)
    ctx->pc = 0x8d4b80u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 2));
    // 0x8d4b84: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d4b84u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d4b88: 0x1080001a  beqz        $a0, . + 4 + (0x1A << 2)
    ctx->pc = 0x8D4B88u;
    {
        const bool branch_taken_0x8d4b88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D4B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4B88u;
        // 0x8d4b8c: 0xace30018  sw          $v1, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4b88) {
            ctx->pc = 0x8D4BF4u;
            goto label_8d4bf4;
        }
    }
    ctx->pc = 0x8D4B90u;
    // 0x8d4b90: 0x8ce90020  lw          $t1, 0x20($a3)
    ctx->pc = 0x8d4b90u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x8d4b94: 0x5603c  dsll32      $t4, $a1, 0
    ctx->pc = 0x8d4b94u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 5) << (32 + 0));
    // 0x8d4b98: 0xdcea0008  ld          $t2, 0x8($a3)
    ctx->pc = 0x8d4b98u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x8d4b9c: 0x250bfffc  addiu       $t3, $t0, -0x4
    ctx->pc = 0x8d4b9cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967292));
label_8d4ba0:
    // 0x8d4ba0: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x8d4ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x8d4ba4: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d4ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d4ba8: 0x8ce80018  lw          $t0, 0x18($a3)
    ctx->pc = 0x8d4ba8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d4bac: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d4bacu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d4bb0: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x8d4bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x8d4bb4: 0xdce40000  ld          $a0, 0x0($a3)
    ctx->pc = 0x8d4bb4u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d4bb8: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d4bb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d4bbc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d4bbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d4bc0: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d4bc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d4bc4: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x8d4bc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x8d4bc8: 0xfce40000  sd          $a0, 0x0($a3)
    ctx->pc = 0x8d4bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 4));
    // 0x8d4bcc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D4BCCu;
    {
        const bool branch_taken_0x8d4bcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D4BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4BCCu;
        // 0x8d4bd0: 0xace50014  sw          $a1, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4bcc) {
            ctx->pc = 0x8D4BDCu;
            goto label_8d4bdc;
        }
    }
    ctx->pc = 0x8D4BD4u;
    // 0x8d4bd4: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x8d4bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x8d4bd8: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d4bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d4bdc:
    // 0x8d4bdc: 0x25020008  addiu       $v0, $t0, 0x8
    ctx->pc = 0x8d4bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x8d4be0: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d4be0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d4be4: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D4BE4u;
    {
        const bool branch_taken_0x8d4be4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D4BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4BE4u;
        // 0x8d4be8: 0xace20018  sw          $v0, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4be4) {
            ctx->pc = 0x8D4BA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d4ba0;
        }
    }
    ctx->pc = 0x8D4BECu;
    // 0x8d4bec: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x8D4BECu;
    {
        const bool branch_taken_0x8d4bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D4BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4BECu;
        // 0x8d4bf0: 0x65420020  daddiu      $v0, $t2, 0x20 (Delay Slot)
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4bec) {
            ctx->pc = 0x8D4C04u;
            goto label_8d4c04;
        }
    }
    ctx->pc = 0x8D4BF4u;
label_8d4bf4:
    // 0x8d4bf4: 0xdcea0008  ld          $t2, 0x8($a3)
    ctx->pc = 0x8d4bf4u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x8d4bf8: 0x5603c  dsll32      $t4, $a1, 0
    ctx->pc = 0x8d4bf8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 5) << (32 + 0));
    // 0x8d4bfc: 0x250bfffc  addiu       $t3, $t0, -0x4
    ctx->pc = 0x8d4bfcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967292));
    // 0x8d4c00: 0x65420020  daddiu      $v0, $t2, 0x20
    ctx->pc = 0x8d4c00u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)32);
label_8d4c04:
    // 0x8d4c04: 0xc183e  dsrl32      $v1, $t4, 0
    ctx->pc = 0x8d4c04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 12) >> (32 + 0));
    // 0x8d4c08: 0xfce20008  sd          $v0, 0x8($a3)
    ctx->pc = 0x8d4c08u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 2));
    // 0x8d4c0c: 0x160402d  daddu       $t0, $t3, $zero
    ctx->pc = 0x8d4c0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d4c10: 0xdcc20000  ld          $v0, 0x0($a2)
    ctx->pc = 0x8d4c10u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8d4c14: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x8d4c14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x8d4c18: 0xfcc20000  sd          $v0, 0x0($a2)
    ctx->pc = 0x8d4c18u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 2));
label_8d4c1c:
    // 0x8d4c1c: 0x1100005c  beqz        $t0, . + 4 + (0x5C << 2)
    ctx->pc = 0x8D4C1Cu;
    {
        const bool branch_taken_0x8d4c1c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D4C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4C1Cu;
        // 0x8d4c20: 0x810c0  sll         $v0, $t0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4c1c) {
            ctx->pc = 0x8D4D90u;
            goto label_8d4d90;
        }
    }
    ctx->pc = 0x8D4C24u;
    // 0x8d4c24: 0xdce30008  ld          $v1, 0x8($a3)
    ctx->pc = 0x8d4c24u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x8d4c28: 0x8ce40010  lw          $a0, 0x10($a3)
    ctx->pc = 0x8d4c28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x8d4c2c: 0x43182d  daddu       $v1, $v0, $v1
    ctx->pc = 0x8d4c2cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
    // 0x8d4c30: 0x8ce90020  lw          $t1, 0x20($a3)
    ctx->pc = 0x8d4c30u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x8d4c34: 0x31778  dsll        $v0, $v1, 29
    ctx->pc = 0x8d4c34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << 29);
    // 0x8d4c38: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x8d4c38u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x8d4c3c: 0xfce00000  sd          $zero, 0x0($a3)
    ctx->pc = 0x8d4c3cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 0));
    // 0x8d4c40: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x8d4c40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x8d4c44: 0x120402d  daddu       $t0, $t1, $zero
    ctx->pc = 0x8d4c44u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d4c48: 0xace00018  sw          $zero, 0x18($a3)
    ctx->pc = 0x8d4c48u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 0));
    // 0x8d4c4c: 0x88102b  sltu        $v0, $a0, $t0
    ctx->pc = 0x8d4c4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x8d4c50: 0xfce30008  sd          $v1, 0x8($a3)
    ctx->pc = 0x8d4c50u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 3));
    // 0x8d4c54: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8D4C54u;
    {
        const bool branch_taken_0x8d4c54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D4C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4C54u;
        // 0x8d4c58: 0xace40014  sw          $a0, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4c54) {
            ctx->pc = 0x8D4C68u;
            goto label_8d4c68;
        }
    }
    ctx->pc = 0x8D4C5Cu;
    // 0x8d4c5c: 0x8ce20024  lw          $v0, 0x24($a3)
    ctx->pc = 0x8d4c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 36)));
    // 0x8d4c60: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x8d4c60u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x8d4c64: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d4c64u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d4c68:
    // 0x8d4c68: 0x8ce20018  lw          $v0, 0x18($a3)
    ctx->pc = 0x8d4c68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d4c6c: 0x28440039  slti        $a0, $v0, 0x39
    ctx->pc = 0x8d4c6cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d4c70: 0x10800046  beqz        $a0, . + 4 + (0x46 << 2)
    ctx->pc = 0x8D4C70u;
    {
        const bool branch_taken_0x8d4c70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D4C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4C70u;
        // 0x8d4c74: 0xdcea0008  ld          $t2, 0x8($a3) (Delay Slot)
        SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4c70) {
            ctx->pc = 0x8D4D8Cu;
            goto label_8d4d8c;
        }
    }
    ctx->pc = 0x8D4C78u;
label_8d4c78:
    // 0x8d4c78: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x8d4c78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x8d4c7c: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d4c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d4c80: 0x8ce60018  lw          $a2, 0x18($a3)
    ctx->pc = 0x8d4c80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d4c84: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d4c84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d4c88: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x8d4c88u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x8d4c8c: 0xdce40000  ld          $a0, 0x0($a3)
    ctx->pc = 0x8d4c8cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d4c90: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d4c90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d4c94: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d4c94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d4c98: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d4c98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d4c9c: 0xa8102b  sltu        $v0, $a1, $t0
    ctx->pc = 0x8d4c9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x8d4ca0: 0xfce40000  sd          $a0, 0x0($a3)
    ctx->pc = 0x8d4ca0u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 4));
    // 0x8d4ca4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D4CA4u;
    {
        const bool branch_taken_0x8d4ca4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D4CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4CA4u;
        // 0x8d4ca8: 0xace50014  sw          $a1, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4ca4) {
            ctx->pc = 0x8D4CB4u;
            goto label_8d4cb4;
        }
    }
    ctx->pc = 0x8D4CACu;
    // 0x8d4cac: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x8d4cacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x8d4cb0: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d4cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d4cb4:
    // 0x8d4cb4: 0x24c20008  addiu       $v0, $a2, 0x8
    ctx->pc = 0x8d4cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x8d4cb8: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d4cb8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d4cbc: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D4CBCu;
    {
        const bool branch_taken_0x8d4cbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D4CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4CBCu;
        // 0x8d4cc0: 0xace20018  sw          $v0, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4cbc) {
            ctx->pc = 0x8D4C78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d4c78;
        }
    }
    ctx->pc = 0x8D4CC4u;
    // 0x8d4cc4: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x8D4CC4u;
    {
        const bool branch_taken_0x8d4cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D4CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4CC4u;
        // 0x8d4cc8: 0xfcea0008  sd          $t2, 0x8($a3) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4cc4) {
            ctx->pc = 0x8D4D90u;
            goto label_8d4d90;
        }
    }
    ctx->pc = 0x8D4CCCu;
label_8d4ccc:
    // 0x8d4ccc: 0x3402be00  ori         $v0, $zero, 0xBE00
    ctx->pc = 0x8d4cccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48640);
    // 0x8d4cd0: 0x21638  dsll        $v0, $v0, 24
    ctx->pc = 0x8d4cd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 24);
    // 0x8d4cd4: 0x14a2002f  bne         $a1, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x8D4CD4u;
    {
        const bool branch_taken_0x8d4cd4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x8D4CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4CD4u;
        // 0x8d4cd8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4cd4) {
            ctx->pc = 0x8D4D94u;
            goto label_8d4d94;
        }
    }
    ctx->pc = 0x8D4CDCu;
    // 0x8d4cdc: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x8d4cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x8d4ce0: 0x1060002c  beqz        $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x8D4CE0u;
    {
        const bool branch_taken_0x8d4ce0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D4CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4CE0u;
        // 0x8d4ce4: 0x318c0  sll         $v1, $v1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4ce0) {
            ctx->pc = 0x8D4D94u;
            goto label_8d4d94;
        }
    }
    ctx->pc = 0x8D4CE8u;
    // 0x8d4ce8: 0xdce20008  ld          $v0, 0x8($a3)
    ctx->pc = 0x8d4ce8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x8d4cec: 0x8ce40010  lw          $a0, 0x10($a3)
    ctx->pc = 0x8d4cecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x8d4cf0: 0x62102d  daddu       $v0, $v1, $v0
    ctx->pc = 0x8d4cf0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 2));
    // 0x8d4cf4: 0x8ce80020  lw          $t0, 0x20($a3)
    ctx->pc = 0x8d4cf4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x8d4cf8: 0x21f78  dsll        $v1, $v0, 29
    ctx->pc = 0x8d4cf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << 29);
    // 0x8d4cfc: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x8d4cfcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x8d4d00: 0xfce00000  sd          $zero, 0x0($a3)
    ctx->pc = 0x8d4d00u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 0));
    // 0x8d4d04: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x8d4d04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x8d4d08: 0xace00018  sw          $zero, 0x18($a3)
    ctx->pc = 0x8d4d08u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 0));
    // 0x8d4d0c: 0xfce20008  sd          $v0, 0x8($a3)
    ctx->pc = 0x8d4d0cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 2));
    // 0x8d4d10: 0x88182b  sltu        $v1, $a0, $t0
    ctx->pc = 0x8d4d10u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x8d4d14: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x8D4D14u;
    {
        const bool branch_taken_0x8d4d14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D4D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4D14u;
        // 0x8d4d18: 0xace40014  sw          $a0, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4d14) {
            ctx->pc = 0x8D4D28u;
            goto label_8d4d28;
        }
    }
    ctx->pc = 0x8D4D1Cu;
    // 0x8d4d1c: 0x8ce20024  lw          $v0, 0x24($a3)
    ctx->pc = 0x8d4d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 36)));
    // 0x8d4d20: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x8d4d20u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x8d4d24: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d4d24u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d4d28:
    // 0x8d4d28: 0x8ce20018  lw          $v0, 0x18($a3)
    ctx->pc = 0x8d4d28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d4d2c: 0x28440039  slti        $a0, $v0, 0x39
    ctx->pc = 0x8d4d2cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d4d30: 0x10800016  beqz        $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x8D4D30u;
    {
        const bool branch_taken_0x8d4d30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D4D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4D30u;
        // 0x8d4d34: 0xdcea0008  ld          $t2, 0x8($a3) (Delay Slot)
        SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4d30) {
            ctx->pc = 0x8D4D8Cu;
            goto label_8d4d8c;
        }
    }
    ctx->pc = 0x8D4D38u;
label_8d4d38:
    // 0x8d4d38: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x8d4d38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x8d4d3c: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d4d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d4d40: 0x8ce60018  lw          $a2, 0x18($a3)
    ctx->pc = 0x8d4d40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x8d4d44: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d4d44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d4d48: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x8d4d48u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x8d4d4c: 0xdce40000  ld          $a0, 0x0($a3)
    ctx->pc = 0x8d4d4cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8d4d50: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d4d50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d4d54: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d4d54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d4d58: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d4d58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d4d5c: 0xa8102b  sltu        $v0, $a1, $t0
    ctx->pc = 0x8d4d5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x8d4d60: 0xfce40000  sd          $a0, 0x0($a3)
    ctx->pc = 0x8d4d60u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 4));
    // 0x8d4d64: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D4D64u;
    {
        const bool branch_taken_0x8d4d64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D4D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4D64u;
        // 0x8d4d68: 0xace50014  sw          $a1, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4d64) {
            ctx->pc = 0x8D4D74u;
            goto label_8d4d74;
        }
    }
    ctx->pc = 0x8D4D6Cu;
    // 0x8d4d6c: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x8d4d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x8d4d70: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x8d4d70u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_8d4d74:
    // 0x8d4d74: 0x24c20008  addiu       $v0, $a2, 0x8
    ctx->pc = 0x8d4d74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x8d4d78: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d4d78u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d4d7c: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D4D7Cu;
    {
        const bool branch_taken_0x8d4d7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D4D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4D7Cu;
        // 0x8d4d80: 0xace20018  sw          $v0, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4d7c) {
            ctx->pc = 0x8D4D38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d4d38;
        }
    }
    ctx->pc = 0x8D4D84u;
    // 0x8d4d84: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x8D4D84u;
    {
        const bool branch_taken_0x8d4d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D4D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4D84u;
        // 0x8d4d88: 0xfcea0008  sd          $t2, 0x8($a3) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4d84) {
            ctx->pc = 0x8D4D90u;
            goto label_8d4d90;
        }
    }
    ctx->pc = 0x8D4D8Cu;
label_8d4d8c:
    // 0x8d4d8c: 0xfcea0008  sd          $t2, 0x8($a3)
    ctx->pc = 0x8d4d8cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 10));
label_8d4d90:
    // 0x8d4d90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8d4d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8d4d94:
    // 0x8d4d94: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x8d4d94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x8d4d98: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x8d4d98u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8d4d9c: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x8d4d9cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8d4da0: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x8d4da0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8d4da4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x8d4da4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8d4da8: 0x3e00008  jr          $ra
    ctx->pc = 0x8D4DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D4DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4DA8u;
        // 0x8d4dac: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D4DA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D4DB0u;
}
