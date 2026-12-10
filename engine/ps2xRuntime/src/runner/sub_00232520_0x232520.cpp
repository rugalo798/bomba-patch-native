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

// Function: sub_00232520
// Address: 0x232520 - 0x232770
void sub_00232520_0x232520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00232520_0x232520");
#endif

    switch (ctx->pc) {
        case 0x232594u: goto label_232594;
        case 0x23259cu: goto label_23259c;
        case 0x2325b4u: goto label_2325b4;
        case 0x2325bcu: goto label_2325bc;
        case 0x2325c4u: goto label_2325c4;
        case 0x2325d8u: goto label_2325d8;
        case 0x2325ecu: goto label_2325ec;
        case 0x2325f8u: goto label_2325f8;
        case 0x232600u: goto label_232600;
        case 0x23260cu: goto label_23260c;
        case 0x23261cu: goto label_23261c;
        case 0x23262cu: goto label_23262c;
        case 0x232634u: goto label_232634;
        case 0x232648u: goto label_232648;
        case 0x232654u: goto label_232654;
        case 0x232660u: goto label_232660;
        case 0x23266cu: goto label_23266c;
        case 0x232674u: goto label_232674;
        case 0x232688u: goto label_232688;
        case 0x232698u: goto label_232698;
        case 0x2326a0u: goto label_2326a0;
        case 0x2326b8u: goto label_2326b8;
        case 0x2326c0u: goto label_2326c0;
        case 0x2326c8u: goto label_2326c8;
        case 0x2326d0u: goto label_2326d0;
        case 0x2326d8u: goto label_2326d8;
        case 0x2326e4u: goto label_2326e4;
        case 0x2326f0u: goto label_2326f0;
        case 0x2326f8u: goto label_2326f8;
        case 0x232708u: goto label_232708;
        case 0x232710u: goto label_232710;
        case 0x232720u: goto label_232720;
        case 0x232728u: goto label_232728;
        case 0x232740u: goto label_232740;
        case 0x232748u: goto label_232748;
        case 0x232754u: goto label_232754;
        case 0x23275cu: goto label_23275c;
        default: break;
    }

    ctx->pc = 0x232520u;

    // 0x232520: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x232520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x232524: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x232524u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x232528: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x232528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23252c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23252cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x232530: 0xc444c340  lwc1        $f4, -0x3CC0($v0)
    ctx->pc = 0x232530u;
    { uint32_t bits = FAST_READ32(0x38C340u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x232534: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x232534u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232538: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x232538u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x23253c: 0xc443c344  lwc1        $f3, -0x3CBC($v0)
    ctx->pc = 0x23253cu;
    { uint32_t bits = FAST_READ32(0x38C344u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x232540: 0xe7a40030  swc1        $f4, 0x30($sp)
    ctx->pc = 0x232540u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x232544: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x232544u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x232548: 0xc442c348  lwc1        $f2, -0x3CB8($v0)
    ctx->pc = 0x232548u;
    { uint32_t bits = FAST_READ32(0x38C348u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x23254c: 0xe7a30034  swc1        $f3, 0x34($sp)
    ctx->pc = 0x23254cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x232550: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x232550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x232554: 0xc441c350  lwc1        $f1, -0x3CB0($v0)
    ctx->pc = 0x232554u;
    { uint32_t bits = FAST_READ32(0x38C350u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x232558: 0xe7a20038  swc1        $f2, 0x38($sp)
    ctx->pc = 0x232558u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x23255c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x23255cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x232560: 0xc440c354  lwc1        $f0, -0x3CAC($v0)
    ctx->pc = 0x232560u;
    { uint32_t bits = FAST_READ32(0x38C354u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x232564: 0xe7a10028  swc1        $f1, 0x28($sp)
    ctx->pc = 0x232564u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x232568: 0x8f829d58  lw          $v0, -0x62A8($gp)
    ctx->pc = 0x232568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942040)));
    // 0x23256c: 0x2c410009  sltiu       $at, $v0, 0x9
    ctx->pc = 0x23256cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x232570: 0x10200071  beqz        $at, . + 4 + (0x71 << 2)
    ctx->pc = 0x232570u;
    {
        const bool branch_taken_0x232570 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x232574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232570u;
        // 0x232574: 0xe7a0002c  swc1        $f0, 0x2C($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x232570) {
            ctx->pc = 0x232738u;
            goto label_232738;
        }
    }
    ctx->pc = 0x232578u;
    // 0x232578: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x232578u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x23257c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23257cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x232580: 0x24639740  addiu       $v1, $v1, -0x68C0
    ctx->pc = 0x232580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940480));
    // 0x232584: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x232584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x232588: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x232588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23258c: 0x400008  jr          $v0
    ctx->pc = 0x23258Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x232594u: goto label_232594;
            case 0x2325B4u: goto label_2325b4;
            case 0x2325E4u: goto label_2325e4;
            case 0x23262Cu: goto label_23262c;
            case 0x23266Cu: goto label_23266c;
            case 0x232698u: goto label_232698;
            case 0x2326B8u: goto label_2326b8;
            case 0x232708u: goto label_232708;
            case 0x232720u: goto label_232720;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23258Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x232594u;
label_232594:
    // 0x232594: 0xc06c884  jal         func_1B2210
    ctx->pc = 0x232594u;
    SET_GPR_U32(ctx, 31, 0x23259Cu);
    ctx->pc = 0x232598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232594u;
    // 0x232598: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B2210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2210u, 0x232594u, 0x23259Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23259Cu;
label_23259c:
    // 0x23259c: 0x10400066  beqz        $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x23259Cu;
    {
        const bool branch_taken_0x23259c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23259c) {
            ctx->pc = 0x232738u;
            goto label_232738;
        }
    }
    ctx->pc = 0x2325A4u;
    // 0x2325a4: 0x8f829d58  lw          $v0, -0x62A8($gp)
    ctx->pc = 0x2325a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942040)));
    // 0x2325a8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2325a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2325ac: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x2325ACu;
    {
        const bool branch_taken_0x2325ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2325B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2325ACu;
        // 0x2325b0: 0xaf829d58  sw          $v0, -0x62A8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942040), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2325ac) {
            ctx->pc = 0x232738u;
            goto label_232738;
        }
    }
    ctx->pc = 0x2325B4u;
