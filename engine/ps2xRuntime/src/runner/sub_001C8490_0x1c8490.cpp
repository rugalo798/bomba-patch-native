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

// Function: sub_001C8490
// Address: 0x1c8490 - 0x1c88d0
void sub_001C8490_0x1c8490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C8490_0x1c8490");
#endif

    switch (ctx->pc) {
        case 0x1c84d8u: goto label_1c84d8;
        case 0x1c84ecu: goto label_1c84ec;
        case 0x1c8500u: goto label_1c8500;
        case 0x1c8520u: goto label_1c8520;
        case 0x1c85ccu: goto label_1c85cc;
        case 0x1c85e0u: goto label_1c85e0;
        case 0x1c85f0u: goto label_1c85f0;
        case 0x1c8608u: goto label_1c8608;
        case 0x1c862cu: goto label_1c862c;
        case 0x1c8668u: goto label_1c8668;
        case 0x1c8678u: goto label_1c8678;
        case 0x1c868cu: goto label_1c868c;
        case 0x1c8694u: goto label_1c8694;
        case 0x1c86b0u: goto label_1c86b0;
        case 0x1c86d0u: goto label_1c86d0;
        case 0x1c86f4u: goto label_1c86f4;
        case 0x1c8718u: goto label_1c8718;
        case 0x1c8748u: goto label_1c8748;
        case 0x1c877cu: goto label_1c877c;
        case 0x1c87b8u: goto label_1c87b8;
        case 0x1c8838u: goto label_1c8838;
        case 0x1c8848u: goto label_1c8848;
        case 0x1c8868u: goto label_1c8868;
        case 0x1c8880u: goto label_1c8880;
        case 0x1c8894u: goto label_1c8894;
        default: break;
    }

    ctx->pc = 0x1c8490u;

    // 0x1c8490: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x1c8490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x1c8494: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x1c8494u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1c8498: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1c8498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1c849c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1c849cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1c84a0: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1c84a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1c84a4: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1c84a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1c84a8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1c84a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1c84ac: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1c84acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1c84b0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1c84b0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c84b4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1c84b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1c84b8: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1c84b8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c84bc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c84bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c84c0: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x1c84c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1c84c4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c84c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c84c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c84c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c84cc: 0x8c93000c  lw          $s3, 0xC($a0)
    ctx->pc = 0x1c84ccu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1c84d0: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C84D0u;
    SET_GPR_U32(ctx, 31, 0x1C84D8u);
    ctx->pc = 0x1C84D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C84D0u;
    // 0x1c84d4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C84D0u, 0x1C84D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C84D8u;
label_1c84d8:
    // 0x1c84d8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c84d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c84dc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c84dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c84e0: 0xdc46a5c0  ld          $a2, -0x5A40($v0)
    ctx->pc = 0x1c84e0u;
    SET_GPR_U64(ctx, 6, FAST_READ64(0x50A5C0u));
    // 0x1c84e4: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C84E4u;
    SET_GPR_U32(ctx, 31, 0x1C84ECu);
    ctx->pc = 0x1C84E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C84E4u;
    // 0x1c84e8: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C84E4u, 0x1C84ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C84ECu;
label_1c84ec:
    // 0x1c84ec: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c84ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c84f0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c84f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c84f4: 0xdc46a5b8  ld          $a2, -0x5A48($v0)
    ctx->pc = 0x1c84f4u;
    SET_GPR_U64(ctx, 6, FAST_READ64(0x50A5B8u));
    // 0x1c84f8: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C84F8u;
    SET_GPR_U32(ctx, 31, 0x1C8500u);
    ctx->pc = 0x1C84FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C84F8u;
    // 0x1c84fc: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C84F8u, 0x1C8500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8500u;
