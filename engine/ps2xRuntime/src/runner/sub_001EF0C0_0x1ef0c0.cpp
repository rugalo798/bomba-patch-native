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

// Function: sub_001EF0C0
// Address: 0x1ef0c0 - 0x1ef600
void sub_001EF0C0_0x1ef0c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EF0C0_0x1ef0c0");
#endif

    switch (ctx->pc) {
        case 0x1ef0f8u: goto label_1ef0f8;
        case 0x1ef104u: goto label_1ef104;
        case 0x1ef114u: goto label_1ef114;
        case 0x1ef128u: goto label_1ef128;
        case 0x1ef130u: goto label_1ef130;
        case 0x1ef144u: goto label_1ef144;
        case 0x1ef14cu: goto label_1ef14c;
        case 0x1ef158u: goto label_1ef158;
        case 0x1ef194u: goto label_1ef194;
        case 0x1ef19cu: goto label_1ef19c;
        case 0x1ef1a4u: goto label_1ef1a4;
        case 0x1ef1c0u: goto label_1ef1c0;
        case 0x1ef1c8u: goto label_1ef1c8;
        case 0x1ef1d0u: goto label_1ef1d0;
        case 0x1ef1ecu: goto label_1ef1ec;
        case 0x1ef1f4u: goto label_1ef1f4;
        case 0x1ef214u: goto label_1ef214;
        case 0x1ef21cu: goto label_1ef21c;
        case 0x1ef230u: goto label_1ef230;
        case 0x1ef248u: goto label_1ef248;
        case 0x1ef264u: goto label_1ef264;
        case 0x1ef26cu: goto label_1ef26c;
        case 0x1ef274u: goto label_1ef274;
        case 0x1ef27cu: goto label_1ef27c;
        case 0x1ef294u: goto label_1ef294;
        case 0x1ef2b0u: goto label_1ef2b0;
        case 0x1ef2b8u: goto label_1ef2b8;
        case 0x1ef2c0u: goto label_1ef2c0;
        case 0x1ef2c8u: goto label_1ef2c8;
        case 0x1ef2d0u: goto label_1ef2d0;
        case 0x1ef2d8u: goto label_1ef2d8;
        case 0x1ef30cu: goto label_1ef30c;
        case 0x1ef314u: goto label_1ef314;
        case 0x1ef324u: goto label_1ef324;
        case 0x1ef33cu: goto label_1ef33c;
        case 0x1ef350u: goto label_1ef350;
        case 0x1ef358u: goto label_1ef358;
        case 0x1ef360u: goto label_1ef360;
        case 0x1ef374u: goto label_1ef374;
        case 0x1ef380u: goto label_1ef380;
        case 0x1ef388u: goto label_1ef388;
        case 0x1ef390u: goto label_1ef390;
        case 0x1ef3b0u: goto label_1ef3b0;
        case 0x1ef3b8u: goto label_1ef3b8;
        case 0x1ef3d8u: goto label_1ef3d8;
        case 0x1ef3f8u: goto label_1ef3f8;
        case 0x1ef404u: goto label_1ef404;
        case 0x1ef40cu: goto label_1ef40c;
        case 0x1ef414u: goto label_1ef414;
        case 0x1ef41cu: goto label_1ef41c;
        case 0x1ef424u: goto label_1ef424;
        case 0x1ef42cu: goto label_1ef42c;
        case 0x1ef434u: goto label_1ef434;
        case 0x1ef44cu: goto label_1ef44c;
        case 0x1ef460u: goto label_1ef460;
        case 0x1ef468u: goto label_1ef468;
        case 0x1ef470u: goto label_1ef470;
        case 0x1ef484u: goto label_1ef484;
        case 0x1ef4a4u: goto label_1ef4a4;
        case 0x1ef4acu: goto label_1ef4ac;
        case 0x1ef538u: goto label_1ef538;
        case 0x1ef540u: goto label_1ef540;
        case 0x1ef54cu: goto label_1ef54c;
        case 0x1ef558u: goto label_1ef558;
        case 0x1ef560u: goto label_1ef560;
        case 0x1ef56cu: goto label_1ef56c;
        case 0x1ef574u: goto label_1ef574;
        case 0x1ef584u: goto label_1ef584;
        case 0x1ef598u: goto label_1ef598;
        case 0x1ef5a0u: goto label_1ef5a0;
        case 0x1ef5a8u: goto label_1ef5a8;
        case 0x1ef5c4u: goto label_1ef5c4;
        case 0x1ef5ccu: goto label_1ef5cc;
        case 0x1ef5d4u: goto label_1ef5d4;
        case 0x1ef5dcu: goto label_1ef5dc;
        case 0x1ef5e8u: goto label_1ef5e8;
        default: break;
    }

    ctx->pc = 0x1ef0c0u;

    // 0x1ef0c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ef0c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ef0c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ef0c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ef0c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ef0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ef0cc: 0x8f829c90  lw          $v0, -0x6370($gp)
    ctx->pc = 0x1ef0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941840)));
    // 0x1ef0d0: 0x2c410011  sltiu       $at, $v0, 0x11
    ctx->pc = 0x1ef0d0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x1ef0d4: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EF0D4u;
    {
        const bool branch_taken_0x1ef0d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef0d4) {
            ctx->pc = 0x1EF0F8u;
            goto label_1ef0f8;
        }
    }
    ctx->pc = 0x1EF0DCu;
    // 0x1ef0dc: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x1ef0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x1ef0e0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1ef0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1ef0e4: 0x24634990  addiu       $v1, $v1, 0x4990
    ctx->pc = 0x1ef0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18832));
    // 0x1ef0e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ef0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ef0ec: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1ef0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ef0f0: 0x400008  jr          $v0
    ctx->pc = 0x1EF0F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1EF0FCu: goto label_1ef0fc;
            case 0x1EF10Cu: goto label_1ef10c;
            case 0x1EF128u: goto label_1ef128;
            case 0x1EF144u: goto label_1ef144;
            case 0x1EF19Cu: goto label_1ef19c;
            case 0x1EF1C8u: goto label_1ef1c8;
            case 0x1EF1F4u: goto label_1ef1f4;
            case 0x1EF230u: goto label_1ef230;
            case 0x1EF24Cu: goto label_1ef24c;
            case 0x1EF2C8u: goto label_1ef2c8;
            case 0x1EF30Cu: goto label_1ef30c;
            case 0x1EF358u: goto label_1ef358;
            case 0x1EF388u: goto label_1ef388;
            case 0x1EF3B0u: goto label_1ef3b0;
            case 0x1EF3D8u: goto label_1ef3d8;
            case 0x1EF468u: goto label_1ef468;
            case 0x1EF4A4u: goto label_1ef4a4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF0F0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1EF0F8u;
