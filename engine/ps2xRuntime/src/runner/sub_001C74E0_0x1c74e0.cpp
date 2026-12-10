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

// Function: sub_001C74E0
// Address: 0x1c74e0 - 0x1c7830
void sub_001C74E0_0x1c74e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C74E0_0x1c74e0");
#endif

    switch (ctx->pc) {
        case 0x1c7538u: goto label_1c7538;
        case 0x1c75e4u: goto label_1c75e4;
        case 0x1c75f8u: goto label_1c75f8;
        case 0x1c7608u: goto label_1c7608;
        case 0x1c7620u: goto label_1c7620;
        case 0x1c763cu: goto label_1c763c;
        case 0x1c7674u: goto label_1c7674;
        case 0x1c7698u: goto label_1c7698;
        case 0x1c76a8u: goto label_1c76a8;
        case 0x1c76b8u: goto label_1c76b8;
        case 0x1c76c0u: goto label_1c76c0;
        case 0x1c76f4u: goto label_1c76f4;
        case 0x1c7724u: goto label_1c7724;
        case 0x1c77a4u: goto label_1c77a4;
        case 0x1c77b4u: goto label_1c77b4;
        case 0x1c77d4u: goto label_1c77d4;
        case 0x1c77ecu: goto label_1c77ec;
        case 0x1c7800u: goto label_1c7800;
        default: break;
    }

    ctx->pc = 0x1c74e0u;

    // 0x1c74e0: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x1c74e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x1c74e4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1c74e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1c74e8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1c74e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1c74ec: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1c74ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1c74f0: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x1c74f0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c74f4: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1c74f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1c74f8: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1c74f8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c74fc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1c74fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1c7500: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1c7500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1c7504: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1c7504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1c7508: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c7508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c750c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c750cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c7510: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c7510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c7514: 0x94830002  lhu         $v1, 0x2($a0)
    ctx->pc = 0x1c7514u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x1c7518: 0x8c94000c  lw          $s4, 0xC($a0)
    ctx->pc = 0x1c7518u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1c751c: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1c751cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1c7520: 0x102000b7  beqz        $at, . + 4 + (0xB7 << 2)
    ctx->pc = 0x1C7520u;
    {
        const bool branch_taken_0x1c7520 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7520u;
        // 0x1c7524: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7520) {
            ctx->pc = 0x1C7800u;
            goto label_1c7800;
        }
    }
    ctx->pc = 0x1C7528u;
    // 0x1c7528: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1c7528u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1c752c: 0x102000b4  beqz        $at, . + 4 + (0xB4 << 2)
    ctx->pc = 0x1C752Cu;
    {
        const bool branch_taken_0x1c752c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c752c) {
            ctx->pc = 0x1C7800u;
            goto label_1c7800;
        }
    }
    ctx->pc = 0x1C7534u;
    // 0x1c7534: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c7534u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c7538:
    // 0x1c7538: 0x1280007a  beqz        $s4, . + 4 + (0x7A << 2)
    ctx->pc = 0x1C7538u;
    {
        const bool branch_taken_0x1c7538 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7538) {
            ctx->pc = 0x1C7724u;
            goto label_1c7724;
        }
    }
    ctx->pc = 0x1C7540u;
    // 0x1c7540: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x1c7540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c7544: 0x27a70104  addiu       $a3, $sp, 0x104
    ctx->pc = 0x1c7544u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x1c7548: 0x27a60108  addiu       $a2, $sp, 0x108
    ctx->pc = 0x1c7548u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x1c754c: 0x27a5010c  addiu       $a1, $sp, 0x10C
    ctx->pc = 0x1c754cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
    // 0x1c7550: 0x27b60100  addiu       $s6, $sp, 0x100
    ctx->pc = 0x1c7550u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1c7554: 0xafa20100  sw          $v0, 0x100($sp)
    ctx->pc = 0x1c7554u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
    // 0x1c7558: 0x96840000  lhu         $a0, 0x0($s4)
    ctx->pc = 0x1c7558u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1c755c: 0x8fa20100  lw          $v0, 0x100($sp)
    ctx->pc = 0x1c755cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1c7560: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1c7560u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1c7564: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c7564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c7568: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1c7568u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c756c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c756cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c7570: 0xafa20100  sw          $v0, 0x100($sp)
    ctx->pc = 0x1c7570u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
    // 0x1c7574: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x1c7574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c7578: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x1c7578u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x1c757c: 0x96840002  lhu         $a0, 0x2($s4)
    ctx->pc = 0x1c757cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x1c7580: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x1c7580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1c7584: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1c7584u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1c7588: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c7588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c758c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1c758cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c7590: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c7590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c7594: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x1c7594u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x1c7598: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x1c7598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c759c: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x1c759cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x1c75a0: 0x96840004  lhu         $a0, 0x4($s4)
    ctx->pc = 0x1c75a0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x1c75a4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x1c75a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1c75a8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1c75a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1c75ac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c75acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c75b0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1c75b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c75b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c75b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c75b8: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x1c75b8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x1c75bc: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x1c75bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c75c0: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x1c75c0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x1c75c4: 0x96840006  lhu         $a0, 0x6($s4)
    ctx->pc = 0x1c75c4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 6)));
    // 0x1c75c8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1c75c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1c75cc: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1c75ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1c75d0: 0x26940008  addiu       $s4, $s4, 0x8
    ctx->pc = 0x1c75d0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x1c75d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c75d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c75d8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1c75d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c75dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c75dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c75e0: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x1c75e0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_1c75e4:
    // 0x1c75e4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1c75e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c75e8: 0x27a50100  addiu       $a1, $sp, 0x100
    ctx->pc = 0x1c75e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1c75ec: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x1c75ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1c75f0: 0xc0724fc  jal         func_1C93F0
    ctx->pc = 0x1C75F0u;
    SET_GPR_U32(ctx, 31, 0x1C75F8u);
    ctx->pc = 0x1C75F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C75F0u;
    // 0x1c75f4: 0x27a700f0  addiu       $a3, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C93F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C93F0u, 0x1C75F0u, 0x1C75F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C75F8u;