label_2325b4:
    // 0x2325b4: 0xc235444  jal         func_8D5110
    ctx->pc = 0x2325B4u;
    SET_GPR_U32(ctx, 31, 0x2325BCu);
    ctx->pc = 0x2325B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2325B4u;
    // 0x2325b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D5110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D5110u, 0x2325B4u, 0x2325BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2325BCu;
label_2325bc:
    // 0x2325bc: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x2325BCu;
    SET_GPR_U32(ctx, 31, 0x2325C4u);
    ctx->pc = 0x2325C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2325BCu;
    // 0x2325c0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x2325BCu, 0x2325C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2325C4u;
label_2325c4:
    // 0x2325c4: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x2325c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x2325c8: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x2325c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2325cc: 0x8c420a50  lw          $v0, 0xA50($v0)
    ctx->pc = 0x2325ccu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x2325d0: 0x5043005b  beql        $v0, $v1, . + 4 + (0x5B << 2)
    ctx->pc = 0x2325D0u;
    {
        const bool branch_taken_0x2325d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2325d0) {
            ctx->pc = 0x2325D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2325D0u;
            // 0x2325d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232740u;
            goto label_232740;
        }
    }
    ctx->pc = 0x2325D8u;
label_2325d8:
    // 0x2325d8: 0x8f829d58  lw          $v0, -0x62A8($gp)
    ctx->pc = 0x2325d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942040)));
    // 0x2325dc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2325dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2325e0: 0xaf829d58  sw          $v0, -0x62A8($gp)
    ctx->pc = 0x2325e0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942040), GPR_U32(ctx, 2));
label_2325e4:
    // 0x2325e4: 0xc0856dc  jal         func_215B70
    ctx->pc = 0x2325E4u;
    SET_GPR_U32(ctx, 31, 0x2325ECu);
    ctx->pc = 0x2325E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2325E4u;
    // 0x2325e8: 0x2404013d  addiu       $a0, $zero, 0x13D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 317));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215B70u, 0x2325E4u, 0x2325ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2325ECu;
label_2325ec:
    // 0x2325ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2325ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2325f0: 0xc07765c  jal         func_1DD970
    ctx->pc = 0x2325F0u;
    SET_GPR_U32(ctx, 31, 0x2325F8u);
    ctx->pc = 0x2325F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2325F0u;
    // 0x2325f4: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD970u, 0x2325F0u, 0x2325F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2325F8u;