label_1c8500:
    // 0x1c8500: 0x96a30002  lhu         $v1, 0x2($s5)
    ctx->pc = 0x1c8500u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x1c8504: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1c8504u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1c8508: 0x102000e2  beqz        $at, . + 4 + (0xE2 << 2)
    ctx->pc = 0x1C8508u;
    {
        const bool branch_taken_0x1c8508 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C850Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8508u;
        // 0x1c850c: 0xafa000c0  sw          $zero, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8508) {
            ctx->pc = 0x1C8894u;
            goto label_1c8894;
        }
    }
    ctx->pc = 0x1C8510u;
    // 0x1c8510: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1c8510u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1c8514: 0x102000df  beqz        $at, . + 4 + (0xDF << 2)
    ctx->pc = 0x1C8514u;
    {
        const bool branch_taken_0x1c8514 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8514) {
            ctx->pc = 0x1C8894u;
            goto label_1c8894;
        }
    }
    ctx->pc = 0x1C851Cu;
    // 0x1c851c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c851cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c8520:
    // 0x1c8520: 0x126000a5  beqz        $s3, . + 4 + (0xA5 << 2)
    ctx->pc = 0x1C8520u;
    {
        const bool branch_taken_0x1c8520 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8520) {
            ctx->pc = 0x1C87B8u;
            goto label_1c87b8;
        }
    }
    ctx->pc = 0x1C8528u;
    // 0x1c8528: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x1c8528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c852c: 0x27a70124  addiu       $a3, $sp, 0x124
    ctx->pc = 0x1c852cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
    // 0x1c8530: 0x27a60128  addiu       $a2, $sp, 0x128
    ctx->pc = 0x1c8530u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x1c8534: 0x27a5012c  addiu       $a1, $sp, 0x12C
    ctx->pc = 0x1c8534u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 300));
    // 0x1c8538: 0x27be0120  addiu       $fp, $sp, 0x120
    ctx->pc = 0x1c8538u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1c853c: 0xafa20120  sw          $v0, 0x120($sp)
    ctx->pc = 0x1c853cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 2));
    // 0x1c8540: 0x96640000  lhu         $a0, 0x0($s3)
    ctx->pc = 0x1c8540u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1c8544: 0x8fa20120  lw          $v0, 0x120($sp)
    ctx->pc = 0x1c8544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1c8548: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1c8548u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1c854c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c854cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c8550: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1c8550u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c8554: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c8554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c8558: 0xafa20120  sw          $v0, 0x120($sp)
    ctx->pc = 0x1c8558u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 2));
    // 0x1c855c: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x1c855cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c8560: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x1c8560u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x1c8564: 0x96640002  lhu         $a0, 0x2($s3)
    ctx->pc = 0x1c8564u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x1c8568: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x1c8568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1c856c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1c856cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1c8570: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c8570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c8574: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1c8574u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c8578: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c8578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c857c: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x1c857cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x1c8580: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x1c8580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c8584: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x1c8584u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x1c8588: 0x96640004  lhu         $a0, 0x4($s3)
    ctx->pc = 0x1c8588u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1c858c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x1c858cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1c8590: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1c8590u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1c8594: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c8594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c8598: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1c8598u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c859c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c859cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c85a0: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x1c85a0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x1c85a4: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x1c85a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c85a8: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x1c85a8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x1c85ac: 0x96640006  lhu         $a0, 0x6($s3)
    ctx->pc = 0x1c85acu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x1c85b0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1c85b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1c85b4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1c85b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1c85b8: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1c85b8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1c85bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c85bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c85c0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1c85c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c85c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c85c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c85c8: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x1c85c8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_1c85cc:
    // 0x1c85cc: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1c85ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c85d0: 0x27a50120  addiu       $a1, $sp, 0x120
    ctx->pc = 0x1c85d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1c85d4: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x1c85d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1c85d8: 0xc0724fc  jal         func_1C93F0
    ctx->pc = 0x1C85D8u;
    SET_GPR_U32(ctx, 31, 0x1C85E0u);
    ctx->pc = 0x1C85DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C85D8u;
    // 0x1c85dc: 0x27a70110  addiu       $a3, $sp, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C93F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C93F0u, 0x1C85D8u, 0x1C85E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C85E0u;
label_1c85e0:
    // 0x1c85e0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C85E0u;
    {
        const bool branch_taken_0x1c85e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c85e0) {
            ctx->pc = 0x1C85F0u;
            goto label_1c85f0;
        }
    }
    ctx->pc = 0x1C85E8u;
    // 0x1c85e8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1C85E8u;
    {
        const bool branch_taken_0x1c85e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C85ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C85E8u;
        // 0x1c85ec: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c85e8) {
            ctx->pc = 0x1C8608u;
            goto label_1c8608;
        }
    }
    ctx->pc = 0x1C85F0u;