label_1ef0f8:
    // 0x1ef0f8: 0xaf809c90  sw          $zero, -0x6370($gp)
    ctx->pc = 0x1ef0f8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941840), GPR_U32(ctx, 0));
label_1ef0fc:
    // 0x1ef0fc: 0xc26d0a0  jal         func_9B4280
    ctx->pc = 0x1EF0FCu;
    SET_GPR_U32(ctx, 31, 0x1EF104u);
    ctx->pc = 0x9B4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4280u, 0x1EF0FCu, 0x1EF104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF104u;
label_1ef104:
    // 0x1ef104: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ef104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ef108: 0xaf829c90  sw          $v0, -0x6370($gp)
    ctx->pc = 0x1ef108u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941840), GPR_U32(ctx, 2));
label_1ef10c:
    // 0x1ef10c: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x1EF10Cu;
    SET_GPR_U32(ctx, 31, 0x1EF114u);
    ctx->pc = 0x1EF110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF10Cu;
    // 0x1ef110: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x1EF10Cu, 0x1EF114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF114u;
label_1ef114:
    // 0x1ef114: 0x1040010d  beqz        $v0, . + 4 + (0x10D << 2)
    ctx->pc = 0x1EF114u;
    {
        const bool branch_taken_0x1ef114 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef114) {
            ctx->pc = 0x1EF54Cu;
            goto label_1ef54c;
        }
    }
    ctx->pc = 0x1EF11Cu;
    // 0x1ef11c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1ef11cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ef120: 0x1000010a  b           . + 4 + (0x10A << 2)
    ctx->pc = 0x1EF120u;
    {
        const bool branch_taken_0x1ef120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF120u;
        // 0x1ef124: 0xaf829c90  sw          $v0, -0x6370($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941840), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef120) {
            ctx->pc = 0x1EF54Cu;
            goto label_1ef54c;
        }
    }
    ctx->pc = 0x1EF128u;
label_1ef128:
    // 0x1ef128: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x1EF128u;
    SET_GPR_U32(ctx, 31, 0x1EF130u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x1EF128u, 0x1EF130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF130u;
label_1ef130:
    // 0x1ef130: 0x10400106  beqz        $v0, . + 4 + (0x106 << 2)
    ctx->pc = 0x1EF130u;
    {
        const bool branch_taken_0x1ef130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef130) {
            ctx->pc = 0x1EF54Cu;
            goto label_1ef54c;
        }
    }
    ctx->pc = 0x1EF138u;
    // 0x1ef138: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1ef138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ef13c: 0x10000103  b           . + 4 + (0x103 << 2)
    ctx->pc = 0x1EF13Cu;
    {
        const bool branch_taken_0x1ef13c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF13Cu;
        // 0x1ef140: 0xaf829c90  sw          $v0, -0x6370($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941840), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef13c) {
            ctx->pc = 0x1EF54Cu;
            goto label_1ef54c;
        }
    }
    ctx->pc = 0x1EF144u;
label_1ef144:
    // 0x1ef144: 0xc07be1c  jal         func_1EF870
    ctx->pc = 0x1EF144u;
    SET_GPR_U32(ctx, 31, 0x1EF14Cu);
    ctx->pc = 0x1EF870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF870u, 0x1EF144u, 0x1EF14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF14Cu;
label_1ef14c:
    // 0x1ef14c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ef14cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ef150: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x1EF150u;
    SET_GPR_U32(ctx, 31, 0x1EF158u);
    ctx->pc = 0x1EF154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF150u;
    // 0x1ef154: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x1EF150u, 0x1EF158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF158u;
label_1ef158:
    // 0x1ef158: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1ef158u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1ef15c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1ef15cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1ef160: 0x90441609  lbu         $a0, 0x1609($v0)
    ctx->pc = 0x1ef160u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571609u));
    // 0x1ef164: 0x108300fe  beq         $a0, $v1, . + 4 + (0xFE << 2)
    ctx->pc = 0x1EF164u;
    {
        const bool branch_taken_0x1ef164 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ef164) {
            ctx->pc = 0x1EF560u;
            goto label_1ef560;
        }
    }
    ctx->pc = 0x1EF16Cu;
    // 0x1ef16c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1ef16cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1ef170: 0x108200fb  beq         $a0, $v0, . + 4 + (0xFB << 2)
    ctx->pc = 0x1EF170u;
    {
        const bool branch_taken_0x1ef170 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ef170) {
            ctx->pc = 0x1EF560u;
            goto label_1ef560;
        }
    }
    ctx->pc = 0x1EF178u;
    // 0x1ef178: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1ef178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1ef17c: 0x904215ba  lbu         $v0, 0x15BA($v0)
    ctx->pc = 0x1ef17cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715BAu));
    // 0x1ef180: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EF180u;
    {
        const bool branch_taken_0x1ef180 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef180) {
            ctx->pc = 0x1EF184u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EF180u;
            // 0x1ef184: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EF194u;
            goto label_1ef194;
        }
    }
    ctx->pc = 0x1EF188u;
    // 0x1ef188: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1ef188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1ef18c: 0x100000ef  b           . + 4 + (0xEF << 2)
    ctx->pc = 0x1EF18Cu;
    {
        const bool branch_taken_0x1ef18c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF18Cu;
        // 0x1ef190: 0xaf829c90  sw          $v0, -0x6370($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941840), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef18c) {
            ctx->pc = 0x1EF54Cu;
            goto label_1ef54c;
        }
    }
    ctx->pc = 0x1EF194u;
label_1ef194:
    // 0x1ef194: 0x100000ed  b           . + 4 + (0xED << 2)
    ctx->pc = 0x1EF194u;
    {
        const bool branch_taken_0x1ef194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF194u;
        // 0x1ef198: 0xaf829c90  sw          $v0, -0x6370($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941840), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef194) {
            ctx->pc = 0x1EF54Cu;
            goto label_1ef54c;
        }
    }
    ctx->pc = 0x1EF19Cu;
