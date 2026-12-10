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

// Function: sub_001C5850
// Address: 0x1c5850 - 0x1c5c30
void sub_001C5850_0x1c5850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C5850_0x1c5850");
#endif

    switch (ctx->pc) {
        case 0x1c5898u: goto label_1c5898;
        case 0x1c58acu: goto label_1c58ac;
        case 0x1c58c0u: goto label_1c58c0;
        case 0x1c5974u: goto label_1c5974;
        case 0x1c5988u: goto label_1c5988;
        case 0x1c59b0u: goto label_1c59b0;
        case 0x1c59f8u: goto label_1c59f8;
        case 0x1c5a30u: goto label_1c5a30;
        case 0x1c5a48u: goto label_1c5a48;
        case 0x1c5a68u: goto label_1c5a68;
        case 0x1c5a8cu: goto label_1c5a8c;
        case 0x1c5ab0u: goto label_1c5ab0;
        case 0x1c5ae0u: goto label_1c5ae0;
        case 0x1c5af4u: goto label_1c5af4;
        case 0x1c5b30u: goto label_1c5b30;
        case 0x1c5b70u: goto label_1c5b70;
        case 0x1c5b7cu: goto label_1c5b7c;
        case 0x1c5b98u: goto label_1c5b98;
        case 0x1c5ba4u: goto label_1c5ba4;
        case 0x1c5bf8u: goto label_1c5bf8;
        default: break;
    }

    ctx->pc = 0x1c5850u;

    // 0x1c5850: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x1c5850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x1c5854: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x1c5854u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1c5858: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1c5858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1c585c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1c585cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1c5860: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1c5860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1c5864: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1c5864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1c5868: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1c5868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1c586c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1c586cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1c5870: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1c5870u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5874: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1c5874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1c5878: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1c5878u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c587c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c587cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c5880: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x1c5880u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1c5884: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c5884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c5888: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c5888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c588c: 0x8c92000c  lw          $s2, 0xC($a0)
    ctx->pc = 0x1c588cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1c5890: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C5890u;
    SET_GPR_U32(ctx, 31, 0x1C5898u);
    ctx->pc = 0x1C5894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5890u;
    // 0x1c5894: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C5890u, 0x1C5898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5898u;
label_1c5898:
    // 0x1c5898: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c5898u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c589c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c589cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c58a0: 0xdc46a5c0  ld          $a2, -0x5A40($v0)
    ctx->pc = 0x1c58a0u;
    SET_GPR_U64(ctx, 6, FAST_READ64(0x50A5C0u));
    // 0x1c58a4: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C58A4u;
    SET_GPR_U32(ctx, 31, 0x1C58ACu);
    ctx->pc = 0x1C58A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C58A4u;
    // 0x1c58a8: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C58A4u, 0x1C58ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C58ACu;
label_1c58ac:
    // 0x1c58ac: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c58acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c58b0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c58b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c58b4: 0xdc46a5b8  ld          $a2, -0x5A48($v0)
    ctx->pc = 0x1c58b4u;
    SET_GPR_U64(ctx, 6, FAST_READ64(0x50A5B8u));
    // 0x1c58b8: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C58B8u;
    SET_GPR_U32(ctx, 31, 0x1C58C0u);
    ctx->pc = 0x1C58BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C58B8u;
    // 0x1c58bc: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C58B8u, 0x1C58C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C58C0u;
