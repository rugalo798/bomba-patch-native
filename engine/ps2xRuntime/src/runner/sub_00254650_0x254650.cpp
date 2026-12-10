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

// Function: sub_00254650
// Address: 0x254650 - 0x254a40
void sub_00254650_0x254650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00254650_0x254650");
#endif

    switch (ctx->pc) {
        case 0x254674u: goto label_254674;
        case 0x254690u: goto label_254690;
        case 0x2546b4u: goto label_2546b4;
        case 0x2546c4u: goto label_2546c4;
        case 0x2546dcu: goto label_2546dc;
        case 0x2546f4u: goto label_2546f4;
        case 0x25470cu: goto label_25470c;
        case 0x254714u: goto label_254714;
        case 0x254728u: goto label_254728;
        case 0x254734u: goto label_254734;
        case 0x254768u: goto label_254768;
        case 0x254778u: goto label_254778;
        case 0x25478cu: goto label_25478c;
        case 0x25479cu: goto label_25479c;
        case 0x2547acu: goto label_2547ac;
        case 0x2547b8u: goto label_2547b8;
        case 0x2547c8u: goto label_2547c8;
        case 0x2547d4u: goto label_2547d4;
        case 0x2547e0u: goto label_2547e0;
        case 0x2547e8u: goto label_2547e8;
        case 0x2547f4u: goto label_2547f4;
        case 0x25480cu: goto label_25480c;
        case 0x25481cu: goto label_25481c;
        case 0x25483cu: goto label_25483c;
        case 0x25484cu: goto label_25484c;
        case 0x254854u: goto label_254854;
        case 0x254864u: goto label_254864;
        case 0x25487cu: goto label_25487c;
        case 0x254894u: goto label_254894;
        case 0x2548a4u: goto label_2548a4;
        case 0x254918u: goto label_254918;
        case 0x254924u: goto label_254924;
        case 0x25492cu: goto label_25492c;
        case 0x254958u: goto label_254958;
        case 0x254970u: goto label_254970;
        case 0x254980u: goto label_254980;
        case 0x254990u: goto label_254990;
        case 0x25499cu: goto label_25499c;
        case 0x2549a4u: goto label_2549a4;
        case 0x2549b0u: goto label_2549b0;
        case 0x2549b8u: goto label_2549b8;
        case 0x2549c8u: goto label_2549c8;
        case 0x2549d0u: goto label_2549d0;
        case 0x2549d8u: goto label_2549d8;
        default: break;
    }

    ctx->pc = 0x254650u;

    // 0x254650: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x254650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x254654: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x254654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x254658: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x254658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x25465c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x25465cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x254660: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x254660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x254664: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x254664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x254668: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x254668u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25466c: 0x3c100057  lui         $s0, 0x57
    ctx->pc = 0x25466cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
    // 0x254670: 0x2610cc00  addiu       $s0, $s0, -0x3400
    ctx->pc = 0x254670u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294953984));
label_254674:
    // 0x254674: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x254674u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x254678: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x254678u;
    {
        const bool branch_taken_0x254678 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x254678) {
            ctx->pc = 0x254698u;
            goto label_254698;
        }
    }
    ctx->pc = 0x254680u;
    // 0x254680: 0x92020015  lbu         $v0, 0x15($s0)
    ctx->pc = 0x254680u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 21)));
    // 0x254684: 0x104000d0  beqz        $v0, . + 4 + (0xD0 << 2)
    ctx->pc = 0x254684u;
    {
        const bool branch_taken_0x254684 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x254684) {
            ctx->pc = 0x2549C8u;
            goto label_2549c8;
        }
    }
    ctx->pc = 0x25468Cu;
    // 0x25468c: 0x0  nop
    ctx->pc = 0x25468cu;
    // NOP
label_254690:
    // 0x254690: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x254690u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x254694: 0x0  nop
    ctx->pc = 0x254694u;
    // NOP