label_1ef19c:
    // 0x1ef19c: 0xc07ca2c  jal         func_1F28B0
    ctx->pc = 0x1EF19Cu;
    SET_GPR_U32(ctx, 31, 0x1EF1A4u);
    ctx->pc = 0x1F28B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F28B0u, 0x1EF19Cu, 0x1EF1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF1A4u;
label_1ef1a4:
    // 0x1ef1a4: 0x104000e9  beqz        $v0, . + 4 + (0xE9 << 2)
    ctx->pc = 0x1EF1A4u;
    {
        const bool branch_taken_0x1ef1a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef1a4) {
            ctx->pc = 0x1EF54Cu;
            goto label_1ef54c;
        }
    }
    ctx->pc = 0x1EF1ACu;
    // 0x1ef1ac: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1ef1acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1ef1b0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ef1b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ef1b4: 0xaf829c90  sw          $v0, -0x6370($gp)
    ctx->pc = 0x1ef1b4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941840), GPR_U32(ctx, 2));
    // 0x1ef1b8: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x1EF1B8u;
    SET_GPR_U32(ctx, 31, 0x1EF1C0u);
    ctx->pc = 0x1EF1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF1B8u;
    // 0x1ef1bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x1EF1B8u, 0x1EF1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF1C0u;
label_1ef1c0:
    // 0x1ef1c0: 0x100000e3  b           . + 4 + (0xE3 << 2)
    ctx->pc = 0x1EF1C0u;
    {
        const bool branch_taken_0x1ef1c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF1C0u;
        // 0x1ef1c4: 0x8f849c90  lw          $a0, -0x6370($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941840)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef1c0) {
            ctx->pc = 0x1EF550u;
            goto label_1ef550;
        }
    }
    ctx->pc = 0x1EF1C8u;
label_1ef1c8:
    // 0x1ef1c8: 0xc07ca04  jal         func_1F2810
    ctx->pc = 0x1EF1C8u;
    SET_GPR_U32(ctx, 31, 0x1EF1D0u);
    ctx->pc = 0x1F2810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2810u, 0x1EF1C8u, 0x1EF1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF1D0u;
label_1ef1d0:
    // 0x1ef1d0: 0x104000de  beqz        $v0, . + 4 + (0xDE << 2)
    ctx->pc = 0x1EF1D0u;
    {
        const bool branch_taken_0x1ef1d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef1d0) {
            ctx->pc = 0x1EF54Cu;
            goto label_1ef54c;
        }
    }
    ctx->pc = 0x1EF1D8u;
    // 0x1ef1d8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1ef1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1ef1dc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ef1dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ef1e0: 0xaf829c90  sw          $v0, -0x6370($gp)
    ctx->pc = 0x1ef1e0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941840), GPR_U32(ctx, 2));
    // 0x1ef1e4: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x1EF1E4u;
    SET_GPR_U32(ctx, 31, 0x1EF1ECu);
    ctx->pc = 0x1EF1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF1E4u;
    // 0x1ef1e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x1EF1E4u, 0x1EF1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF1ECu;
label_1ef1ec:
    // 0x1ef1ec: 0x100000d7  b           . + 4 + (0xD7 << 2)
    ctx->pc = 0x1EF1ECu;
    {
        const bool branch_taken_0x1ef1ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef1ec) {
            ctx->pc = 0x1EF54Cu;
            goto label_1ef54c;
        }
    }
    ctx->pc = 0x1EF1F4u;
label_1ef1f4:
    // 0x1ef1f4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1ef1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1ef1f8: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1ef1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1ef1fc: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x1ef1fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x1ef200: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EF200u;
    {
        const bool branch_taken_0x1ef200 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ef200) {
            ctx->pc = 0x1EF214u;
            goto label_1ef214;
        }
    }
    ctx->pc = 0x1EF208u;
    // 0x1ef208: 0x3c029a08  lui         $v0, 0x9A08
    ctx->pc = 0x1ef208u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39432 << 16));
    // 0x1ef20c: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x1EF20Cu;
    SET_GPR_U32(ctx, 31, 0x1EF214u);
    ctx->pc = 0x1EF210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF20Cu;
    // 0x1ef210: 0x3444840c  ori         $a0, $v0, 0x840C (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33804);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x1EF20Cu, 0x1EF214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF214u;
label_1ef214:
    // 0x1ef214: 0xc07bdd0  jal         func_1EF740
    ctx->pc = 0x1EF214u;
    SET_GPR_U32(ctx, 31, 0x1EF21Cu);
    ctx->pc = 0x1EF740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF740u, 0x1EF214u, 0x1EF21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF21Cu;
label_1ef21c:
    // 0x1ef21c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1ef21cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1ef220: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ef220u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ef224: 0xaf829c90  sw          $v0, -0x6370($gp)
    ctx->pc = 0x1ef224u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941840), GPR_U32(ctx, 2));
    // 0x1ef228: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x1EF228u;
    SET_GPR_U32(ctx, 31, 0x1EF230u);
    ctx->pc = 0x1EF22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF228u;
    // 0x1ef22c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x1EF228u, 0x1EF230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF230u;
label_1ef230:
    // 0x1ef230: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1ef230u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1ef234: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1ef234u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1ef238: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x1ef238u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x1ef23c: 0x504300cb  beql        $v0, $v1, . + 4 + (0xCB << 2)
    ctx->pc = 0x1EF23Cu;
    {
        const bool branch_taken_0x1ef23c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ef23c) {
            ctx->pc = 0x1EF240u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EF23Cu;
            // 0x1ef240: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EF56Cu;
            goto label_1ef56c;
        }
    }
    ctx->pc = 0x1EF244u;
    // 0x1ef244: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1ef244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1ef248:
    // 0x1ef248: 0xaf829c90  sw          $v0, -0x6370($gp)
    ctx->pc = 0x1ef248u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941840), GPR_U32(ctx, 2));