label_1c75f8:
    // 0x1c75f8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C75F8u;
    {
        const bool branch_taken_0x1c75f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c75f8) {
            ctx->pc = 0x1C7608u;
            goto label_1c7608;
        }
    }
    ctx->pc = 0x1C7600u;
    // 0x1c7600: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1C7600u;
    {
        const bool branch_taken_0x1c7600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7600u;
        // 0x1c7604: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7600) {
            ctx->pc = 0x1C7620u;
            goto label_1c7620;
        }
    }
    ctx->pc = 0x1C7608u;
label_1c7608:
    // 0x1c7608: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1c7608u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1c760c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1c760cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c7610: 0x9063a581  lbu         $v1, -0x5A7F($v1)
    ctx->pc = 0x1c7610u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x50A581u));
    // 0x1c7614: 0x10640063  beq         $v1, $a0, . + 4 + (0x63 << 2)
    ctx->pc = 0x1C7614u;
    {
        const bool branch_taken_0x1c7614 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1c7614) {
            ctx->pc = 0x1C77A4u;
            goto label_1c77a4;
        }
    }
    ctx->pc = 0x1C761Cu;
    // 0x1c761c: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x1c761cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1c7620:
    // 0x1c7620: 0x12200039  beqz        $s1, . + 4 + (0x39 << 2)
    ctx->pc = 0x1C7620u;
    {
        const bool branch_taken_0x1c7620 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7620) {
            ctx->pc = 0x1C7708u;
            goto label_1c7708;
        }
    }
    ctx->pc = 0x1C7628u;
    // 0x1c7628: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x1c7628u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x1c762c: 0x27b300b0  addiu       $s3, $sp, 0xB0
    ctx->pc = 0x1c762cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1c7630: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1c7630u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7634: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x1c7634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x1c7638: 0x32310002  andi        $s1, $s1, 0x2
    ctx->pc = 0x1c7638u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2);