label_1c85f0:
    // 0x1c85f0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1c85f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1c85f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1c85f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c85f8: 0x9063a581  lbu         $v1, -0x5A7F($v1)
    ctx->pc = 0x1c85f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x50A581u));
    // 0x1c85fc: 0x1064008e  beq         $v1, $a0, . + 4 + (0x8E << 2)
    ctx->pc = 0x1C85FCu;
    {
        const bool branch_taken_0x1c85fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1c85fc) {
            ctx->pc = 0x1C8838u;
            goto label_1c8838;
        }
    }
    ctx->pc = 0x1C8604u;
    // 0x1c8604: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x1c8604u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1c8608:
    // 0x1c8608: 0x12200062  beqz        $s1, . + 4 + (0x62 << 2)
    ctx->pc = 0x1C8608u;
    {
        const bool branch_taken_0x1c8608 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8608) {
            ctx->pc = 0x1C8794u;
            goto label_1c8794;
        }
    }
    ctx->pc = 0x1C8610u;
    // 0x1c8610: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x1c8610u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x1c8614: 0x27b200d0  addiu       $s2, $sp, 0xD0
    ctx->pc = 0x1c8614u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1c8618: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x1c8618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x1c861c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1c861cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8620: 0x32220002  andi        $v0, $s1, 0x2
    ctx->pc = 0x1c8620u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2);
    // 0x1c8624: 0x27b70110  addiu       $s7, $sp, 0x110
    ctx->pc = 0x1c8624u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1c8628: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x1c8628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
label_1c862c:
    // 0x1c862c: 0x8fc20000  lw          $v0, 0x0($fp)
    ctx->pc = 0x1c862cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c8630: 0xc6e20000  lwc1        $f2, 0x0($s7)
    ctx->pc = 0x1c8630u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c8634: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c8634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8638: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c8638u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c863c: 0xc4400014  lwc1        $f0, 0x14($v0)
    ctx->pc = 0x1c863cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c8640: 0xc4410010  lwc1        $f1, 0x10($v0)
    ctx->pc = 0x1c8640u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c8644: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1c8644u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1c8648: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1c8648u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1c864c: 0xe7a00148  swc1        $f0, 0x148($sp)
    ctx->pc = 0x1c864cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 328), bits); }
    // 0x1c8650: 0xe7a1014c  swc1        $f1, 0x14C($sp)
    ctx->pc = 0x1c8650u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 332), bits); }
    // 0x1c8654: 0x9fa20148  lwu         $v0, 0x148($sp)
    ctx->pc = 0x1c8654u;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x1c8658: 0x9fa3014c  lwu         $v1, 0x14C($sp)
    ctx->pc = 0x1c8658u;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 29), 332)));
    // 0x1c865c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1c865cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1c8660: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C8660u;
    SET_GPR_U32(ctx, 31, 0x1C8668u);
    ctx->pc = 0x1C8664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8660u;
    // 0x1c8664: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C8660u, 0x1C8668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8668u;
label_1c8668:
    // 0x1c8668: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1c8668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c866c: 0x12c20084  beq         $s6, $v0, . + 4 + (0x84 << 2)
    ctx->pc = 0x1C866Cu;
    {
        const bool branch_taken_0x1c866c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c866c) {
            ctx->pc = 0x1C8880u;
            goto label_1c8880;
        }
    }
    ctx->pc = 0x1C8674u;
    // 0x1c8674: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1c8674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1c8678:
    // 0x1c8678: 0x16c20006  bne         $s6, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C8678u;
    {
        const bool branch_taken_0x1c8678 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c8678) {
            ctx->pc = 0x1C8694u;
            goto label_1c8694;
        }
    }
    ctx->pc = 0x1C8680u;
    // 0x1c8680: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x1c8680u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1c8684: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C8684u;
    {
        const bool branch_taken_0x1c8684 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8684) {
            ctx->pc = 0x1C8694u;
            goto label_1c8694;
        }
    }
    ctx->pc = 0x1C868Cu;
label_1c868c:
    // 0x1c868c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C868Cu;
    {
        const bool branch_taken_0x1c868c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C8690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C868Cu;
        // 0x1c8690: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c868c) {
            ctx->pc = 0x1C8698u;
            goto label_1c8698;
        }
    }
    ctx->pc = 0x1C8694u;
label_1c8694:
    // 0x1c8694: 0x2411000c  addiu       $s1, $zero, 0xC
    ctx->pc = 0x1c8694u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1c8698:
    // 0x1c8698: 0x92a30004  lbu         $v1, 0x4($s5)
    ctx->pc = 0x1c8698u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x1c869c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c869cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c86a0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C86A0u;
    {
        const bool branch_taken_0x1c86a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c86a0) {
            ctx->pc = 0x1C86B0u;
            goto label_1c86b0;
        }
    }
    ctx->pc = 0x1C86A8u;
    // 0x1c86a8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C86A8u;
    {
        const bool branch_taken_0x1c86a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C86ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C86A8u;
        // 0x1c86ac: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c86a8) {
            ctx->pc = 0x1C86B4u;
            goto label_1c86b4;
        }
    }
    ctx->pc = 0x1C86B0u;