label_1ef24c:
    // 0x1ef24c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1ef24cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1ef250: 0x904217d5  lbu         $v0, 0x17D5($v0)
    ctx->pc = 0x1ef250u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5717D5u));
    // 0x1ef254: 0x544000cb  bnel        $v0, $zero, . + 4 + (0xCB << 2)
    ctx->pc = 0x1EF254u;
    {
        const bool branch_taken_0x1ef254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ef254) {
            ctx->pc = 0x1EF258u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EF254u;
            // 0x1ef258: 0x8f829c90  lw          $v0, -0x6370($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941840)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EF584u;
            goto label_1ef584;
        }
    }
    ctx->pc = 0x1EF25Cu;
    // 0x1ef25c: 0xc31728c  jal         func_C5CA30
    ctx->pc = 0x1EF25Cu;
    SET_GPR_U32(ctx, 31, 0x1EF264u);
    ctx->pc = 0xC5CA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC5CA30u, 0x1EF25Cu, 0x1EF264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF264u;
label_1ef264:
    // 0x1ef264: 0xc099c9c  jal         func_267270
    ctx->pc = 0x1EF264u;
    SET_GPR_U32(ctx, 31, 0x1EF26Cu);
    ctx->pc = 0x267270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267270u, 0x1EF264u, 0x1EF26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF26Cu;
label_1ef26c:
    // 0x1ef26c: 0xc2e5b20  jal         func_B96C80
    ctx->pc = 0x1EF26Cu;
    SET_GPR_U32(ctx, 31, 0x1EF274u);
    ctx->pc = 0xB96C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB96C80u, 0x1EF26Cu, 0x1EF274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF274u;
label_1ef274:
    // 0x1ef274: 0xc262aa8  jal         func_98AAA0
    ctx->pc = 0x1EF274u;
    SET_GPR_U32(ctx, 31, 0x1EF27Cu);
    ctx->pc = 0x98AAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x98AAA0u, 0x1EF274u, 0x1EF27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF27Cu;
label_1ef27c:
    // 0x1ef27c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1ef27cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1ef280: 0x804217b5  lb          $v0, 0x17B5($v0)
    ctx->pc = 0x1ef280u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x5717B5u));
    // 0x1ef284: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1EF284u;
    {
        const bool branch_taken_0x1ef284 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ef284) {
            ctx->pc = 0x1EF2B0u;
            goto label_1ef2b0;
        }
    }
    ctx->pc = 0x1EF28Cu;
    // 0x1ef28c: 0xc07f2ac  jal         func_1FCAB0
    ctx->pc = 0x1EF28Cu;
    SET_GPR_U32(ctx, 31, 0x1EF294u);
    ctx->pc = 0x1FCAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FCAB0u, 0x1EF28Cu, 0x1EF294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF294u;
label_1ef294:
    // 0x1ef294: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1ef294u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1ef298: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ef298u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ef29c: 0x904215ce  lbu         $v0, 0x15CE($v0)
    ctx->pc = 0x1ef29cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715CEu));
    // 0x1ef2a0: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EF2A0u;
    {
        const bool branch_taken_0x1ef2a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ef2a0) {
            ctx->pc = 0x1EF2B0u;
            goto label_1ef2b0;
        }
    }
    ctx->pc = 0x1EF2A8u;
    // 0x1ef2a8: 0xc07f2ac  jal         func_1FCAB0
    ctx->pc = 0x1EF2A8u;
    SET_GPR_U32(ctx, 31, 0x1EF2B0u);
    ctx->pc = 0x1FCAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FCAB0u, 0x1EF2A8u, 0x1EF2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF2B0u;
label_1ef2b0:
    // 0x1ef2b0: 0xc30eeb8  jal         func_C3BAE0
    ctx->pc = 0x1EF2B0u;
    SET_GPR_U32(ctx, 31, 0x1EF2B8u);
    ctx->pc = 0xC3BAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC3BAE0u, 0x1EF2B0u, 0x1EF2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF2B8u;
label_1ef2b8:
    // 0x1ef2b8: 0xc30ef3c  jal         func_C3BCF0
    ctx->pc = 0x1EF2B8u;
    SET_GPR_U32(ctx, 31, 0x1EF2C0u);
    ctx->pc = 0xC3BCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC3BCF0u, 0x1EF2B8u, 0x1EF2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF2C0u;
label_1ef2c0:
    // 0x1ef2c0: 0x100000a2  b           . + 4 + (0xA2 << 2)
    ctx->pc = 0x1EF2C0u;
    {
        const bool branch_taken_0x1ef2c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef2c0) {
            ctx->pc = 0x1EF54Cu;
            goto label_1ef54c;
        }
    }
    ctx->pc = 0x1EF2C8u;
label_1ef2c8:
    // 0x1ef2c8: 0xc0863b4  jal         func_218ED0
    ctx->pc = 0x1EF2C8u;
    SET_GPR_U32(ctx, 31, 0x1EF2D0u);
    ctx->pc = 0x218ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218ED0u, 0x1EF2C8u, 0x1EF2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF2D0u;
label_1ef2d0:
    // 0x1ef2d0: 0xc262234  jal         func_9888D0
    ctx->pc = 0x1EF2D0u;
    SET_GPR_U32(ctx, 31, 0x1EF2D8u);
    ctx->pc = 0x1EF2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF2D0u;
    // 0x1ef2d4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9888D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9888D0u, 0x1EF2D0u, 0x1EF2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF2D8u;
label_1ef2d8:
    // 0x1ef2d8: 0x9206000a  lbu         $a2, 0xA($s0)
    ctx->pc = 0x1ef2d8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x1ef2dc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1ef2dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1ef2e0: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ef2e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ef2e4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ef2e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ef2e8: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x1ef2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x1ef2ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ef2ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef2f0: 0xc21024  and         $v0, $a2, $v0
    ctx->pc = 0x1ef2f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x1ef2f4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1ef2f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1ef2f8: 0xa202000a  sb          $v0, 0xA($s0)
    ctx->pc = 0x1ef2f8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 10), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ef2fc: 0x8f829c90  lw          $v0, -0x6370($gp)
    ctx->pc = 0x1ef2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941840)));
    // 0x1ef300: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ef300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ef304: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x1EF304u;
    SET_GPR_U32(ctx, 31, 0x1EF30Cu);
    ctx->pc = 0x1EF308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF304u;
    // 0x1ef308: 0xaf829c90  sw          $v0, -0x6370($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941840), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x1EF304u, 0x1EF30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF30Cu;