label_1c763c:
    // 0x1c763c: 0x8ec40000  lw          $a0, 0x0($s6)
    ctx->pc = 0x1c763cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1c7640: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1c7640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c7644: 0x9082000c  lbu         $v0, 0xC($a0)
    ctx->pc = 0x1c7644u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1c7648: 0x9086000d  lbu         $a2, 0xD($a0)
    ctx->pc = 0x1c7648u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
    // 0x1c764c: 0x9085000e  lbu         $a1, 0xE($a0)
    ctx->pc = 0x1c764cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x1c7650: 0xa3a20118  sb          $v0, 0x118($sp)
    ctx->pc = 0x1c7650u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 280), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c7654: 0x27a20119  addiu       $v0, $sp, 0x119
    ctx->pc = 0x1c7654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 281));
    // 0x1c7658: 0x9084000f  lbu         $a0, 0xF($a0)
    ctx->pc = 0x1c7658u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 15)));
    // 0x1c765c: 0xa0460000  sb          $a2, 0x0($v0)
    ctx->pc = 0x1c765cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x1c7660: 0x27a2011a  addiu       $v0, $sp, 0x11A
    ctx->pc = 0x1c7660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 282));
    // 0x1c7664: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C7664u;
    {
        const bool branch_taken_0x1c7664 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x1C7668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7664u;
        // 0x1c7668: 0xa0450000  sb          $a1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7664) {
            ctx->pc = 0x1C7674u;
            goto label_1c7674;
        }
    }
    ctx->pc = 0x1C766Cu;
    // 0x1c766c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C766Cu;
    {
        const bool branch_taken_0x1c766c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C766Cu;
        // 0x1c7670: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c766c) {
            ctx->pc = 0x1C7678u;
            goto label_1c7678;
        }
    }
    ctx->pc = 0x1C7674u;
label_1c7674:
    // 0x1c7674: 0x41843  sra         $v1, $a0, 1
    ctx->pc = 0x1c7674u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 1));
label_1c7678:
    // 0x1c7678: 0x27a2011b  addiu       $v0, $sp, 0x11B
    ctx->pc = 0x1c7678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 283));
    // 0x1c767c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1c767cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7680: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1c7680u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c7684: 0x27a2011c  addiu       $v0, $sp, 0x11C
    ctx->pc = 0x1c7684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 284));
    // 0x1c7688: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1c7688u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1c768c: 0xdfa60118  ld          $a2, 0x118($sp)
    ctx->pc = 0x1c768cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x1c7690: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C7690u;
    SET_GPR_U32(ctx, 31, 0x1C7698u);
    ctx->pc = 0x1C7694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7690u;
    // 0x1c7694: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C7690u, 0x1C7698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7698u;
label_1c7698:
    // 0x1c7698: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1c7698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c769c: 0x12420053  beq         $s2, $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x1C769Cu;
    {
        const bool branch_taken_0x1c769c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c769c) {
            ctx->pc = 0x1C77ECu;
            goto label_1c77ec;
        }
    }
    ctx->pc = 0x1C76A4u;
    // 0x1c76a4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1c76a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1c76a8:
    // 0x1c76a8: 0x16420005  bne         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C76A8u;
    {
        const bool branch_taken_0x1c76a8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c76a8) {
            ctx->pc = 0x1C76C0u;
            goto label_1c76c0;
        }
    }
    ctx->pc = 0x1C76B0u;
    // 0x1c76b0: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C76B0u;
    {
        const bool branch_taken_0x1c76b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c76b0) {
            ctx->pc = 0x1C76C0u;
            goto label_1c76c0;
        }
    }
    ctx->pc = 0x1C76B8u;
label_1c76b8:
    // 0x1c76b8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C76B8u;
    {
        const bool branch_taken_0x1c76b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C76BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C76B8u;
        // 0x1c76bc: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c76b8) {
            ctx->pc = 0x1C76C4u;
            goto label_1c76c4;
        }
    }
    ctx->pc = 0x1C76C0u;
label_1c76c0:
    // 0x1c76c0: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1c76c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1c76c4:
    // 0x1c76c4: 0x8e670004  lw          $a3, 0x4($s3)
    ctx->pc = 0x1c76c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1c76c8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1c76c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c76cc: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x1c76ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1c76d0: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x1c76d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x1c76d4: 0x8e660000  lw          $a2, 0x0($s3)
    ctx->pc = 0x1c76d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1c76d8: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1c76d8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1c76dc: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1c76dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1c76e0: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1c76e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1c76e4: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x1c76e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x1c76e8: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x1c76e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x1c76ec: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C76ECu;
    SET_GPR_U32(ctx, 31, 0x1C76F4u);
    ctx->pc = 0x1C76F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C76ECu;
    // 0x1c76f0: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C76ECu, 0x1C76F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C76F4u;