label_1c86b0:
    // 0x1c86b0: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x1c86b0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
label_1c86b4:
    // 0x1c86b4: 0x92a30005  lbu         $v1, 0x5($s5)
    ctx->pc = 0x1c86b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 5)));
    // 0x1c86b8: 0xa3a20138  sb          $v0, 0x138($sp)
    ctx->pc = 0x1c86b8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 312), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c86bc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c86bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c86c0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C86C0u;
    {
        const bool branch_taken_0x1c86c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c86c0) {
            ctx->pc = 0x1C86D0u;
            goto label_1c86d0;
        }
    }
    ctx->pc = 0x1C86C8u;
    // 0x1c86c8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C86C8u;
    {
        const bool branch_taken_0x1c86c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C86CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C86C8u;
        // 0x1c86cc: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c86c8) {
            ctx->pc = 0x1C86D4u;
            goto label_1c86d4;
        }
    }
    ctx->pc = 0x1C86D0u;
label_1c86d0:
    // 0x1c86d0: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1c86d0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_1c86d4:
    // 0x1c86d4: 0x27a20139  addiu       $v0, $sp, 0x139
    ctx->pc = 0x1c86d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 313));
    // 0x1c86d8: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1c86d8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c86dc: 0x92a30006  lbu         $v1, 0x6($s5)
    ctx->pc = 0x1c86dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 6)));
    // 0x1c86e0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c86e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c86e4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C86E4u;
    {
        const bool branch_taken_0x1c86e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c86e4) {
            ctx->pc = 0x1C86F4u;
            goto label_1c86f4;
        }
    }
    ctx->pc = 0x1C86ECu;
    // 0x1c86ec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C86ECu;
    {
        const bool branch_taken_0x1c86ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C86F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C86ECu;
        // 0x1c86f0: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c86ec) {
            ctx->pc = 0x1C86F8u;
            goto label_1c86f8;
        }
    }
    ctx->pc = 0x1C86F4u;
label_1c86f4:
    // 0x1c86f4: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1c86f4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_1c86f8:
    // 0x1c86f8: 0x27a2013a  addiu       $v0, $sp, 0x13A
    ctx->pc = 0x1c86f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 314));
    // 0x1c86fc: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1c86fcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c8700: 0x92a30007  lbu         $v1, 0x7($s5)
    ctx->pc = 0x1c8700u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 7)));
    // 0x1c8704: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c8704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c8708: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C8708u;
    {
        const bool branch_taken_0x1c8708 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c8708) {
            ctx->pc = 0x1C8718u;
            goto label_1c8718;
        }
    }
    ctx->pc = 0x1C8710u;
    // 0x1c8710: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C8710u;
    {
        const bool branch_taken_0x1c8710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C8714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8710u;
        // 0x1c8714: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8710) {
            ctx->pc = 0x1C871Cu;
            goto label_1c871c;
        }
    }
    ctx->pc = 0x1C8718u;
label_1c8718:
    // 0x1c8718: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1c8718u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_1c871c:
    // 0x1c871c: 0xc6e00000  lwc1        $f0, 0x0($s7)
    ctx->pc = 0x1c871cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c8720: 0x27a2013b  addiu       $v0, $sp, 0x13B
    ctx->pc = 0x1c8720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 315));
    // 0x1c8724: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1c8724u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c8728: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c8728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c872c: 0x27a2013c  addiu       $v0, $sp, 0x13C
    ctx->pc = 0x1c872cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 316));
    // 0x1c8730: 0xe7a00144  swc1        $f0, 0x144($sp)
    ctx->pc = 0x1c8730u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 324), bits); }
    // 0x1c8734: 0x8fa30144  lw          $v1, 0x144($sp)
    ctx->pc = 0x1c8734u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x1c8738: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1c8738u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1c873c: 0xdfa60138  ld          $a2, 0x138($sp)
    ctx->pc = 0x1c873cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x1c8740: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C8740u;
    SET_GPR_U32(ctx, 31, 0x1C8748u);
    ctx->pc = 0x1C8744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8740u;
    // 0x1c8744: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C8740u, 0x1C8748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8748u;