label_254698:
    // 0x254698: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x254698u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x25469c: 0x2a220005  slti        $v0, $s1, 0x5
    ctx->pc = 0x25469cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x2546a0: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x2546A0u;
    {
        const bool branch_taken_0x2546a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2546A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2546A0u;
        // 0x2546a4: 0x26100018  addiu       $s0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2546a0) {
            ctx->pc = 0x254674u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254674;
        }
    }
    ctx->pc = 0x2546A8u;
    // 0x2546a8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2546a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2546ac: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x2546ACu;
    SET_GPR_U32(ctx, 31, 0x2546B4u);
    ctx->pc = 0x2546B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2546ACu;
    // 0x2546b0: 0x8c44cc00  lw          $a0, -0x3400($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953984)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x2546ACu, 0x2546B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2546B4u;
label_2546b4:
    // 0x2546b4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2546b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2546b8: 0xac62cc04  sw          $v0, -0x33FC($v1)
    ctx->pc = 0x2546b8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x56CC04u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CC04u, _value); } while (0);
    // 0x2546bc: 0xc05024c  jal         func_140930
    ctx->pc = 0x2546BCu;
    SET_GPR_U32(ctx, 31, 0x2546C4u);
    ctx->pc = 0x2546C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2546BCu;
    // 0x2546c0: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140930u, 0x2546BCu, 0x2546C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2546C4u;
label_2546c4:
    // 0x2546c4: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2546c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2546c8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2546c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2546cc: 0xa482cc10  sh          $v0, -0x33F0($a0)
    ctx->pc = 0x2546ccu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x56CC10u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56CC10u, _value); } while (0);
    // 0x2546d0: 0x8c62cc04  lw          $v0, -0x33FC($v1)
    ctx->pc = 0x2546d0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56CC04u));
    // 0x2546d4: 0xc050248  jal         func_140920
    ctx->pc = 0x2546D4u;
    SET_GPR_U32(ctx, 31, 0x2546DCu);
    ctx->pc = 0x2546D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2546D4u;
    // 0x2546d8: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140920u, 0x2546D4u, 0x2546DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2546DCu;
label_2546dc:
    // 0x2546dc: 0x3c100057  lui         $s0, 0x57
    ctx->pc = 0x2546dcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
    // 0x2546e0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2546e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2546e4: 0x2610cc18  addiu       $s0, $s0, -0x33E8
    ctx->pc = 0x2546e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294954008));
    // 0x2546e8: 0xa462cc12  sh          $v0, -0x33EE($v1)
    ctx->pc = 0x2546e8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x56CC12u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56CC12u, _value); } while (0);
    // 0x2546ec: 0xc09562c  jal         func_2558B0
    ctx->pc = 0x2546ECu;
    SET_GPR_U32(ctx, 31, 0x2546F4u);
    ctx->pc = 0x2546F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2546ECu;
    // 0x2546f0: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2558B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2558B0u, 0x2546ECu, 0x2546F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2546F4u;
label_2546f4:
    // 0x2546f4: 0x86070010  lh          $a3, 0x10($s0)
    ctx->pc = 0x2546f4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2546f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2546f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2546fc: 0x86080012  lh          $t0, 0x12($s0)
    ctx->pc = 0x2546fcu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x254700: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x254700u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x254704: 0xc053298  jal         func_14CA60
    ctx->pc = 0x254704u;
    SET_GPR_U32(ctx, 31, 0x25470Cu);
    ctx->pc = 0x254708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254704u;
    // 0x254708: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x254704u, 0x25470Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25470Cu;
label_25470c:
    // 0x25470c: 0xc077478  jal         func_1DD1E0
    ctx->pc = 0x25470Cu;
    SET_GPR_U32(ctx, 31, 0x254714u);
    ctx->pc = 0x254710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25470Cu;
    // 0x254710: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD1E0u, 0x25470Cu, 0x254714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254714u;
label_254714:
    // 0x254714: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x254714u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x254718: 0x86030010  lh          $v1, 0x10($s0)
    ctx->pc = 0x254718u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x25471c: 0x86020012  lh          $v0, 0x12($s0)
    ctx->pc = 0x25471cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x254720: 0xc053d14  jal         func_14F450
    ctx->pc = 0x254720u;
    SET_GPR_U32(ctx, 31, 0x254728u);
    ctx->pc = 0x254724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254720u;
    // 0x254724: 0x622018  mult        $a0, $v1, $v0 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x254720u, 0x254728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254728u;