label_1c76f4:
    // 0x1c76f4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1c76f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1c76f8: 0x26d60004  addiu       $s6, $s6, 0x4
    ctx->pc = 0x1c76f8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    // 0x1c76fc: 0x2a430004  slti        $v1, $s2, 0x4
    ctx->pc = 0x1c76fcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1c7700: 0x1460ffce  bnez        $v1, . + 4 + (-0x32 << 2)
    ctx->pc = 0x1C7700u;
    {
        const bool branch_taken_0x1c7700 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C7704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7700u;
        // 0x1c7704: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7700) {
            ctx->pc = 0x1C763Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c763c;
        }
    }
    ctx->pc = 0x1C7708u;
label_1c7708:
    // 0x1c7708: 0x96a30002  lhu         $v1, 0x2($s5)
    ctx->pc = 0x1c7708u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x1c770c: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x1c770cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x1c7710: 0x2e3182a  slt         $v1, $s7, $v1
    ctx->pc = 0x1c7710u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1c7714: 0x1460ff88  bnez        $v1, . + 4 + (-0x78 << 2)
    ctx->pc = 0x1C7714u;
    {
        const bool branch_taken_0x1c7714 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C7718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7714u;
        // 0x1c7718: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7714) {
            ctx->pc = 0x1C7538u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c7538;
        }
    }
    ctx->pc = 0x1C771Cu;
    // 0x1c771c: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x1C771Cu;
    {
        const bool branch_taken_0x1c771c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C771Cu;
        // 0x1c7720: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c771c) {
            ctx->pc = 0x1C7804u;
            goto label_1c7804;
        }
    }
    ctx->pc = 0x1C7724u;
label_1c7724:
    // 0x1c7724: 0x8ea50008  lw          $a1, 0x8($s5)
    ctx->pc = 0x1c7724u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c7728: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x1c7728u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x1c772c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1c772cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1c7730: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1c7730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1c7734: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x1c7734u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c7738: 0x27a90104  addiu       $t1, $sp, 0x104
    ctx->pc = 0x1c7738u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x1c773c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1c773cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1c7740: 0x27a60108  addiu       $a2, $sp, 0x108
    ctx->pc = 0x1c7740u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x1c7744: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c7744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c7748: 0x27b60100  addiu       $s6, $sp, 0x100
    ctx->pc = 0x1c7748u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1c774c: 0x238c0  sll         $a3, $v0, 3
    ctx->pc = 0x1c774cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c7750: 0x26030002  addiu       $v1, $s0, 0x2
    ctx->pc = 0x1c7750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x1c7754: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x1c7754u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1c7758: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1c7758u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1c775c: 0xafa40100  sw          $a0, 0x100($sp)
    ctx->pc = 0x1c775cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 4));
    // 0x1c7760: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c7760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c7764: 0x8ea80008  lw          $t0, 0x8($s5)
    ctx->pc = 0x1c7764u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c7768: 0x228c0  sll         $a1, $v0, 3
    ctx->pc = 0x1c7768u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c776c: 0x26030003  addiu       $v1, $s0, 0x3
    ctx->pc = 0x1c776cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 3));
    // 0x1c7770: 0x27a4010c  addiu       $a0, $sp, 0x10C
    ctx->pc = 0x1c7770u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
    // 0x1c7774: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1c7774u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1c7778: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c7778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c777c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1c777cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c7780: 0x1071821  addu        $v1, $t0, $a3
    ctx->pc = 0x1c7780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x1c7784: 0xad230000  sw          $v1, 0x0($t1)
    ctx->pc = 0x1c7784u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 3));
    // 0x1c7788: 0x8ea30008  lw          $v1, 0x8($s5)
    ctx->pc = 0x1c7788u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c778c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1c778cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1c7790: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x1c7790u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x1c7794: 0x8ea30008  lw          $v1, 0x8($s5)
    ctx->pc = 0x1c7794u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c7798: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1c7798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1c779c: 0x1000ff91  b           . + 4 + (-0x6F << 2)
    ctx->pc = 0x1C779Cu;
    {
        const bool branch_taken_0x1c779c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C77A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C779Cu;
        // 0x1c77a0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c779c) {
            ctx->pc = 0x1C75E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c75e4;
        }
    }
    ctx->pc = 0x1C77A4u;