label_1ef30c:
    // 0x1ef30c: 0xc07cad4  jal         func_1F2B50
    ctx->pc = 0x1EF30Cu;
    SET_GPR_U32(ctx, 31, 0x1EF314u);
    ctx->pc = 0x1F2B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2B50u, 0x1EF30Cu, 0x1EF314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF314u;
label_1ef314:
    // 0x1ef314: 0x1040008d  beqz        $v0, . + 4 + (0x8D << 2)
    ctx->pc = 0x1EF314u;
    {
        const bool branch_taken_0x1ef314 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef314) {
            ctx->pc = 0x1EF54Cu;
            goto label_1ef54c;
        }
    }
    ctx->pc = 0x1EF31Cu;
    // 0x1ef31c: 0xc0a3ae0  jal         func_28EB80
    ctx->pc = 0x1EF31Cu;
    SET_GPR_U32(ctx, 31, 0x1EF324u);
    ctx->pc = 0x28EB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28EB80u, 0x1EF31Cu, 0x1EF324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF324u;
label_1ef324:
    // 0x1ef324: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1ef324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ef328: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EF328u;
    {
        const bool branch_taken_0x1ef328 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ef328) {
            ctx->pc = 0x1EF32Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EF328u;
            // 0x1ef32c: 0x8f829c90  lw          $v0, -0x6370($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941840)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EF33Cu;
            goto label_1ef33c;
        }
    }
    ctx->pc = 0x1EF330u;
    // 0x1ef330: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x1ef330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1ef334: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1EF334u;
    {
        const bool branch_taken_0x1ef334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF334u;
        // 0x1ef338: 0xaf829c90  sw          $v0, -0x6370($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941840), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef334) {
            ctx->pc = 0x1EF344u;
            goto label_1ef344;
        }
    }
    ctx->pc = 0x1EF33Cu;
label_1ef33c:
    // 0x1ef33c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ef33cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ef340: 0xaf829c90  sw          $v0, -0x6370($gp)
    ctx->pc = 0x1ef340u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941840), GPR_U32(ctx, 2));
label_1ef344:
    // 0x1ef344: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ef344u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ef348: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x1EF348u;
    SET_GPR_U32(ctx, 31, 0x1EF350u);
    ctx->pc = 0x1EF34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF348u;
    // 0x1ef34c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x1EF348u, 0x1EF350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF350u;
label_1ef350:
    // 0x1ef350: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x1EF350u;
    {
        const bool branch_taken_0x1ef350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef350) {
            ctx->pc = 0x1EF54Cu;
            goto label_1ef54c;
        }
    }
    ctx->pc = 0x1EF358u;
label_1ef358:
    // 0x1ef358: 0xc0b4af8  jal         func_2D2BE0
    ctx->pc = 0x1EF358u;
    SET_GPR_U32(ctx, 31, 0x1EF360u);
    ctx->pc = 0x2D2BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D2BE0u, 0x1EF358u, 0x1EF360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF360u;
label_1ef360:
    // 0x1ef360: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ef360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ef364: 0x1043008e  beq         $v0, $v1, . + 4 + (0x8E << 2)
    ctx->pc = 0x1EF364u;
    {
        const bool branch_taken_0x1ef364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ef364) {
            ctx->pc = 0x1EF5A0u;
            goto label_1ef5a0;
        }
    }
    ctx->pc = 0x1EF36Cu;
    // 0x1ef36c: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x1ef36cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1ef370: 0xaf829c90  sw          $v0, -0x6370($gp)
    ctx->pc = 0x1ef370u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941840), GPR_U32(ctx, 2));
label_1ef374:
    // 0x1ef374: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ef374u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ef378: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x1EF378u;
    SET_GPR_U32(ctx, 31, 0x1EF380u);
    ctx->pc = 0x1EF37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF378u;
    // 0x1ef37c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x1EF378u, 0x1EF380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF380u;
label_1ef380:
    // 0x1ef380: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x1EF380u;
    {
        const bool branch_taken_0x1ef380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef380) {
            ctx->pc = 0x1EF54Cu;
            goto label_1ef54c;
        }
    }
    ctx->pc = 0x1EF388u;
label_1ef388:
    // 0x1ef388: 0xc06e718  jal         func_1B9C60
    ctx->pc = 0x1EF388u;
    SET_GPR_U32(ctx, 31, 0x1EF390u);
    ctx->pc = 0x1EF38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF388u;
    // 0x1ef38c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9C60u, 0x1EF388u, 0x1EF390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF390u;
label_1ef390:
    // 0x1ef390: 0x1040006e  beqz        $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x1EF390u;
    {
        const bool branch_taken_0x1ef390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef390) {
            ctx->pc = 0x1EF54Cu;
            goto label_1ef54c;
        }
    }
    ctx->pc = 0x1EF398u;
    // 0x1ef398: 0x8f829c90  lw          $v0, -0x6370($gp)
    ctx->pc = 0x1ef398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941840)));
    // 0x1ef39c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ef39cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ef3a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ef3a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef3a4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ef3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ef3a8: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x1EF3A8u;
    SET_GPR_U32(ctx, 31, 0x1EF3B0u);
    ctx->pc = 0x1EF3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF3A8u;
    // 0x1ef3ac: 0xaf829c90  sw          $v0, -0x6370($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941840), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x1EF3A8u, 0x1EF3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF3B0u;
label_1ef3b0:
    // 0x1ef3b0: 0xc30eed8  jal         func_C3BB60
    ctx->pc = 0x1EF3B0u;
    SET_GPR_U32(ctx, 31, 0x1EF3B8u);
    ctx->pc = 0xC3BB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC3BB60u, 0x1EF3B0u, 0x1EF3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF3B8u;
label_1ef3b8:
    // 0x1ef3b8: 0x10400064  beqz        $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x1EF3B8u;
    {
        const bool branch_taken_0x1ef3b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef3b8) {
            ctx->pc = 0x1EF54Cu;
            goto label_1ef54c;
        }
    }
    ctx->pc = 0x1EF3C0u;
    // 0x1ef3c0: 0x8f829c90  lw          $v0, -0x6370($gp)
    ctx->pc = 0x1ef3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941840)));
    // 0x1ef3c4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ef3c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ef3c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ef3c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef3cc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ef3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ef3d0: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x1EF3D0u;
    SET_GPR_U32(ctx, 31, 0x1EF3D8u);
    ctx->pc = 0x1EF3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF3D0u;
    // 0x1ef3d4: 0xaf829c90  sw          $v0, -0x6370($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941840), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x1EF3D0u, 0x1EF3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF3D8u;