label_254728:
    // 0x254728: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x254728u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x25472c: 0xc053d14  jal         func_14F450
    ctx->pc = 0x25472Cu;
    SET_GPR_U32(ctx, 31, 0x254734u);
    ctx->pc = 0x254730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25472Cu;
    // 0x254730: 0x24040400  addiu       $a0, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x25472Cu, 0x254734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254734u;
label_254734:
    // 0x254734: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x254734u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x254738: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x254738u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25473c: 0x86040010  lh          $a0, 0x10($s0)
    ctx->pc = 0x25473cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x254740: 0x86030012  lh          $v1, 0x12($s0)
    ctx->pc = 0x254740u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x254744: 0x8c42cc04  lw          $v0, -0x33FC($v0)
    ctx->pc = 0x254744u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56CC04u));
    // 0x254748: 0xa7a00050  sh          $zero, 0x50($sp)
    ctx->pc = 0x254748u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 80), (uint16_t)GPR_U32(ctx, 0));
    // 0x25474c: 0xa7a00052  sh          $zero, 0x52($sp)
    ctx->pc = 0x25474cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 82), (uint16_t)GPR_U32(ctx, 0));
    // 0x254750: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x254750u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x254754: 0xa7a40054  sh          $a0, 0x54($sp)
    ctx->pc = 0x254754u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 4));
    // 0x254758: 0xa7a30056  sh          $v1, 0x56($sp)
    ctx->pc = 0x254758u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 86), (uint16_t)GPR_U32(ctx, 3));
    // 0x25475c: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x25475cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x254760: 0xc0524fc  jal         func_1493F0
    ctx->pc = 0x254760u;
    SET_GPR_U32(ctx, 31, 0x254768u);
    ctx->pc = 0x254764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254760u;
    // 0x254764: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1493F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1493F0u, 0x254760u, 0x254768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254768u;
label_254768:
    // 0x254768: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x254768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x25476c: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x25476cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x254770: 0xc053140  jal         func_14C500
    ctx->pc = 0x254770u;
    SET_GPR_U32(ctx, 31, 0x254778u);
    ctx->pc = 0x254774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254770u;
    // 0x254774: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C500u, 0x254770u, 0x254778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254778u;
label_254778:
    // 0x254778: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x254778u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25477c: 0x8c42cc04  lw          $v0, -0x33FC($v0)
    ctx->pc = 0x25477cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56CC04u));
    // 0x254780: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x254780u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x254784: 0xc052400  jal         func_149000
    ctx->pc = 0x254784u;
    SET_GPR_U32(ctx, 31, 0x25478Cu);
    ctx->pc = 0x254788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254784u;
    // 0x254788: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x149000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149000u, 0x254784u, 0x25478Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25478Cu;
label_25478c:
    // 0x25478c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x25478cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x254790: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x254790u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x254794: 0xc052300  jal         func_148C00
    ctx->pc = 0x254794u;
    SET_GPR_U32(ctx, 31, 0x25479Cu);
    ctx->pc = 0x254798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254794u;
    // 0x254798: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148C00u, 0x254794u, 0x25479Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25479Cu;
label_25479c:
    // 0x25479c: 0x3c100057  lui         $s0, 0x57
    ctx->pc = 0x25479cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
    // 0x2547a0: 0x2610cc30  addiu       $s0, $s0, -0x33D0
    ctx->pc = 0x2547a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294954032));
    // 0x2547a4: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x2547A4u;
    SET_GPR_U32(ctx, 31, 0x2547ACu);
    ctx->pc = 0x2547A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2547A4u;
    // 0x2547a8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x2547A4u, 0x2547ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2547ACu;
label_2547ac:
    // 0x2547ac: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x2547acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x2547b0: 0xc05024c  jal         func_140930
    ctx->pc = 0x2547B0u;
    SET_GPR_U32(ctx, 31, 0x2547B8u);
    ctx->pc = 0x2547B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2547B0u;
    // 0x2547b4: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140930u, 0x2547B0u, 0x2547B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2547B8u;