label_1c8748:
    // 0x1c8748: 0x8e470004  lw          $a3, 0x4($s2)
    ctx->pc = 0x1c8748u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1c874c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1c874cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8750: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x1c8750u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1c8754: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c8754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8758: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x1c8758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1c875c: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x1c875cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1c8760: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1c8760u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1c8764: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1c8764u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1c8768: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1c8768u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1c876c: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x1c876cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x1c8770: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x1c8770u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x1c8774: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C8774u;
    SET_GPR_U32(ctx, 31, 0x1C877Cu);
    ctx->pc = 0x1C8778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8774u;
    // 0x1c8778: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C8774u, 0x1C877Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C877Cu;
label_1c877c:
    // 0x1c877c: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x1c877cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x1c8780: 0x27de0004  addiu       $fp, $fp, 0x4
    ctx->pc = 0x1c8780u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4));
    // 0x1c8784: 0x2ac30004  slti        $v1, $s6, 0x4
    ctx->pc = 0x1c8784u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1c8788: 0x26f70004  addiu       $s7, $s7, 0x4
    ctx->pc = 0x1c8788u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4));
    // 0x1c878c: 0x1460ffa7  bnez        $v1, . + 4 + (-0x59 << 2)
    ctx->pc = 0x1C878Cu;
    {
        const bool branch_taken_0x1c878c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C8790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C878Cu;
        // 0x1c8790: 0x26520010  addiu       $s2, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c878c) {
            ctx->pc = 0x1C862Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c862c;
        }
    }
    ctx->pc = 0x1C8794u;
label_1c8794:
    // 0x1c8794: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x1c8794u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1c8798: 0x96a40002  lhu         $a0, 0x2($s5)
    ctx->pc = 0x1c8798u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x1c879c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c879cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1c87a0: 0xafa300c0  sw          $v1, 0xC0($sp)
    ctx->pc = 0x1c87a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 3));
    // 0x1c87a4: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x1c87a4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1c87a8: 0x1460ff5d  bnez        $v1, . + 4 + (-0xA3 << 2)
    ctx->pc = 0x1C87A8u;
    {
        const bool branch_taken_0x1c87a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C87ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C87A8u;
        // 0x1c87ac: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c87a8) {
            ctx->pc = 0x1C8520u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c8520;
        }
    }
    ctx->pc = 0x1C87B0u;
    // 0x1c87b0: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x1C87B0u;
    {
        const bool branch_taken_0x1c87b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C87B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C87B0u;
        // 0x1c87b4: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c87b0) {
            ctx->pc = 0x1C8898u;
            goto label_1c8898;
        }
    }
    ctx->pc = 0x1C87B8u;
label_1c87b8:
    // 0x1c87b8: 0x8ea50008  lw          $a1, 0x8($s5)
    ctx->pc = 0x1c87b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c87bc: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x1c87bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x1c87c0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1c87c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1c87c4: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1c87c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1c87c8: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x1c87c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c87cc: 0x27a90124  addiu       $t1, $sp, 0x124
    ctx->pc = 0x1c87ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
    // 0x1c87d0: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1c87d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1c87d4: 0x27a60128  addiu       $a2, $sp, 0x128
    ctx->pc = 0x1c87d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x1c87d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c87d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c87dc: 0x27be0120  addiu       $fp, $sp, 0x120
    ctx->pc = 0x1c87dcu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1c87e0: 0x238c0  sll         $a3, $v0, 3
    ctx->pc = 0x1c87e0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c87e4: 0x26030002  addiu       $v1, $s0, 0x2
    ctx->pc = 0x1c87e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x1c87e8: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x1c87e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1c87ec: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1c87ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1c87f0: 0xafa40120  sw          $a0, 0x120($sp)
    ctx->pc = 0x1c87f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 4));
    // 0x1c87f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c87f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c87f8: 0x8ea80008  lw          $t0, 0x8($s5)
    ctx->pc = 0x1c87f8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c87fc: 0x228c0  sll         $a1, $v0, 3
    ctx->pc = 0x1c87fcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c8800: 0x26030003  addiu       $v1, $s0, 0x3
    ctx->pc = 0x1c8800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 3));
    // 0x1c8804: 0x27a4012c  addiu       $a0, $sp, 0x12C
    ctx->pc = 0x1c8804u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 300));
    // 0x1c8808: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1c8808u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1c880c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c880cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c8810: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1c8810u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c8814: 0x1071821  addu        $v1, $t0, $a3
    ctx->pc = 0x1c8814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x1c8818: 0xad230000  sw          $v1, 0x0($t1)
    ctx->pc = 0x1c8818u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 3));
    // 0x1c881c: 0x8ea30008  lw          $v1, 0x8($s5)
    ctx->pc = 0x1c881cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c8820: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1c8820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1c8824: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x1c8824u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x1c8828: 0x8ea30008  lw          $v1, 0x8($s5)
    ctx->pc = 0x1c8828u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c882c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1c882cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1c8830: 0x1000ff66  b           . + 4 + (-0x9A << 2)
    ctx->pc = 0x1C8830u;
    {
        const bool branch_taken_0x1c8830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C8834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8830u;
        // 0x1c8834: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8830) {
            ctx->pc = 0x1C85CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c85cc;
        }
    }
    ctx->pc = 0x1C8838u;