label_1ef3d8:
    // 0x1ef3d8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1ef3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1ef3dc: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1ef3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1ef3e0: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x1ef3e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x1ef3e4: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EF3E4u;
    {
        const bool branch_taken_0x1ef3e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ef3e4) {
            ctx->pc = 0x1EF3F8u;
            goto label_1ef3f8;
        }
    }
    ctx->pc = 0x1EF3ECu;
    // 0x1ef3ec: 0x3c029a08  lui         $v0, 0x9A08
    ctx->pc = 0x1ef3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39432 << 16));
    // 0x1ef3f0: 0xc098ef8  jal         func_263BE0
    ctx->pc = 0x1EF3F0u;
    SET_GPR_U32(ctx, 31, 0x1EF3F8u);
    ctx->pc = 0x1EF3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF3F0u;
    // 0x1ef3f4: 0x3444840c  ori         $a0, $v0, 0x840C (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33804);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263BE0u, 0x1EF3F0u, 0x1EF3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF3F8u;
label_1ef3f8:
    // 0x1ef3f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ef3f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef3fc: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x1EF3FCu;
    SET_GPR_U32(ctx, 31, 0x1EF404u);
    ctx->pc = 0x1EF400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF3FCu;
    // 0x1ef400: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x1EF3FCu, 0x1EF404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF404u;
label_1ef404:
    // 0x1ef404: 0xc07cc28  jal         func_1F30A0
    ctx->pc = 0x1EF404u;
    SET_GPR_U32(ctx, 31, 0x1EF40Cu);
    ctx->pc = 0x1EF408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF404u;
    // 0x1ef408: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30A0u, 0x1EF404u, 0x1EF40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF40Cu;
label_1ef40c:
    // 0x1ef40c: 0xc07cc0c  jal         func_1F3030
    ctx->pc = 0x1EF40Cu;
    SET_GPR_U32(ctx, 31, 0x1EF414u);
    ctx->pc = 0x1EF410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF40Cu;
    // 0x1ef410: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3030u, 0x1EF40Cu, 0x1EF414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF414u;
label_1ef414:
    // 0x1ef414: 0xc07cc28  jal         func_1F30A0
    ctx->pc = 0x1EF414u;
    SET_GPR_U32(ctx, 31, 0x1EF41Cu);
    ctx->pc = 0x1EF418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF414u;
    // 0x1ef418: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30A0u, 0x1EF414u, 0x1EF41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF41Cu;
label_1ef41c:
    // 0x1ef41c: 0xc07cc0c  jal         func_1F3030
    ctx->pc = 0x1EF41Cu;
    SET_GPR_U32(ctx, 31, 0x1EF424u);
    ctx->pc = 0x1EF420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF41Cu;
    // 0x1ef420: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3030u, 0x1EF41Cu, 0x1EF424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF424u;
label_1ef424:
    // 0x1ef424: 0xc0c9704  jal         func_325C10
    ctx->pc = 0x1EF424u;
    SET_GPR_U32(ctx, 31, 0x1EF42Cu);
    ctx->pc = 0x325C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325C10u, 0x1EF424u, 0x1EF42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF42Cu;
label_1ef42c:
    // 0x1ef42c: 0xc06e6f8  jal         func_1B9BE0
    ctx->pc = 0x1EF42Cu;
    SET_GPR_U32(ctx, 31, 0x1EF434u);
    ctx->pc = 0x1B9BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9BE0u, 0x1EF42Cu, 0x1EF434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF434u;
label_1ef434:
    // 0x1ef434: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ef434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ef438: 0x50430004  beql        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EF438u;
    {
        const bool branch_taken_0x1ef438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ef438) {
            ctx->pc = 0x1EF43Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EF438u;
            // 0x1ef43c: 0x8f829c90  lw          $v0, -0x6370($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941840)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EF44Cu;
            goto label_1ef44c;
        }
    }
    ctx->pc = 0x1EF440u;
    // 0x1ef440: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1ef440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ef444: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1EF444u;
    {
        const bool branch_taken_0x1ef444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF444u;
        // 0x1ef448: 0xaf829c90  sw          $v0, -0x6370($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941840), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef444) {
            ctx->pc = 0x1EF454u;
            goto label_1ef454;
        }
    }
    ctx->pc = 0x1EF44Cu;
label_1ef44c:
    // 0x1ef44c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ef44cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ef450: 0xaf829c90  sw          $v0, -0x6370($gp)
    ctx->pc = 0x1ef450u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941840), GPR_U32(ctx, 2));
label_1ef454:
    // 0x1ef454: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ef454u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ef458: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x1EF458u;
    SET_GPR_U32(ctx, 31, 0x1EF460u);
    ctx->pc = 0x1EF45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF458u;
    // 0x1ef45c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x1EF458u, 0x1EF460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF460u;
label_1ef460:
    // 0x1ef460: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x1EF460u;
    {
        const bool branch_taken_0x1ef460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef460) {
            ctx->pc = 0x1EF54Cu;
            goto label_1ef54c;
        }
    }
    ctx->pc = 0x1EF468u;
label_1ef468:
    // 0x1ef468: 0xc0a3ae0  jal         func_28EB80
    ctx->pc = 0x1EF468u;
    SET_GPR_U32(ctx, 31, 0x1EF470u);
    ctx->pc = 0x28EB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28EB80u, 0x1EF468u, 0x1EF470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF470u;
label_1ef470:
    // 0x1ef470: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1ef470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ef474: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EF474u;
    {
        const bool branch_taken_0x1ef474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ef474) {
            ctx->pc = 0x1EF48Cu;
            goto label_1ef48c;
        }
    }
    ctx->pc = 0x1EF47Cu;
    // 0x1ef47c: 0xc06e750  jal         func_1B9D40
    ctx->pc = 0x1EF47Cu;
    SET_GPR_U32(ctx, 31, 0x1EF484u);
    ctx->pc = 0x1EF480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF47Cu;
    // 0x1ef480: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9D40u, 0x1EF47Cu, 0x1EF484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF484u;