label_2547b8:
    // 0x2547b8: 0xa6020010  sh          $v0, 0x10($s0)
    ctx->pc = 0x2547b8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 16), (uint16_t)GPR_U32(ctx, 2));
    // 0x2547bc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2547bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2547c0: 0xc050248  jal         func_140920
    ctx->pc = 0x2547C0u;
    SET_GPR_U32(ctx, 31, 0x2547C8u);
    ctx->pc = 0x2547C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2547C0u;
    // 0x2547c4: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140920u, 0x2547C0u, 0x2547C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2547C8u;
label_2547c8:
    // 0x2547c8: 0xa6020012  sh          $v0, 0x12($s0)
    ctx->pc = 0x2547c8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 18), (uint16_t)GPR_U32(ctx, 2));
    // 0x2547cc: 0xc053d14  jal         func_14F450
    ctx->pc = 0x2547CCu;
    SET_GPR_U32(ctx, 31, 0x2547D4u);
    ctx->pc = 0x2547D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2547CCu;
    // 0x2547d0: 0x24040400  addiu       $a0, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x2547CCu, 0x2547D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2547D4u;
label_2547d4:
    // 0x2547d4: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x2547d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x2547d8: 0xc09543c  jal         func_2550F0
    ctx->pc = 0x2547D8u;
    SET_GPR_U32(ctx, 31, 0x2547E0u);
    ctx->pc = 0x2547DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2547D8u;
    // 0x2547dc: 0x27a4005c  addiu       $a0, $sp, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2550F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2550F0u, 0x2547D8u, 0x2547E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2547E0u;
label_2547e0:
    // 0x2547e0: 0xc095438  jal         func_2550E0
    ctx->pc = 0x2547E0u;
    SET_GPR_U32(ctx, 31, 0x2547E8u);
    ctx->pc = 0x2550E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2550E0u, 0x2547E0u, 0x2547E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2547E8u;
label_2547e8:
    // 0x2547e8: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x2547e8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2547ec: 0xc053d14  jal         func_14F450
    ctx->pc = 0x2547ECu;
    SET_GPR_U32(ctx, 31, 0x2547F4u);
    ctx->pc = 0x2547F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2547ECu;
    // 0x2547f0: 0x24040400  addiu       $a0, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x2547ECu, 0x2547F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2547F4u;
label_2547f4:
    // 0x2547f4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2547f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2547f8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2547f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2547fc: 0x8c42cc04  lw          $v0, -0x33FC($v0)
    ctx->pc = 0x2547fcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56CC04u));
    // 0x254800: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x254800u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x254804: 0xc052400  jal         func_149000
    ctx->pc = 0x254804u;
    SET_GPR_U32(ctx, 31, 0x25480Cu);
    ctx->pc = 0x254808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254804u;
    // 0x254808: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x149000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149000u, 0x254804u, 0x25480Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25480Cu;
label_25480c:
    // 0x25480c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x25480cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x254810: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x254810u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x254814: 0xc052400  jal         func_149000
    ctx->pc = 0x254814u;
    SET_GPR_U32(ctx, 31, 0x25481Cu);
    ctx->pc = 0x254818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254814u;
    // 0x254818: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x149000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149000u, 0x254814u, 0x25481Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25481Cu;
label_25481c:
    // 0x25481c: 0x3242ffff  andi        $v0, $s2, 0xFFFF
    ctx->pc = 0x25481cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x254820: 0x93a3005c  lbu         $v1, 0x5C($sp)
    ctx->pc = 0x254820u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x254824: 0x23080  sll         $a2, $v0, 2
    ctx->pc = 0x254824u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x254828: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x254828u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x25482c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x25482cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x254830: 0x2232821  addu        $a1, $s1, $v1
    ctx->pc = 0x254830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x254834: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x254834u;
    SET_GPR_U32(ctx, 31, 0x25483Cu);
    ctx->pc = 0x254838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254834u;
    // 0x254838: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x254834u, 0x25483Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25483Cu;
label_25483c:
    // 0x25483c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x25483cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x254840: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x254840u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x254844: 0xc052300  jal         func_148C00
    ctx->pc = 0x254844u;
    SET_GPR_U32(ctx, 31, 0x25484Cu);
    ctx->pc = 0x254848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254844u;
    // 0x254848: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148C00u, 0x254844u, 0x25484Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25484Cu;