label_2325f8:
    // 0x2325f8: 0xc0856bc  jal         func_215AF0
    ctx->pc = 0x2325F8u;
    SET_GPR_U32(ctx, 31, 0x232600u);
    ctx->pc = 0x2325FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2325F8u;
    // 0x2325fc: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215AF0u, 0x2325F8u, 0x232600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232600u;
label_232600:
    // 0x232600: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x232600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232604: 0xc079ae8  jal         func_1E6BA0
    ctx->pc = 0x232604u;
    SET_GPR_U32(ctx, 31, 0x23260Cu);
    ctx->pc = 0x232608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232604u;
    // 0x232608: 0x27a50028  addiu       $a1, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6BA0u, 0x232604u, 0x23260Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23260Cu;
label_23260c:
    // 0x23260c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x23260cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x232610: 0x27a50028  addiu       $a1, $sp, 0x28
    ctx->pc = 0x232610u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x232614: 0xc0730d0  jal         func_1CC340
    ctx->pc = 0x232614u;
    SET_GPR_U32(ctx, 31, 0x23261Cu);
    ctx->pc = 0x232618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232614u;
    // 0x232618: 0x344403d8  ori         $a0, $v0, 0x3D8 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)984);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC340u, 0x232614u, 0x23261Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23261Cu;
label_23261c:
    // 0x23261c: 0x8f829d58  lw          $v0, -0x62A8($gp)
    ctx->pc = 0x23261cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942040)));
    // 0x232620: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x232620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x232624: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x232624u;
    {
        const bool branch_taken_0x232624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232624u;
        // 0x232628: 0xaf829d58  sw          $v0, -0x62A8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942040), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232624) {
            ctx->pc = 0x232738u;
            goto label_232738;
        }
    }
    ctx->pc = 0x23262Cu;
label_23262c:
    // 0x23262c: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x23262Cu;
    SET_GPR_U32(ctx, 31, 0x232634u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x23262Cu, 0x232634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232634u;
label_232634:
    // 0x232634: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x232634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x232638: 0x1443003f  bne         $v0, $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x232638u;
    {
        const bool branch_taken_0x232638 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x232638) {
            ctx->pc = 0x232738u;
            goto label_232738;
        }
    }
    ctx->pc = 0x232640u;
    // 0x232640: 0xc222934  jal         func_88A4D0
    ctx->pc = 0x232640u;
    SET_GPR_U32(ctx, 31, 0x232648u);
    ctx->pc = 0x88A4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A4D0u, 0x232640u, 0x232648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232648u;
label_232648:
    // 0x232648: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x232648u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x23264c: 0xc072f9c  jal         func_1CBE70
    ctx->pc = 0x23264Cu;
    SET_GPR_U32(ctx, 31, 0x232654u);
    ctx->pc = 0x232650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23264Cu;
    // 0x232650: 0x3444002b  ori         $a0, $v0, 0x2B (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CBE70u, 0x23264Cu, 0x232654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232654u;
label_232654:
    // 0x232654: 0x5040003c  beql        $v0, $zero, . + 4 + (0x3C << 2)
    ctx->pc = 0x232654u;
    {
        const bool branch_taken_0x232654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x232654) {
            ctx->pc = 0x232658u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232654u;
            // 0x232658: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232748u;
            goto label_232748;
        }
    }
    ctx->pc = 0x23265Cu;
    // 0x23265c: 0x8f829d58  lw          $v0, -0x62A8($gp)
    ctx->pc = 0x23265cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942040)));
label_232660:
    // 0x232660: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x232660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x232664: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x232664u;
    {
        const bool branch_taken_0x232664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232664u;
        // 0x232668: 0xaf829d58  sw          $v0, -0x62A8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942040), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232664) {
            ctx->pc = 0x232738u;
            goto label_232738;
        }
    }
    ctx->pc = 0x23266Cu;
label_23266c:
    // 0x23266c: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x23266Cu;
    SET_GPR_U32(ctx, 31, 0x232674u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x23266Cu, 0x232674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232674u;
label_232674:
    // 0x232674: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x232674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x232678: 0x1443002f  bne         $v0, $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x232678u;
    {
        const bool branch_taken_0x232678 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x232678) {
            ctx->pc = 0x232738u;
            goto label_232738;
        }
    }
    ctx->pc = 0x232680u;
    // 0x232680: 0xc2229c0  jal         func_88A700
    ctx->pc = 0x232680u;
    SET_GPR_U32(ctx, 31, 0x232688u);
    ctx->pc = 0x88A700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A700u, 0x232680u, 0x232688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232688u;