label_1ef484:
    // 0x1ef484: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x1EF484u;
    {
        const bool branch_taken_0x1ef484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef484) {
            ctx->pc = 0x1EF54Cu;
            goto label_1ef54c;
        }
    }
    ctx->pc = 0x1EF48Cu;
label_1ef48c:
    // 0x1ef48c: 0x8f829c90  lw          $v0, -0x6370($gp)
    ctx->pc = 0x1ef48cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941840)));
    // 0x1ef490: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ef490u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ef494: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ef494u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef498: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ef498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ef49c: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x1EF49Cu;
    SET_GPR_U32(ctx, 31, 0x1EF4A4u);
    ctx->pc = 0x1EF4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF49Cu;
    // 0x1ef4a0: 0xaf829c90  sw          $v0, -0x6370($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941840), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x1EF49Cu, 0x1EF4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF4A4u;
label_1ef4a4:
    // 0x1ef4a4: 0xc0a3ae0  jal         func_28EB80
    ctx->pc = 0x1EF4A4u;
    SET_GPR_U32(ctx, 31, 0x1EF4ACu);
    ctx->pc = 0x1EF4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF4A4u;
    // 0x1ef4a8: 0xaf809c90  sw          $zero, -0x6370($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941840), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28EB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28EB80u, 0x1EF4A4u, 0x1EF4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF4ACu;
label_1ef4ac:
    // 0x1ef4ac: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1ef4acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ef4b0: 0x50450046  beql        $v0, $a1, . + 4 + (0x46 << 2)
    ctx->pc = 0x1EF4B0u;
    {
        const bool branch_taken_0x1ef4b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1ef4b0) {
            ctx->pc = 0x1EF4B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EF4B0u;
            // 0x1ef4b4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EF5CCu;
            goto label_1ef5cc;
        }
    }
    ctx->pc = 0x1EF4B8u;
    // 0x1ef4b8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1ef4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1ef4bc: 0x904217d8  lbu         $v0, 0x17D8($v0)
    ctx->pc = 0x1ef4bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5717D8u));
    // 0x1ef4c0: 0x54400044  bnel        $v0, $zero, . + 4 + (0x44 << 2)
    ctx->pc = 0x1EF4C0u;
    {
        const bool branch_taken_0x1ef4c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ef4c0) {
            ctx->pc = 0x1EF4C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EF4C0u;
            // 0x1ef4c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EF5D4u;
            goto label_1ef5d4;
        }
    }
    ctx->pc = 0x1EF4C8u;
    // 0x1ef4c8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1ef4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1ef4cc: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x1ef4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1ef4d0: 0x90441609  lbu         $a0, 0x1609($v0)
    ctx->pc = 0x1ef4d0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571609u));
    // 0x1ef4d4: 0x1083001a  beq         $a0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1EF4D4u;
    {
        const bool branch_taken_0x1ef4d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ef4d4) {
            ctx->pc = 0x1EF540u;
            goto label_1ef540;
        }
    }
    ctx->pc = 0x1EF4DCu;
    // 0x1ef4dc: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x1ef4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1ef4e0: 0x10820017  beq         $a0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1EF4E0u;
    {
        const bool branch_taken_0x1ef4e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ef4e0) {
            ctx->pc = 0x1EF540u;
            goto label_1ef540;
        }
    }
    ctx->pc = 0x1EF4E8u;
    // 0x1ef4e8: 0x10850015  beq         $a0, $a1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1EF4E8u;
    {
        const bool branch_taken_0x1ef4e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x1ef4e8) {
            ctx->pc = 0x1EF540u;
            goto label_1ef540;
        }
    }
    ctx->pc = 0x1EF4F0u;
    // 0x1ef4f0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1ef4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ef4f4: 0x10820012  beq         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1EF4F4u;
    {
        const bool branch_taken_0x1ef4f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ef4f4) {
            ctx->pc = 0x1EF540u;
            goto label_1ef540;
        }
    }
    ctx->pc = 0x1EF4FCu;
    // 0x1ef4fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ef4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ef500: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1EF500u;
    {
        const bool branch_taken_0x1ef500 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ef500) {
            ctx->pc = 0x1EF540u;
            goto label_1ef540;
        }
    }
    ctx->pc = 0x1EF508u;
    // 0x1ef508: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1ef508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1ef50c: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EF50Cu;
    {
        const bool branch_taken_0x1ef50c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ef50c) {
            ctx->pc = 0x1EF52Cu;
            goto label_1ef52c;
        }
    }
    ctx->pc = 0x1EF514u;
    // 0x1ef514: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1ef514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1ef518: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EF518u;
    {
        const bool branch_taken_0x1ef518 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ef518) {
            ctx->pc = 0x1EF52Cu;
            goto label_1ef52c;
        }
    }
    ctx->pc = 0x1EF520u;
    // 0x1ef520: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1ef520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1ef524: 0x10820001  beq         $a0, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x1EF524u;
    {
        const bool branch_taken_0x1ef524 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ef524) {
            ctx->pc = 0x1EF52Cu;
            goto label_1ef52c;
        }
    }
    ctx->pc = 0x1EF52Cu;
label_1ef52c:
    // 0x1ef52c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ef52cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef530: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x1EF530u;
    SET_GPR_U32(ctx, 31, 0x1EF538u);
    ctx->pc = 0x1EF534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF530u;
    // 0x1ef534: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x1EF530u, 0x1EF538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF538u;
label_1ef538:
    // 0x1ef538: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1EF538u;
    {
        const bool branch_taken_0x1ef538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef538) {
            ctx->pc = 0x1EF54Cu;
            goto label_1ef54c;
        }
    }
    ctx->pc = 0x1EF540u;
label_1ef540:
    // 0x1ef540: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ef540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef544: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x1EF544u;
    SET_GPR_U32(ctx, 31, 0x1EF54Cu);
    ctx->pc = 0x1EF548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF544u;
    // 0x1ef548: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x1EF544u, 0x1EF54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF54Cu;