label_25484c:
    // 0x25484c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x25484Cu;
    SET_GPR_U32(ctx, 31, 0x254854u);
    ctx->pc = 0x254850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25484Cu;
    // 0x254850: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x25484Cu, 0x254854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254854u;
label_254854:
    // 0x254854: 0x3c100057  lui         $s0, 0x57
    ctx->pc = 0x254854u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
    // 0x254858: 0x2610cc48  addiu       $s0, $s0, -0x33B8
    ctx->pc = 0x254858u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294954056));
    // 0x25485c: 0xc09562c  jal         func_2558B0
    ctx->pc = 0x25485Cu;
    SET_GPR_U32(ctx, 31, 0x254864u);
    ctx->pc = 0x254860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25485Cu;
    // 0x254860: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2558B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2558B0u, 0x25485Cu, 0x254864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254864u;
label_254864:
    // 0x254864: 0x86070010  lh          $a3, 0x10($s0)
    ctx->pc = 0x254864u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x254868: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x254868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25486c: 0x86080012  lh          $t0, 0x12($s0)
    ctx->pc = 0x25486cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x254870: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x254870u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x254874: 0xc053298  jal         func_14CA60
    ctx->pc = 0x254874u;
    SET_GPR_U32(ctx, 31, 0x25487Cu);
    ctx->pc = 0x254878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254874u;
    // 0x254878: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x254874u, 0x25487Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25487Cu;
label_25487c:
    // 0x25487c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x25487cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254880: 0x86030010  lh          $v1, 0x10($s0)
    ctx->pc = 0x254880u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x254884: 0x86020012  lh          $v0, 0x12($s0)
    ctx->pc = 0x254884u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x254888: 0x622018  mult        $a0, $v1, $v0
    ctx->pc = 0x254888u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x25488c: 0xc053d10  jal         func_14F440
    ctx->pc = 0x25488Cu;
    SET_GPR_U32(ctx, 31, 0x254894u);
    ctx->pc = 0x254890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25488Cu;
    // 0x254890: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x25488Cu, 0x254894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254894u;
label_254894:
    // 0x254894: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x254894u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x254898: 0x24040100  addiu       $a0, $zero, 0x100
    ctx->pc = 0x254898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x25489c: 0xc053d10  jal         func_14F440
    ctx->pc = 0x25489Cu;
    SET_GPR_U32(ctx, 31, 0x2548A4u);
    ctx->pc = 0x2548A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25489Cu;
    // 0x2548a0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x25489Cu, 0x2548A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2548A4u;
label_2548a4:
    // 0x2548a4: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x2548a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x2548a8: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x2548a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2548ac: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x2548acu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2548b0: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x2548b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x2548b4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x2548b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2548b8: 0xa0400001  sb          $zero, 0x1($v0)
    ctx->pc = 0x2548b8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x2548bc: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x2548bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2548c0: 0xa0400002  sb          $zero, 0x2($v0)
    ctx->pc = 0x2548c0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x2548c4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x2548c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2548c8: 0xa0400003  sb          $zero, 0x3($v0)
    ctx->pc = 0x2548c8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x2548cc: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x2548ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2548d0: 0xa0450004  sb          $a1, 0x4($v0)
    ctx->pc = 0x2548d0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 5));
    // 0x2548d4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x2548d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2548d8: 0xa0450005  sb          $a1, 0x5($v0)
    ctx->pc = 0x2548d8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 5));
    // 0x2548dc: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x2548dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2548e0: 0xa0450006  sb          $a1, 0x6($v0)
    ctx->pc = 0x2548e0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 5));
    // 0x2548e4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x2548e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2548e8: 0xa0430007  sb          $v1, 0x7($v0)
    ctx->pc = 0x2548e8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 3));
    // 0x2548ec: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x2548ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2548f0: 0xa0400008  sb          $zero, 0x8($v0)
    ctx->pc = 0x2548f0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x2548f4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x2548f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2548f8: 0xa0400009  sb          $zero, 0x9($v0)
    ctx->pc = 0x2548f8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x2548fc: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x2548fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x254900: 0xa040000a  sb          $zero, 0xA($v0)
    ctx->pc = 0x254900u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x254904: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x254904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x254908: 0xa043000b  sb          $v1, 0xB($v0)
    ctx->pc = 0x254908u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 11), (uint8_t)GPR_U32(ctx, 3));
    // 0x25490c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x25490cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x254910: 0xc053140  jal         func_14C500
    ctx->pc = 0x254910u;
    SET_GPR_U32(ctx, 31, 0x254918u);
    ctx->pc = 0x254914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254910u;
    // 0x254914: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C500u, 0x254910u, 0x254918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254918u;