label_1c77a4:
    // 0x1c77a4: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1c77a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1c77a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c77a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c77ac: 0xc072be4  jal         func_1CAF90
    ctx->pc = 0x1C77ACu;
    SET_GPR_U32(ctx, 31, 0x1C77B4u);
    ctx->pc = 0x1C77B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C77ACu;
    // 0x1c77b0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CAF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAF90u, 0x1C77ACu, 0x1C77B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C77B4u;
label_1c77b4:
    // 0x1c77b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c77b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c77b8: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C77B8u;
    {
        const bool branch_taken_0x1c77b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c77b8) {
            ctx->pc = 0x1C77C4u;
            goto label_1c77c4;
        }
    }
    ctx->pc = 0x1C77C0u;
    // 0x1c77c0: 0x36310001  ori         $s1, $s1, 0x1
    ctx->pc = 0x1c77c0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)1);
label_1c77c4:
    // 0x1c77c4: 0x27a200b0  addiu       $v0, $sp, 0xB0
    ctx->pc = 0x1c77c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1c77c8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1c77c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c77cc: 0xc072be4  jal         func_1CAF90
    ctx->pc = 0x1C77CCu;
    SET_GPR_U32(ctx, 31, 0x1C77D4u);
    ctx->pc = 0x1C77D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C77CCu;
    // 0x1c77d0: 0x24440010  addiu       $a0, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CAF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAF90u, 0x1C77CCu, 0x1C77D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C77D4u;
label_1c77d4:
    // 0x1c77d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c77d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c77d8: 0x1443ff91  bne         $v0, $v1, . + 4 + (-0x6F << 2)
    ctx->pc = 0x1C77D8u;
    {
        const bool branch_taken_0x1c77d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c77d8) {
            ctx->pc = 0x1C7620u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c7620;
        }
    }
    ctx->pc = 0x1C77E0u;
    // 0x1c77e0: 0x36310002  ori         $s1, $s1, 0x2
    ctx->pc = 0x1c77e0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2);
    // 0x1c77e4: 0x1000ff8e  b           . + 4 + (-0x72 << 2)
    ctx->pc = 0x1C77E4u;
    {
        const bool branch_taken_0x1c77e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c77e4) {
            ctx->pc = 0x1C7620u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c7620;
        }
    }
    ctx->pc = 0x1C77ECu;
label_1c77ec:
    // 0x1c77ec: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x1c77ecu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1c77f0: 0x1440ffb1  bnez        $v0, . + 4 + (-0x4F << 2)
    ctx->pc = 0x1C77F0u;
    {
        const bool branch_taken_0x1c77f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c77f0) {
            ctx->pc = 0x1C76B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c76b8;
        }
    }
    ctx->pc = 0x1C77F8u;
    // 0x1c77f8: 0x1000ffab  b           . + 4 + (-0x55 << 2)
    ctx->pc = 0x1C77F8u;
    {
        const bool branch_taken_0x1c77f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C77FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C77F8u;
        // 0x1c77fc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c77f8) {
            ctx->pc = 0x1C76A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c76a8;
        }
    }
    ctx->pc = 0x1C7800u;
label_1c7800:
    // 0x1c7800: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1c7800u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_1c7804:
    // 0x1c7804: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1c7804u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c7808: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1c7808u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c780c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1c780cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c7810: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1c7810u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c7814: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1c7814u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c7818: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1c7818u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c781c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c781cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c7820: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c7820u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c7824: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c7824u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c7828: 0x3e00008  jr          $ra
    ctx->pc = 0x1C7828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C782Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7828u;
        // 0x1c782c: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C7828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C7830u;
}