label_1ef54c:
    // 0x1ef54c: 0x8f849c90  lw          $a0, -0x6370($gp)
    ctx->pc = 0x1ef54cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941840)));
label_1ef550:
    // 0x1ef550: 0xc317288  jal         func_C5CA20
    ctx->pc = 0x1EF550u;
    SET_GPR_U32(ctx, 31, 0x1EF558u);
    ctx->pc = 0xC5CA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC5CA20u, 0x1EF550u, 0x1EF558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF558u;
label_1ef558:
    // 0x1ef558: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x1EF558u;
    {
        const bool branch_taken_0x1ef558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF558u;
        // 0x1ef55c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef558) {
            ctx->pc = 0x1EF5ECu;
            goto label_1ef5ec;
        }
    }
    ctx->pc = 0x1EF560u;
label_1ef560:
    // 0x1ef560: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1ef560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ef564: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x1EF564u;
    {
        const bool branch_taken_0x1ef564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF564u;
        // 0x1ef568: 0xaf829c90  sw          $v0, -0x6370($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941840), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef564) {
            ctx->pc = 0x1EF54Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ef54c;
        }
    }
    ctx->pc = 0x1EF56Cu;
label_1ef56c:
    // 0x1ef56c: 0xc05356c  jal         func_14D5B0
    ctx->pc = 0x1EF56Cu;
    SET_GPR_U32(ctx, 31, 0x1EF574u);
    ctx->pc = 0x1EF570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF56Cu;
    // 0x1ef570: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D5B0u, 0x1EF56Cu, 0x1EF574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF574u;
label_1ef574:
    // 0x1ef574: 0x1040fff5  beqz        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1EF574u;
    {
        const bool branch_taken_0x1ef574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef574) {
            ctx->pc = 0x1EF54Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ef54c;
        }
    }
    ctx->pc = 0x1EF57Cu;
    // 0x1ef57c: 0x1000ff32  b           . + 4 + (-0xCE << 2)
    ctx->pc = 0x1EF57Cu;
    {
        const bool branch_taken_0x1ef57c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF57Cu;
        // 0x1ef580: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef57c) {
            ctx->pc = 0x1EF248u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ef248;
        }
    }
    ctx->pc = 0x1EF584u;
label_1ef584:
    // 0x1ef584: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ef584u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ef588: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ef588u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef58c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ef58cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ef590: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x1EF590u;
    SET_GPR_U32(ctx, 31, 0x1EF598u);
    ctx->pc = 0x1EF594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF590u;
    // 0x1ef594: 0xaf829c90  sw          $v0, -0x6370($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941840), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x1EF590u, 0x1EF598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF598u;
label_1ef598:
    // 0x1ef598: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x1EF598u;
    {
        const bool branch_taken_0x1ef598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef598) {
            ctx->pc = 0x1EF54Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ef54c;
        }
    }
    ctx->pc = 0x1EF5A0u;
label_1ef5a0:
    // 0x1ef5a0: 0xc06e6f8  jal         func_1B9BE0
    ctx->pc = 0x1EF5A0u;
    SET_GPR_U32(ctx, 31, 0x1EF5A8u);
    ctx->pc = 0x1B9BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9BE0u, 0x1EF5A0u, 0x1EF5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF5A8u;
label_1ef5a8:
    // 0x1ef5a8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ef5a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ef5ac: 0x50430005  beql        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EF5ACu;
    {
        const bool branch_taken_0x1ef5ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ef5ac) {
            ctx->pc = 0x1EF5B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EF5ACu;
            // 0x1ef5b0: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EF5C4u;
            goto label_1ef5c4;
        }
    }
    ctx->pc = 0x1EF5B4u;
    // 0x1ef5b4: 0x8f829c90  lw          $v0, -0x6370($gp)
    ctx->pc = 0x1ef5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941840)));
    // 0x1ef5b8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ef5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ef5bc: 0x1000ff6d  b           . + 4 + (-0x93 << 2)
    ctx->pc = 0x1EF5BCu;
    {
        const bool branch_taken_0x1ef5bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF5BCu;
        // 0x1ef5c0: 0xaf829c90  sw          $v0, -0x6370($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941840), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef5bc) {
            ctx->pc = 0x1EF374u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ef374;
        }
    }
    ctx->pc = 0x1EF5C4u;
label_1ef5c4:
    // 0x1ef5c4: 0x1000ff6b  b           . + 4 + (-0x95 << 2)
    ctx->pc = 0x1EF5C4u;
    {
        const bool branch_taken_0x1ef5c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF5C4u;
        // 0x1ef5c8: 0xaf829c90  sw          $v0, -0x6370($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941840), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef5c4) {
            ctx->pc = 0x1EF374u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ef374;
        }
    }
    ctx->pc = 0x1EF5CCu;
label_1ef5cc:
    // 0x1ef5cc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1EF5CCu;
    {
        const bool branch_taken_0x1ef5cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF5CCu;
        // 0x1ef5d0: 0xa383a200  sb          $v1, -0x5E00($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294943232), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef5cc) {
            ctx->pc = 0x1EF5E8u;
            goto label_1ef5e8;
        }
    }
    ctx->pc = 0x1EF5D4u;
label_1ef5d4:
    // 0x1ef5d4: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x1EF5D4u;
    SET_GPR_U32(ctx, 31, 0x1EF5DCu);
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x1EF5D4u, 0x1EF5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF5DCu;
label_1ef5dc:
    // 0x1ef5dc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1ef5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1ef5e0: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x1EF5E0u;
    {
        const bool branch_taken_0x1ef5e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF5E0u;
        // 0x1ef5e4: 0xa04017d8  sb          $zero, 0x17D8($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 6104), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef5e0) {
            ctx->pc = 0x1EF54Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ef54c;
        }
    }
    ctx->pc = 0x1EF5E8u;
label_1ef5e8:
    // 0x1ef5e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ef5e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1ef5ec:
    // 0x1ef5ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ef5ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ef5f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1EF5F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EF5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF5F0u;
        // 0x1ef5f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF5F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EF5F8u;
    // 0x1ef5f8: 0x0  nop
    ctx->pc = 0x1ef5f8u;
    // NOP
    // 0x1ef5fc: 0x0  nop
    ctx->pc = 0x1ef5fcu;
    // NOP
    ctx->pc = 0x1ef600u;
}