label_254918:
    // 0x254918: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x254918u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x25491c: 0xc052300  jal         func_148C00
    ctx->pc = 0x25491Cu;
    SET_GPR_U32(ctx, 31, 0x254924u);
    ctx->pc = 0x254920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25491Cu;
    // 0x254920: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148C00u, 0x25491Cu, 0x254924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254924u;
label_254924:
    // 0x254924: 0xc077478  jal         func_1DD1E0
    ctx->pc = 0x254924u;
    SET_GPR_U32(ctx, 31, 0x25492Cu);
    ctx->pc = 0x254928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254924u;
    // 0x254928: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD1E0u, 0x254924u, 0x25492Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25492Cu;
label_25492c:
    // 0x25492c: 0x3c120057  lui         $s2, 0x57
    ctx->pc = 0x25492cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)87 << 16));
    // 0x254930: 0x3c110057  lui         $s1, 0x57
    ctx->pc = 0x254930u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)87 << 16));
    // 0x254934: 0x2631cc18  addiu       $s1, $s1, -0x33E8
    ctx->pc = 0x254934u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294954008));
    // 0x254938: 0x2652cc60  addiu       $s2, $s2, -0x33A0
    ctx->pc = 0x254938u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294954080));
    // 0x25493c: 0x86270010  lh          $a3, 0x10($s1)
    ctx->pc = 0x25493cu;
    SET_GPR_S32(ctx, 7, (int16_t)FAST_READ16(0x56CC28u));
    // 0x254940: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x254940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254944: 0x86280012  lh          $t0, 0x12($s1)
    ctx->pc = 0x254944u;
    SET_GPR_S32(ctx, 8, (int16_t)FAST_READ16(0x56CC2Au));
    // 0x254948: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x254948u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25494c: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x25494cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x56CC60u));
    // 0x254950: 0xc053298  jal         func_14CA60
    ctx->pc = 0x254950u;
    SET_GPR_U32(ctx, 31, 0x254958u);
    ctx->pc = 0x254954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254950u;
    // 0x254954: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x254950u, 0x254958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254958u;
label_254958:
    // 0x254958: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x254958u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25495c: 0x86230010  lh          $v1, 0x10($s1)
    ctx->pc = 0x25495cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x254960: 0x86220012  lh          $v0, 0x12($s1)
    ctx->pc = 0x254960u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 18)));
    // 0x254964: 0x622018  mult        $a0, $v1, $v0
    ctx->pc = 0x254964u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x254968: 0xc053d10  jal         func_14F440
    ctx->pc = 0x254968u;
    SET_GPR_U32(ctx, 31, 0x254970u);
    ctx->pc = 0x25496Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254968u;
    // 0x25496c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x254968u, 0x254970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254970u;
label_254970:
    // 0x254970: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x254970u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254974: 0x24040100  addiu       $a0, $zero, 0x100
    ctx->pc = 0x254974u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x254978: 0xc053d10  jal         func_14F440
    ctx->pc = 0x254978u;
    SET_GPR_U32(ctx, 31, 0x254980u);
    ctx->pc = 0x25497Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254978u;
    // 0x25497c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x254978u, 0x254980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254980u;
label_254980:
    // 0x254980: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x254980u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254984: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x254984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254988: 0xc053140  jal         func_14C500
    ctx->pc = 0x254988u;
    SET_GPR_U32(ctx, 31, 0x254990u);
    ctx->pc = 0x25498Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254988u;
    // 0x25498c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C500u, 0x254988u, 0x254990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254990u;