label_1c58c0:
    // 0x1c58c0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1c58c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1c58c4: 0x27a60124  addiu       $a2, $sp, 0x124
    ctx->pc = 0x1c58c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
    // 0x1c58c8: 0xafa3011c  sw          $v1, 0x11C($sp)
    ctx->pc = 0x1c58c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 3));
    // 0x1c58cc: 0x27a50128  addiu       $a1, $sp, 0x128
    ctx->pc = 0x1c58ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x1c58d0: 0x96a30002  lhu         $v1, 0x2($s5)
    ctx->pc = 0x1c58d0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x1c58d4: 0x27a4012c  addiu       $a0, $sp, 0x12C
    ctx->pc = 0x1c58d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 300));
    // 0x1c58d8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c58d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c58dc: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x1c58dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x1c58e0: 0xafa00158  sw          $zero, 0x158($sp)
    ctx->pc = 0x1c58e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 0));
    // 0x1c58e4: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1c58e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1c58e8: 0x7fa30100  sq          $v1, 0x100($sp)
    ctx->pc = 0x1c58e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 3));
    // 0x1c58ec: 0xafa00120  sw          $zero, 0x120($sp)
    ctx->pc = 0x1c58ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 0));
    // 0x1c58f0: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x1c58f0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x1c58f4: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x1c58f4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x1c58f8: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1c58f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x1c58fc: 0xafa0015c  sw          $zero, 0x15C($sp)
    ctx->pc = 0x1c58fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 348), GPR_U32(ctx, 0));
    // 0x1c5900: 0xafa00130  sw          $zero, 0x130($sp)
    ctx->pc = 0x1c5900u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 0));
    // 0x1c5904: 0xacc00010  sw          $zero, 0x10($a2)
    ctx->pc = 0x1c5904u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 0));
    // 0x1c5908: 0xacc00020  sw          $zero, 0x20($a2)
    ctx->pc = 0x1c5908u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 0));
    // 0x1c590c: 0xaca00010  sw          $zero, 0x10($a1)
    ctx->pc = 0x1c590cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 0));
    // 0x1c5910: 0xaca00020  sw          $zero, 0x20($a1)
    ctx->pc = 0x1c5910u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 0));
    // 0x1c5914: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x1c5914u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x1c5918: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x1c5918u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
    // 0x1c591c: 0xafa00160  sw          $zero, 0x160($sp)
    ctx->pc = 0x1c591cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 0));
    // 0x1c5920: 0x102000b5  beqz        $at, . + 4 + (0xB5 << 2)
    ctx->pc = 0x1C5920u;
    {
        const bool branch_taken_0x1c5920 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C5924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5920u;
        // 0x1c5924: 0xafa00140  sw          $zero, 0x140($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5920) {
            ctx->pc = 0x1C5BF8u;
            goto label_1c5bf8;
        }
    }
    ctx->pc = 0x1C5928u;
    // 0x1c5928: 0x27a20140  addiu       $v0, $sp, 0x140
    ctx->pc = 0x1c5928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1c592c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1c592cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5930: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1c5930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1c5934: 0x7fa200f0  sq          $v0, 0xF0($sp)
    ctx->pc = 0x1c5934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 2));
    // 0x1c5938: 0x27a20130  addiu       $v0, $sp, 0x130
    ctx->pc = 0x1c5938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1c593c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1c593cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1c5940: 0x7fa200e0  sq          $v0, 0xE0($sp)
    ctx->pc = 0x1c5940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 2));
    // 0x1c5944: 0x27a20140  addiu       $v0, $sp, 0x140
    ctx->pc = 0x1c5944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1c5948: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x1c5948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x1c594c: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x1c594cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    // 0x1c5950: 0x27a20130  addiu       $v0, $sp, 0x130
    ctx->pc = 0x1c5950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1c5954: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x1c5954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x1c5958: 0x7fa200c0  sq          $v0, 0xC0($sp)
    ctx->pc = 0x1c5958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    // 0x1c595c: 0x27a20140  addiu       $v0, $sp, 0x140
    ctx->pc = 0x1c595cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1c5960: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x1c5960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x1c5964: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x1c5964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x1c5968: 0x27a20130  addiu       $v0, $sp, 0x130
    ctx->pc = 0x1c5968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1c596c: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x1c596cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x1c5970: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x1c5970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
label_1c5974:
    // 0x1c5974: 0x2a210002  slti        $at, $s1, 0x2
    ctx->pc = 0x1c5974u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1c5978: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C5978u;
    {
        const bool branch_taken_0x1c5978 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5978) {
            ctx->pc = 0x1C5988u;
            goto label_1c5988;
        }
    }
    ctx->pc = 0x1C5980u;
    // 0x1c5980: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C5980u;
    {
        const bool branch_taken_0x1c5980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C5984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5980u;
        // 0x1c5984: 0x220b02d  daddu       $s6, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5980) {
            ctx->pc = 0x1C598Cu;
            goto label_1c598c;
        }
    }
    ctx->pc = 0x1C5988u;