label_232688:
    // 0x232688: 0x8f829d58  lw          $v0, -0x62A8($gp)
    ctx->pc = 0x232688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942040)));
    // 0x23268c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x23268cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x232690: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x232690u;
    {
        const bool branch_taken_0x232690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232690u;
        // 0x232694: 0xaf829d58  sw          $v0, -0x62A8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942040), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232690) {
            ctx->pc = 0x232738u;
            goto label_232738;
        }
    }
    ctx->pc = 0x232698u;
label_232698:
    // 0x232698: 0xc2230fc  jal         func_88C3F0
    ctx->pc = 0x232698u;
    SET_GPR_U32(ctx, 31, 0x2326A0u);
    ctx->pc = 0x88C3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88C3F0u, 0x232698u, 0x2326A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2326A0u;
label_2326a0:
    // 0x2326a0: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x2326A0u;
    {
        const bool branch_taken_0x2326a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2326a0) {
            ctx->pc = 0x232738u;
            goto label_232738;
        }
    }
    ctx->pc = 0x2326A8u;
    // 0x2326a8: 0x8f829d58  lw          $v0, -0x62A8($gp)
    ctx->pc = 0x2326a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942040)));
    // 0x2326ac: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2326acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2326b0: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x2326B0u;
    {
        const bool branch_taken_0x2326b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2326B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2326B0u;
        // 0x2326b4: 0xaf829d58  sw          $v0, -0x62A8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942040), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2326b0) {
            ctx->pc = 0x232738u;
            goto label_232738;
        }
    }
    ctx->pc = 0x2326B8u;
label_2326b8:
    // 0x2326b8: 0xc0856dc  jal         func_215B70
    ctx->pc = 0x2326B8u;
    SET_GPR_U32(ctx, 31, 0x2326C0u);
    ctx->pc = 0x2326BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2326B8u;
    // 0x2326bc: 0x2404013d  addiu       $a0, $zero, 0x13D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 317));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215B70u, 0x2326B8u, 0x2326C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2326C0u;
label_2326c0:
    // 0x2326c0: 0xc077588  jal         func_1DD620
    ctx->pc = 0x2326C0u;
    SET_GPR_U32(ctx, 31, 0x2326C8u);
    ctx->pc = 0x2326C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2326C0u;
    // 0x2326c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD620u, 0x2326C0u, 0x2326C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2326C8u;
label_2326c8:
    // 0x2326c8: 0xc0856bc  jal         func_215AF0
    ctx->pc = 0x2326C8u;
    SET_GPR_U32(ctx, 31, 0x2326D0u);
    ctx->pc = 0x2326CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2326C8u;
    // 0x2326cc: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215AF0u, 0x2326C8u, 0x2326D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2326D0u;
label_2326d0:
    // 0x2326d0: 0xc0799fc  jal         func_1E67F0
    ctx->pc = 0x2326D0u;
    SET_GPR_U32(ctx, 31, 0x2326D8u);
    ctx->pc = 0x2326D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2326D0u;
    // 0x2326d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E67F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E67F0u, 0x2326D0u, 0x2326D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2326D8u;
label_2326d8:
    // 0x2326d8: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2326d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2326dc: 0xc222900  jal         func_88A400
    ctx->pc = 0x2326DCu;
    SET_GPR_U32(ctx, 31, 0x2326E4u);
    ctx->pc = 0x2326E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2326DCu;
    // 0x2326e0: 0x344403d8  ori         $a0, $v0, 0x3D8 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)984);
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A400u, 0x2326DCu, 0x2326E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2326E4u;
label_2326e4:
    // 0x2326e4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2326e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2326e8: 0xc222900  jal         func_88A400
    ctx->pc = 0x2326E8u;
    SET_GPR_U32(ctx, 31, 0x2326F0u);
    ctx->pc = 0x2326ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2326E8u;
    // 0x2326ec: 0x3444002b  ori         $a0, $v0, 0x2B (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43);
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A400u, 0x2326E8u, 0x2326F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2326F0u;
label_2326f0:
    // 0x2326f0: 0xc222934  jal         func_88A4D0
    ctx->pc = 0x2326F0u;
    SET_GPR_U32(ctx, 31, 0x2326F8u);
    ctx->pc = 0x88A4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A4D0u, 0x2326F0u, 0x2326F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2326F8u;