label_254990:
    // 0x254990: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x254990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254994: 0xc052300  jal         func_148C00
    ctx->pc = 0x254994u;
    SET_GPR_U32(ctx, 31, 0x25499Cu);
    ctx->pc = 0x254998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254994u;
    // 0x254998: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148C00u, 0x254994u, 0x25499Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25499Cu;
label_25499c:
    // 0x25499c: 0xc077478  jal         func_1DD1E0
    ctx->pc = 0x25499Cu;
    SET_GPR_U32(ctx, 31, 0x2549A4u);
    ctx->pc = 0x2549A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25499Cu;
    // 0x2549a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD1E0u, 0x25499Cu, 0x2549A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2549A4u;
label_2549a4:
    // 0x2549a4: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x2549a4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x2549a8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x2549A8u;
    SET_GPR_U32(ctx, 31, 0x2549B0u);
    ctx->pc = 0x2549ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2549A8u;
    // 0x2549ac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x2549A8u, 0x2549B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2549B0u;
label_2549b0:
    // 0x2549b0: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x2549B0u;
    SET_GPR_U32(ctx, 31, 0x2549B8u);
    ctx->pc = 0x2549B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2549B0u;
    // 0x2549b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x2549B0u, 0x2549B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2549B8u;
label_2549b8:
    // 0x2549b8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2549b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2549bc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2549bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2549c0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2549C0u;
    {
        const bool branch_taken_0x2549c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2549C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2549C0u;
        // 0x2549c4: 0xa064cc78  sb          $a0, -0x3388($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294954104), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2549c0) {
            ctx->pc = 0x2549D8u;
            goto label_2549d8;
        }
    }
    ctx->pc = 0x2549C8u;
label_2549c8:
    // 0x2549c8: 0xc07744c  jal         func_1DD130
    ctx->pc = 0x2549C8u;
    SET_GPR_U32(ctx, 31, 0x2549D0u);
    ctx->pc = 0x1DD130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD130u, 0x2549C8u, 0x2549D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2549D0u;
label_2549d0:
    // 0x2549d0: 0x1000ff2f  b           . + 4 + (-0xD1 << 2)
    ctx->pc = 0x2549D0u;
    {
        const bool branch_taken_0x2549d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2549d0) {
            ctx->pc = 0x254690u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254690;
        }
    }
    ctx->pc = 0x2549D8u;
label_2549d8:
    // 0x2549d8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2549d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2549dc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2549dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2549e0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2549e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2549e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2549e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2549e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2549e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2549ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2549ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2549F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2549ECu;
        // 0x2549f0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2549ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2549F4u;
    // 0x2549f4: 0x0  nop
    ctx->pc = 0x2549f4u;
    // NOP
    // 0x2549f8: 0x0  nop
    ctx->pc = 0x2549f8u;
    // NOP
    // 0x2549fc: 0x0  nop
    ctx->pc = 0x2549fcu;
    // NOP
    // 0x254a00: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x254a00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x254a04: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x254a04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x254a08: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x254a08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x254a0c: 0x438c0  sll         $a3, $a0, 3
    ctx->pc = 0x254a0cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x254a10: 0x2463cc00  addiu       $v1, $v1, -0x3400
    ctx->pc = 0x254a10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953984));
    // 0x254a14: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x254a14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x254a18: 0x673021  addu        $a2, $v1, $a3
    ctx->pc = 0x254a18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x254a1c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x254a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x254a20: 0xacc50000  sw          $a1, 0x0($a2)
    ctx->pc = 0x254a20u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 5));
    // 0x254a24: 0x2463cc15  addiu       $v1, $v1, -0x33EB
    ctx->pc = 0x254a24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954005));
    // 0x254a28: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x254a28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x254a2c: 0x3e00008  jr          $ra
    ctx->pc = 0x254A2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x254A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254A2Cu;
        // 0x254a30: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x254A2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x254A34u;
    // 0x254a34: 0x0  nop
    ctx->pc = 0x254a34u;
    // NOP
    // 0x254a38: 0x0  nop
    ctx->pc = 0x254a38u;
    // NOP
    // 0x254a3c: 0x0  nop
    ctx->pc = 0x254a3cu;
    // NOP
    ctx->pc = 0x254a40u;
}