label_1c5988:
    // 0x1c5988: 0x24160002  addiu       $s6, $zero, 0x2
    ctx->pc = 0x1c5988u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1c598c:
    // 0x1c598c: 0x12400082  beqz        $s2, . + 4 + (0x82 << 2)
    ctx->pc = 0x1C598Cu;
    {
        const bool branch_taken_0x1c598c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c598c) {
            ctx->pc = 0x1C5B98u;
            goto label_1c5b98;
        }
    }
    ctx->pc = 0x1C5994u;
    // 0x1c5994: 0x96430000  lhu         $v1, 0x0($s2)
    ctx->pc = 0x1c5994u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1c5998: 0x8ea40008  lw          $a0, 0x8($s5)
    ctx->pc = 0x1c5998u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c599c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1c599cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1c59a0: 0x26520002  addiu       $s2, $s2, 0x2
    ctx->pc = 0x1c59a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    // 0x1c59a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c59a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c59a8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1c59a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c59ac: 0x829821  addu        $s3, $a0, $v0
    ctx->pc = 0x1c59acu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1c59b0:
    // 0x1c59b0: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x1c59b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c59b4: 0x161080  sll         $v0, $s6, 2
    ctx->pc = 0x1c59b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x1c59b8: 0x5d1821  addu        $v1, $v0, $sp
    ctx->pc = 0x1c59b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c59bc: 0x27a50110  addiu       $a1, $sp, 0x110
    ctx->pc = 0x1c59bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1c59c0: 0x161100  sll         $v0, $s6, 4
    ctx->pc = 0x1c59c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 4));
    // 0x1c59c4: 0x247e0158  addiu       $fp, $v1, 0x158
    ctx->pc = 0x1c59c4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 3), 344));
    // 0x1c59c8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1c59c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c59cc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1c59ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c59d0: 0x24500120  addiu       $s0, $v0, 0x120
    ctx->pc = 0x1c59d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 288));
    // 0x1c59d4: 0x27a20114  addiu       $v0, $sp, 0x114
    ctx->pc = 0x1c59d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x1c59d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c59d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c59dc: 0xe7a00110  swc1        $f0, 0x110($sp)
    ctx->pc = 0x1c59dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x1c59e0: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x1c59e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c59e4: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1c59e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1c59e8: 0xc6600008  lwc1        $f0, 0x8($s3)
    ctx->pc = 0x1c59e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c59ec: 0x27a20118  addiu       $v0, $sp, 0x118
    ctx->pc = 0x1c59ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x1c59f0: 0xc04f0f0  jal         func_13C3C0
    ctx->pc = 0x1C59F0u;
    SET_GPR_U32(ctx, 31, 0x1C59F8u);
    ctx->pc = 0x1C59F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C59F0u;
    // 0x1c59f4: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C3C0u, 0x1C59F0u, 0x1C59F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C59F8u;
label_1c59f8:
    // 0x1c59f8: 0xe7c00000  swc1        $f0, 0x0($fp)
    ctx->pc = 0x1c59f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    // 0x1c59fc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c59fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5a00: 0xc6620010  lwc1        $f2, 0x10($s3)
    ctx->pc = 0x1c5a00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c5a04: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c5a04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c5a08: 0xc6610014  lwc1        $f1, 0x14($s3)
    ctx->pc = 0x1c5a08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c5a0c: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x1c5a0cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1c5a10: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1c5a10u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1c5a14: 0xe7a00168  swc1        $f0, 0x168($sp)
    ctx->pc = 0x1c5a14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 360), bits); }
    // 0x1c5a18: 0xe7a2016c  swc1        $f2, 0x16C($sp)
    ctx->pc = 0x1c5a18u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 364), bits); }
    // 0x1c5a1c: 0x9fa20168  lwu         $v0, 0x168($sp)
    ctx->pc = 0x1c5a1cu;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 360)));
    // 0x1c5a20: 0x9fa3016c  lwu         $v1, 0x16C($sp)
    ctx->pc = 0x1c5a20u;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 29), 364)));
    // 0x1c5a24: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1c5a24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1c5a28: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C5A28u;
    SET_GPR_U32(ctx, 31, 0x1C5A30u);
    ctx->pc = 0x1C5A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5A28u;
    // 0x1c5a2c: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C5A28u, 0x1C5A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5A30u;