label_2326f8:
    // 0x2326f8: 0x8f829d58  lw          $v0, -0x62A8($gp)
    ctx->pc = 0x2326f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942040)));
    // 0x2326fc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2326fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x232700: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x232700u;
    {
        const bool branch_taken_0x232700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232700u;
        // 0x232704: 0xaf829d58  sw          $v0, -0x62A8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942040), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232700) {
            ctx->pc = 0x232738u;
            goto label_232738;
        }
    }
    ctx->pc = 0x232708u;
label_232708:
    // 0x232708: 0xc235444  jal         func_8D5110
    ctx->pc = 0x232708u;
    SET_GPR_U32(ctx, 31, 0x232710u);
    ctx->pc = 0x23270Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232708u;
    // 0x23270c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D5110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D5110u, 0x232708u, 0x232710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232710u;
label_232710:
    // 0x232710: 0x8f829d58  lw          $v0, -0x62A8($gp)
    ctx->pc = 0x232710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942040)));
    // 0x232714: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x232714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x232718: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x232718u;
    {
        const bool branch_taken_0x232718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23271Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232718u;
        // 0x23271c: 0xaf829d58  sw          $v0, -0x62A8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942040), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232718) {
            ctx->pc = 0x232738u;
            goto label_232738;
        }
    }
    ctx->pc = 0x232720u;
label_232720:
    // 0x232720: 0xc06c824  jal         func_1B2090
    ctx->pc = 0x232720u;
    SET_GPR_U32(ctx, 31, 0x232728u);
    ctx->pc = 0x1B2090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2090u, 0x232720u, 0x232728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232728u;
label_232728:
    // 0x232728: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x232728u;
    {
        const bool branch_taken_0x232728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x232728) {
            ctx->pc = 0x232738u;
            goto label_232738;
        }
    }
    ctx->pc = 0x232730u;
    // 0x232730: 0xaf809d58  sw          $zero, -0x62A8($gp)
    ctx->pc = 0x232730u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942040), GPR_U32(ctx, 0));
    // 0x232734: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x232734u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_232738:
    // 0x232738: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x232738u;
    {
        const bool branch_taken_0x232738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23273Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232738u;
        // 0x23273c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232738) {
            ctx->pc = 0x23275Cu;
            goto label_23275c;
        }
    }
    ctx->pc = 0x232740u;
label_232740:
    // 0x232740: 0x1000ffa5  b           . + 4 + (-0x5B << 2)
    ctx->pc = 0x232740u;
    {
        const bool branch_taken_0x232740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232740u;
        // 0x232744: 0xaf829d5c  sw          $v0, -0x62A4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942044), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232740) {
            ctx->pc = 0x2325D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2325d8;
        }
    }
    ctx->pc = 0x232748u;
label_232748:
    // 0x232748: 0x27a50028  addiu       $a1, $sp, 0x28
    ctx->pc = 0x232748u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x23274c: 0xc0730d0  jal         func_1CC340
    ctx->pc = 0x23274Cu;
    SET_GPR_U32(ctx, 31, 0x232754u);
    ctx->pc = 0x232750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23274Cu;
    // 0x232750: 0x3444002b  ori         $a0, $v0, 0x2B (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC340u, 0x23274Cu, 0x232754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232754u;
label_232754:
    // 0x232754: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
    ctx->pc = 0x232754u;
    {
        const bool branch_taken_0x232754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232754u;
        // 0x232758: 0x8f829d58  lw          $v0, -0x62A8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942040)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232754) {
            ctx->pc = 0x232660u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_232660;
        }
    }
    ctx->pc = 0x23275Cu;
label_23275c:
    // 0x23275c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23275cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x232760: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x232760u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x232764: 0x3e00008  jr          $ra
    ctx->pc = 0x232764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x232768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232764u;
        // 0x232768: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23276Cu;
    // 0x23276c: 0x0  nop
    ctx->pc = 0x23276cu;
    // NOP
    ctx->pc = 0x232770u;
}