label_1c8838:
    // 0x1c8838: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1c8838u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1c883c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c883cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8840: 0xc072be4  jal         func_1CAF90
    ctx->pc = 0x1C8840u;
    SET_GPR_U32(ctx, 31, 0x1C8848u);
    ctx->pc = 0x1C8844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8840u;
    // 0x1c8844: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CAF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAF90u, 0x1C8840u, 0x1C8848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8848u;
label_1c8848:
    // 0x1c8848: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c8848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c884c: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C884Cu;
    {
        const bool branch_taken_0x1c884c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c884c) {
            ctx->pc = 0x1C8858u;
            goto label_1c8858;
        }
    }
    ctx->pc = 0x1C8854u;
    // 0x1c8854: 0x36310001  ori         $s1, $s1, 0x1
    ctx->pc = 0x1c8854u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)1);
label_1c8858:
    // 0x1c8858: 0x27a200d0  addiu       $v0, $sp, 0xD0
    ctx->pc = 0x1c8858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1c885c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1c885cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c8860: 0xc072be4  jal         func_1CAF90
    ctx->pc = 0x1C8860u;
    SET_GPR_U32(ctx, 31, 0x1C8868u);
    ctx->pc = 0x1C8864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8860u;
    // 0x1c8864: 0x24440010  addiu       $a0, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CAF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAF90u, 0x1C8860u, 0x1C8868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8868u;
label_1c8868:
    // 0x1c8868: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c8868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c886c: 0x1443ff66  bne         $v0, $v1, . + 4 + (-0x9A << 2)
    ctx->pc = 0x1C886Cu;
    {
        const bool branch_taken_0x1c886c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c886c) {
            ctx->pc = 0x1C8608u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c8608;
        }
    }
    ctx->pc = 0x1C8874u;
    // 0x1c8874: 0x36310002  ori         $s1, $s1, 0x2
    ctx->pc = 0x1c8874u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2);
    // 0x1c8878: 0x1000ff63  b           . + 4 + (-0x9D << 2)
    ctx->pc = 0x1C8878u;
    {
        const bool branch_taken_0x1c8878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8878) {
            ctx->pc = 0x1C8608u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c8608;
        }
    }
    ctx->pc = 0x1C8880u;
label_1c8880:
    // 0x1c8880: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x1c8880u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1c8884: 0x1440ff81  bnez        $v0, . + 4 + (-0x7F << 2)
    ctx->pc = 0x1C8884u;
    {
        const bool branch_taken_0x1c8884 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c8884) {
            ctx->pc = 0x1C868Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c868c;
        }
    }
    ctx->pc = 0x1C888Cu;
    // 0x1c888c: 0x1000ff7a  b           . + 4 + (-0x86 << 2)
    ctx->pc = 0x1C888Cu;
    {
        const bool branch_taken_0x1c888c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C8890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C888Cu;
        // 0x1c8890: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c888c) {
            ctx->pc = 0x1C8678u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c8678;
        }
    }
    ctx->pc = 0x1C8894u;
label_1c8894:
    // 0x1c8894: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1c8894u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_1c8898:
    // 0x1c8898: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1c8898u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c889c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1c889cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c88a0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1c88a0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c88a4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1c88a4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c88a8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1c88a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c88ac: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1c88acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c88b0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c88b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c88b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c88b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c88b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c88b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c88bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1C88BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C88C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C88BCu;
        // 0x1c88c0: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C88BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C88C4u;
    // 0x1c88c4: 0x0  nop
    ctx->pc = 0x1c88c4u;
    // NOP
    // 0x1c88c8: 0x0  nop
    ctx->pc = 0x1c88c8u;
    // NOP
    // 0x1c88cc: 0x0  nop
    ctx->pc = 0x1c88ccu;
    // NOP
    ctx->pc = 0x1c88d0u;
}