label_1c5a30:
    // 0x1c5a30: 0x9263000c  lbu         $v1, 0xC($s3)
    ctx->pc = 0x1c5a30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x1c5a34: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c5a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c5a38: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C5A38u;
    {
        const bool branch_taken_0x1c5a38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c5a38) {
            ctx->pc = 0x1C5A48u;
            goto label_1c5a48;
        }
    }
    ctx->pc = 0x1C5A40u;
    // 0x1c5a40: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C5A40u;
    {
        const bool branch_taken_0x1c5a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C5A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5A40u;
        // 0x1c5a44: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5a40) {
            ctx->pc = 0x1C5A4Cu;
            goto label_1c5a4c;
        }
    }
    ctx->pc = 0x1C5A48u;
label_1c5a48:
    // 0x1c5a48: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x1c5a48u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
label_1c5a4c:
    // 0x1c5a4c: 0x9263000d  lbu         $v1, 0xD($s3)
    ctx->pc = 0x1c5a4cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 13)));
    // 0x1c5a50: 0xa3a20150  sb          $v0, 0x150($sp)
    ctx->pc = 0x1c5a50u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 336), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c5a54: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c5a54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c5a58: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C5A58u;
    {
        const bool branch_taken_0x1c5a58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c5a58) {
            ctx->pc = 0x1C5A68u;
            goto label_1c5a68;
        }
    }
    ctx->pc = 0x1C5A60u;
    // 0x1c5a60: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C5A60u;
    {
        const bool branch_taken_0x1c5a60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C5A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5A60u;
        // 0x1c5a64: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5a60) {
            ctx->pc = 0x1C5A6Cu;
            goto label_1c5a6c;
        }
    }
    ctx->pc = 0x1C5A68u;
label_1c5a68:
    // 0x1c5a68: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1c5a68u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_1c5a6c:
    // 0x1c5a6c: 0x27a20151  addiu       $v0, $sp, 0x151
    ctx->pc = 0x1c5a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 337));
    // 0x1c5a70: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1c5a70u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c5a74: 0x9263000e  lbu         $v1, 0xE($s3)
    ctx->pc = 0x1c5a74u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 14)));
    // 0x1c5a78: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c5a78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c5a7c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C5A7Cu;
    {
        const bool branch_taken_0x1c5a7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c5a7c) {
            ctx->pc = 0x1C5A8Cu;
            goto label_1c5a8c;
        }
    }
    ctx->pc = 0x1C5A84u;
    // 0x1c5a84: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C5A84u;
    {
        const bool branch_taken_0x1c5a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C5A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5A84u;
        // 0x1c5a88: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5a84) {
            ctx->pc = 0x1C5A90u;
            goto label_1c5a90;
        }
    }
    ctx->pc = 0x1C5A8Cu;
label_1c5a8c:
    // 0x1c5a8c: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1c5a8cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_1c5a90:
    // 0x1c5a90: 0x27a20152  addiu       $v0, $sp, 0x152
    ctx->pc = 0x1c5a90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 338));
    // 0x1c5a94: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1c5a94u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c5a98: 0x9263000f  lbu         $v1, 0xF($s3)
    ctx->pc = 0x1c5a98u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 15)));
    // 0x1c5a9c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c5a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c5aa0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C5AA0u;
    {
        const bool branch_taken_0x1c5aa0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c5aa0) {
            ctx->pc = 0x1C5AB0u;
            goto label_1c5ab0;
        }
    }
    ctx->pc = 0x1C5AA8u;
    // 0x1c5aa8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C5AA8u;
    {
        const bool branch_taken_0x1c5aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C5AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5AA8u;
        // 0x1c5aac: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5aa8) {
            ctx->pc = 0x1C5AB4u;
            goto label_1c5ab4;
        }
    }
    ctx->pc = 0x1C5AB0u;
label_1c5ab0:
    // 0x1c5ab0: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1c5ab0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_1c5ab4:
    // 0x1c5ab4: 0xc7c00000  lwc1        $f0, 0x0($fp)
    ctx->pc = 0x1c5ab4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c5ab8: 0x27a20153  addiu       $v0, $sp, 0x153
    ctx->pc = 0x1c5ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 339));
    // 0x1c5abc: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1c5abcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c5ac0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c5ac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5ac4: 0x27a20154  addiu       $v0, $sp, 0x154
    ctx->pc = 0x1c5ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 340));
    // 0x1c5ac8: 0xe7a00164  swc1        $f0, 0x164($sp)
    ctx->pc = 0x1c5ac8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 356), bits); }
    // 0x1c5acc: 0x8fa30164  lw          $v1, 0x164($sp)
    ctx->pc = 0x1c5accu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
    // 0x1c5ad0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1c5ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1c5ad4: 0xdfa60150  ld          $a2, 0x150($sp)
    ctx->pc = 0x1c5ad4u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1c5ad8: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C5AD8u;
    SET_GPR_U32(ctx, 31, 0x1C5AE0u);
    ctx->pc = 0x1C5ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5AD8u;
    // 0x1c5adc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C5AD8u, 0x1C5AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5AE0u;
label_1c5ae0:
    // 0x1c5ae0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1c5ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c5ae4: 0x27a50120  addiu       $a1, $sp, 0x120
    ctx->pc = 0x1c5ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1c5ae8: 0x27a60158  addiu       $a2, $sp, 0x158
    ctx->pc = 0x1c5ae8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 344));
    // 0x1c5aec: 0xc072c20  jal         func_1CB080
    ctx->pc = 0x1C5AECu;
    SET_GPR_U32(ctx, 31, 0x1C5AF4u);
    ctx->pc = 0x1C5AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5AECu;
    // 0x1c5af0: 0x24130004  addiu       $s3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CB080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CB080u, 0x1C5AECu, 0x1C5AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5AF4u;
label_1c5af4:
    // 0x1c5af4: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C5AF4u;
    {
        const bool branch_taken_0x1c5af4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c5af4) {
            ctx->pc = 0x1C5B00u;
            goto label_1c5b00;
        }
    }
    ctx->pc = 0x1C5AFCu;
    // 0x1c5afc: 0x2413000c  addiu       $s3, $zero, 0xC
    ctx->pc = 0x1c5afcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1c5b00:
    // 0x1c5b00: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x1c5b00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1c5b04: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1C5B04u;
    {
        const bool branch_taken_0x1c5b04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c5b04) {
            ctx->pc = 0x1C5B3Cu;
            goto label_1c5b3c;
        }
    }
    ctx->pc = 0x1C5B0Cu;
    // 0x1c5b0c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c5b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c5b10: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c5b10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c5b14: 0x9042a581  lbu         $v0, -0x5A7F($v0)
    ctx->pc = 0x1c5b14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x50A581u));
    // 0x1c5b18: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C5B18u;
    {
        const bool branch_taken_0x1c5b18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c5b18) {
            ctx->pc = 0x1C5B3Cu;
            goto label_1c5b3c;
        }
    }
    ctx->pc = 0x1C5B20u;
    // 0x1c5b20: 0x96a20000  lhu         $v0, 0x0($s5)
    ctx->pc = 0x1c5b20u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1c5b24: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x1c5b24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1c5b28: 0xc072b64  jal         func_1CAD90
    ctx->pc = 0x1C5B28u;
    SET_GPR_U32(ctx, 31, 0x1C5B30u);
    ctx->pc = 0x1C5B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5B28u;
    // 0x1c5b2c: 0x30450100  andi        $a1, $v0, 0x100 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CAD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAD90u, 0x1C5B28u, 0x1C5B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5B30u;
label_1c5b30:
    // 0x1c5b30: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C5B30u;
    {
        const bool branch_taken_0x1c5b30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c5b30) {
            ctx->pc = 0x1C5B3Cu;
            goto label_1c5b3c;
        }
    }
    ctx->pc = 0x1C5B38u;
    // 0x1c5b38: 0x2413000c  addiu       $s3, $zero, 0xC
    ctx->pc = 0x1c5b38u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1c5b3c:
    // 0x1c5b3c: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x1c5b3cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1c5b40: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1c5b40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5b44: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x1c5b44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1c5b48: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c5b48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5b4c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x1c5b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1c5b50: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x1c5b50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1c5b54: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1c5b54u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1c5b58: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1c5b58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1c5b5c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1c5b5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1c5b60: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x1c5b60u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x1c5b64: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x1c5b64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x1c5b68: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C5B68u;
    SET_GPR_U32(ctx, 31, 0x1C5B70u);
    ctx->pc = 0x1C5B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5B68u;
    // 0x1c5b6c: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C5B68u, 0x1C5B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5B70u;
label_1c5b70:
    // 0x1c5b70: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1c5b70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c5b74: 0x12c3000b  beq         $s6, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1C5B74u;
    {
        const bool branch_taken_0x1c5b74 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c5b74) {
            ctx->pc = 0x1C5BA4u;
            goto label_1c5ba4;
        }
    }
    ctx->pc = 0x1C5B7Cu;
label_1c5b7c:
    // 0x1c5b7c: 0x7ba30100  lq          $v1, 0x100($sp)
    ctx->pc = 0x1c5b7cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1c5b80: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1c5b80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1c5b84: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x1c5b84u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1c5b88: 0x1460ff7a  bnez        $v1, . + 4 + (-0x86 << 2)
    ctx->pc = 0x1C5B88u;
    {
        const bool branch_taken_0x1c5b88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C5B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5B88u;
        // 0x1c5b8c: 0x26f70018  addiu       $s7, $s7, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5b88) {
            ctx->pc = 0x1C5974u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c5974;
        }
    }
    ctx->pc = 0x1C5B90u;
    // 0x1c5b90: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1C5B90u;
    {
        const bool branch_taken_0x1c5b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C5B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5B90u;
        // 0x1c5b94: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5b90) {
            ctx->pc = 0x1C5BFCu;
            goto label_1c5bfc;
        }
    }
    ctx->pc = 0x1C5B98u;
label_1c5b98:
    // 0x1c5b98: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x1c5b98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c5b9c: 0x1000ff84  b           . + 4 + (-0x7C << 2)
    ctx->pc = 0x1C5B9Cu;
    {
        const bool branch_taken_0x1c5b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C5BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5B9Cu;
        // 0x1c5ba0: 0x579821  addu        $s3, $v0, $s7 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5b9c) {
            ctx->pc = 0x1C59B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c59b0;
        }
    }
    ctx->pc = 0x1C5BA4u;
label_1c5ba4:
    // 0x1c5ba4: 0x27a30140  addiu       $v1, $sp, 0x140
    ctx->pc = 0x1c5ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1c5ba8: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x1c5ba8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c5bac: 0x27a30160  addiu       $v1, $sp, 0x160
    ctx->pc = 0x1c5bacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1c5bb0: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1c5bb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c5bb4: 0x7ba300f0  lq          $v1, 0xF0($sp)
    ctx->pc = 0x1c5bb4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1c5bb8: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x1c5bb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c5bbc: 0x7ba300d0  lq          $v1, 0xD0($sp)
    ctx->pc = 0x1c5bbcu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1c5bc0: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x1c5bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c5bc4: 0x7ba300b0  lq          $v1, 0xB0($sp)
    ctx->pc = 0x1c5bc4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1c5bc8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1c5bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c5bcc: 0x27a30130  addiu       $v1, $sp, 0x130
    ctx->pc = 0x1c5bccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1c5bd0: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x1c5bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
    // 0x1c5bd4: 0x27a3015c  addiu       $v1, $sp, 0x15C
    ctx->pc = 0x1c5bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 348));
    // 0x1c5bd8: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1c5bd8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1c5bdc: 0x7ba300e0  lq          $v1, 0xE0($sp)
    ctx->pc = 0x1c5bdcu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1c5be0: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x1c5be0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
    // 0x1c5be4: 0x7ba300c0  lq          $v1, 0xC0($sp)
    ctx->pc = 0x1c5be4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1c5be8: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x1c5be8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x1c5bec: 0x7ba300a0  lq          $v1, 0xA0($sp)
    ctx->pc = 0x1c5becu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1c5bf0: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x1C5BF0u;
    {
        const bool branch_taken_0x1c5bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C5BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5BF0u;
        // 0x1c5bf4: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5bf0) {
            ctx->pc = 0x1C5B7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c5b7c;
        }
    }
    ctx->pc = 0x1C5BF8u;
label_1c5bf8:
    // 0x1c5bf8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1c5bf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_1c5bfc:
    // 0x1c5bfc: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1c5bfcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c5c00: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1c5c00u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c5c04: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1c5c04u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c5c08: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1c5c08u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c5c0c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1c5c0cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c5c10: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1c5c10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c5c14: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c5c14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c5c18: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c5c18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c5c1c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c5c1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c5c20: 0x3e00008  jr          $ra
    ctx->pc = 0x1C5C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C5C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5C20u;
        // 0x1c5c24: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C5C20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C5C28u;
    // 0x1c5c28: 0x0  nop
    ctx->pc = 0x1c5c28u;
    // NOP
    // 0x1c5c2c: 0x0  nop
    ctx->pc = 0x1c5c2cu;
    // NOP
    ctx->pc = 0x1c5c30u;
}
