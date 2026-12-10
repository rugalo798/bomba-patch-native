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

// Function: sub_00246190
// Address: 0x246190 - 0x246550
void sub_00246190_0x246190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00246190_0x246190");
#endif

    switch (ctx->pc) {
        case 0x2461a0u: goto label_2461a0;
        case 0x2461a8u: goto label_2461a8;
        case 0x2461bcu: goto label_2461bc;
        case 0x2461d4u: goto label_2461d4;
        case 0x246208u: goto label_246208;
        case 0x246218u: goto label_246218;
        case 0x24622cu: goto label_24622c;
        case 0x246244u: goto label_246244;
        case 0x246260u: goto label_246260;
        case 0x246268u: goto label_246268;
        case 0x24629cu: goto label_24629c;
        case 0x2462acu: goto label_2462ac;
        case 0x2462c4u: goto label_2462c4;
        case 0x2462d4u: goto label_2462d4;
        case 0x2462e4u: goto label_2462e4;
        case 0x2462f4u: goto label_2462f4;
        case 0x246310u: goto label_246310;
        case 0x246318u: goto label_246318;
        case 0x24634cu: goto label_24634c;
        case 0x24635cu: goto label_24635c;
        case 0x246374u: goto label_246374;
        case 0x246384u: goto label_246384;
        case 0x24639cu: goto label_24639c;
        case 0x2463b0u: goto label_2463b0;
        case 0x2463bcu: goto label_2463bc;
        case 0x2463ccu: goto label_2463cc;
        case 0x2463dcu: goto label_2463dc;
        case 0x2463ecu: goto label_2463ec;
        case 0x246400u: goto label_246400;
        case 0x246410u: goto label_246410;
        case 0x246424u: goto label_246424;
        case 0x246434u: goto label_246434;
        case 0x246448u: goto label_246448;
        case 0x246450u: goto label_246450;
        case 0x246458u: goto label_246458;
        case 0x246474u: goto label_246474;
        case 0x246484u: goto label_246484;
        case 0x246494u: goto label_246494;
        case 0x2464a4u: goto label_2464a4;
        case 0x2464c0u: goto label_2464c0;
        case 0x2464d0u: goto label_2464d0;
        case 0x2464d8u: goto label_2464d8;
        case 0x246508u: goto label_246508;
        case 0x246520u: goto label_246520;
        default: break;
    }

    ctx->pc = 0x246190u;

    // 0x246190: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x246190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x246194: 0xaf809e3c  sw          $zero, -0x61C4($gp)
    ctx->pc = 0x246194u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942268), GPR_U32(ctx, 0));
    // 0x246198: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x246198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24619c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24619cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_2461a0:
    // 0x2461a0: 0xc091d4c  jal         func_247530
    ctx->pc = 0x2461A0u;
    SET_GPR_U32(ctx, 31, 0x2461A8u);
    ctx->pc = 0x247530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247530u, 0x2461A0u, 0x2461A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2461A8u;
label_2461a8:
    // 0x2461a8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2461A8u;
    {
        const bool branch_taken_0x2461a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2461a8) {
            ctx->pc = 0x2461C8u;
            goto label_2461c8;
        }
    }
    ctx->pc = 0x2461B0u;
    // 0x2461b0: 0x8f849e3c  lw          $a0, -0x61C4($gp)
    ctx->pc = 0x2461b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942268)));
    // 0x2461b4: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x2461B4u;
    SET_GPR_U32(ctx, 31, 0x2461BCu);
    ctx->pc = 0x2461B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2461B4u;
    // 0x2461b8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x2461B4u, 0x2461BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2461BCu;
label_2461bc:
    // 0x2461bc: 0x144000d8  bnez        $v0, . + 4 + (0xD8 << 2)
    ctx->pc = 0x2461BCu;
    {
        const bool branch_taken_0x2461bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2461bc) {
            ctx->pc = 0x246520u;
            goto label_246520;
        }
    }
    ctx->pc = 0x2461C4u;
    // 0x2461c4: 0x0  nop
    ctx->pc = 0x2461c4u;
    // NOP
label_2461c8:
    // 0x2461c8: 0x8f849e3c  lw          $a0, -0x61C4($gp)
    ctx->pc = 0x2461c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942268)));
    // 0x2461cc: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x2461CCu;
    SET_GPR_U32(ctx, 31, 0x2461D4u);
    ctx->pc = 0x2461D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2461CCu;
    // 0x2461d0: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x2461CCu, 0x2461D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2461D4u;
label_2461d4:
    // 0x2461d4: 0x2c410009  sltiu       $at, $v0, 0x9
    ctx->pc = 0x2461d4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x2461d8: 0x102000d1  beqz        $at, . + 4 + (0xD1 << 2)
    ctx->pc = 0x2461D8u;
    {
        const bool branch_taken_0x2461d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2461d8) {
            ctx->pc = 0x246520u;
            goto label_246520;
        }
    }
    ctx->pc = 0x2461E0u;
    // 0x2461e0: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x2461e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x2461e4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2461e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2461e8: 0x24849b20  addiu       $a0, $a0, -0x64E0
    ctx->pc = 0x2461e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941472));
    // 0x2461ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2461ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2461f0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2461f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2461f4: 0x600008  jr          $v1
    ctx->pc = 0x2461F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x246200u: goto label_246200;
            case 0x246268u: goto label_246268;
            case 0x246318u: goto label_246318;
            case 0x2463F8u: goto label_2463f8;
            case 0x246450u: goto label_246450;
            case 0x2464B0u: goto label_2464b0;
            case 0x2464D8u: goto label_2464d8;
            case 0x246520u: goto label_246520;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2461F4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2461FCu;
    // 0x2461fc: 0x0  nop
    ctx->pc = 0x2461fcu;
    // NOP
label_246200:
    // 0x246200: 0xc09131c  jal         func_244C70
    ctx->pc = 0x246200u;
    SET_GPR_U32(ctx, 31, 0x246208u);
    ctx->pc = 0x246204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246200u;
    // 0x246204: 0x8f849e3c  lw          $a0, -0x61C4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942268)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244C70u, 0x246200u, 0x246208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246208u;
label_246208:
    // 0x246208: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x246208u;
    {
        const bool branch_taken_0x246208 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x246208) {
            ctx->pc = 0x246220u;
            goto label_246220;
        }
    }
    ctx->pc = 0x246210u;
    // 0x246210: 0xc0912dc  jal         func_244B70
    ctx->pc = 0x246210u;
    SET_GPR_U32(ctx, 31, 0x246218u);
    ctx->pc = 0x246214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246210u;
    // 0x246214: 0x8f849e3c  lw          $a0, -0x61C4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942268)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244B70u, 0x246210u, 0x246218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246218u;
label_246218:
    // 0x246218: 0x104000c1  beqz        $v0, . + 4 + (0xC1 << 2)
    ctx->pc = 0x246218u;
    {
        const bool branch_taken_0x246218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x246218) {
            ctx->pc = 0x246520u;
            goto label_246520;
        }
    }
    ctx->pc = 0x246220u;
label_246220:
    // 0x246220: 0x8f849e3c  lw          $a0, -0x61C4($gp)
    ctx->pc = 0x246220u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942268)));
    // 0x246224: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x246224u;
    SET_GPR_U32(ctx, 31, 0x24622Cu);
    ctx->pc = 0x246228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246224u;
    // 0x246228: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x246224u, 0x24622Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24622Cu;
label_24622c:
    // 0x24622c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x24622Cu;
    {
        const bool branch_taken_0x24622c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24622c) {
            ctx->pc = 0x246250u;
            goto label_246250;
        }
    }
    ctx->pc = 0x246234u;
    // 0x246234: 0x8f849e3c  lw          $a0, -0x61C4($gp)
    ctx->pc = 0x246234u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942268)));
    // 0x246238: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x246238u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x24623c: 0xc091acc  jal         func_246B30
    ctx->pc = 0x24623Cu;
    SET_GPR_U32(ctx, 31, 0x246244u);
    ctx->pc = 0x246240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24623Cu;
    // 0x246240: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x24623Cu, 0x246244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246244u;
label_246244:
    // 0x246244: 0x100000b6  b           . + 4 + (0xB6 << 2)
    ctx->pc = 0x246244u;
    {
        const bool branch_taken_0x246244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x246244) {
            ctx->pc = 0x246520u;
            goto label_246520;
        }
    }
    ctx->pc = 0x24624Cu;
    // 0x24624c: 0x0  nop
    ctx->pc = 0x24624cu;
    // NOP
label_246250:
    // 0x246250: 0x8f849e3c  lw          $a0, -0x61C4($gp)
    ctx->pc = 0x246250u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942268)));
    // 0x246254: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x246254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x246258: 0xc091acc  jal         func_246B30
    ctx->pc = 0x246258u;
    SET_GPR_U32(ctx, 31, 0x246260u);
    ctx->pc = 0x24625Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246258u;
    // 0x24625c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x246258u, 0x246260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246260u;
label_246260:
    // 0x246260: 0x100000af  b           . + 4 + (0xAF << 2)
    ctx->pc = 0x246260u;
    {
        const bool branch_taken_0x246260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x246260) {
            ctx->pc = 0x246520u;
            goto label_246520;
        }
    }
    ctx->pc = 0x246268u;
label_246268:
    // 0x246268: 0x8f909e3c  lw          $s0, -0x61C4($gp)
    ctx->pc = 0x246268u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942268)));
    // 0x24626c: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x24626cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x246270: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x246270u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x246274: 0x24423980  addiu       $v0, $v0, 0x3980
    ctx->pc = 0x246274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14720));
    // 0x246278: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x246278u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x24627c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24627cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246280: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x246280u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x246284: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x246284u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x246288: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x246288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24628c: 0x8c620048  lw          $v0, 0x48($v1)
    ctx->pc = 0x24628cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 72)));
    // 0x246290: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x246290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x246294: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x246294u;
    SET_GPR_U32(ctx, 31, 0x24629Cu);
    ctx->pc = 0x246298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246294u;
    // 0x246298: 0xac620048  sw          $v0, 0x48($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 72), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x246294u, 0x24629Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24629Cu;
label_24629c:
    // 0x24629c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24629cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2462a0: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x2462a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2462a4: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x2462A4u;
    SET_GPR_U32(ctx, 31, 0x2462ACu);
    ctx->pc = 0x2462A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2462A4u;
    // 0x2462a8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x2462A4u, 0x2462ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2462ACu;
label_2462ac:
    // 0x2462ac: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x2462acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2462b0: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2462B0u;
    {
        const bool branch_taken_0x2462b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2462b0) {
            ctx->pc = 0x246300u;
            goto label_246300;
        }
    }
    ctx->pc = 0x2462B8u;
    // 0x2462b8: 0x8f849e3c  lw          $a0, -0x61C4($gp)
    ctx->pc = 0x2462b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942268)));
    // 0x2462bc: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x2462BCu;
    SET_GPR_U32(ctx, 31, 0x2462C4u);
    ctx->pc = 0x2462C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2462BCu;
    // 0x2462c0: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x2462BCu, 0x2462C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2462C4u;
label_2462c4:
    // 0x2462c4: 0x8f849e3c  lw          $a0, -0x61C4($gp)
    ctx->pc = 0x2462c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942268)));
    // 0x2462c8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2462c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2462cc: 0xc091acc  jal         func_246B30
    ctx->pc = 0x2462CCu;
    SET_GPR_U32(ctx, 31, 0x2462D4u);
    ctx->pc = 0x2462D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2462CCu;
    // 0x2462d0: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x2462CCu, 0x2462D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2462D4u;
label_2462d4:
    // 0x2462d4: 0x8f849e3c  lw          $a0, -0x61C4($gp)
    ctx->pc = 0x2462d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942268)));
    // 0x2462d8: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x2462d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2462dc: 0xc091acc  jal         func_246B30
    ctx->pc = 0x2462DCu;
    SET_GPR_U32(ctx, 31, 0x2462E4u);
    ctx->pc = 0x2462E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2462DCu;
    // 0x2462e0: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x2462DCu, 0x2462E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2462E4u;
label_2462e4:
    // 0x2462e4: 0x8f849e3c  lw          $a0, -0x61C4($gp)
    ctx->pc = 0x2462e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942268)));
    // 0x2462e8: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x2462e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2462ec: 0xc091acc  jal         func_246B30
    ctx->pc = 0x2462ECu;
    SET_GPR_U32(ctx, 31, 0x2462F4u);
    ctx->pc = 0x2462F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2462ECu;
    // 0x2462f0: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x2462ECu, 0x2462F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2462F4u;
label_2462f4:
    // 0x2462f4: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x2462F4u;
    {
        const bool branch_taken_0x2462f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2462f4) {
            ctx->pc = 0x246520u;
            goto label_246520;
        }
    }
    ctx->pc = 0x2462FCu;
    // 0x2462fc: 0x0  nop
    ctx->pc = 0x2462fcu;
    // NOP
label_246300:
    // 0x246300: 0x8f849e3c  lw          $a0, -0x61C4($gp)
    ctx->pc = 0x246300u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942268)));
    // 0x246304: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x246304u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x246308: 0xc091acc  jal         func_246B30
    ctx->pc = 0x246308u;
    SET_GPR_U32(ctx, 31, 0x246310u);
    ctx->pc = 0x24630Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246308u;
    // 0x24630c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x246308u, 0x246310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246310u;
label_246310:
    // 0x246310: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x246310u;
    {
        const bool branch_taken_0x246310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x246310) {
            ctx->pc = 0x246520u;
            goto label_246520;
        }
    }
    ctx->pc = 0x246318u;
label_246318:
    // 0x246318: 0x8f909e3c  lw          $s0, -0x61C4($gp)
    ctx->pc = 0x246318u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942268)));
    // 0x24631c: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x24631cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x246320: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x246320u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x246324: 0x24423980  addiu       $v0, $v0, 0x3980
    ctx->pc = 0x246324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14720));
    // 0x246328: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x246328u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x24632c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24632cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246330: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x246330u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x246334: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x246334u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x246338: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x246338u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24633c: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x24633cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
    // 0x246340: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x246340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x246344: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x246344u;
    SET_GPR_U32(ctx, 31, 0x24634Cu);
    ctx->pc = 0x246348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246344u;
    // 0x246348: 0xac62004c  sw          $v0, 0x4C($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 76), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x246344u, 0x24634Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24634Cu;
label_24634c:
    // 0x24634c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24634cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246350: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x246350u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x246354: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x246354u;
    SET_GPR_U32(ctx, 31, 0x24635Cu);
    ctx->pc = 0x246358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246354u;
    // 0x246358: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x246354u, 0x24635Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24635Cu;
label_24635c:
    // 0x24635c: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x24635cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x246360: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x246360u;
    {
        const bool branch_taken_0x246360 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x246360) {
            ctx->pc = 0x2463A8u;
            goto label_2463a8;
        }
    }
    ctx->pc = 0x246368u;
    // 0x246368: 0x8f849e3c  lw          $a0, -0x61C4($gp)
    ctx->pc = 0x246368u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942268)));
    // 0x24636c: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x24636Cu;
    SET_GPR_U32(ctx, 31, 0x246374u);
    ctx->pc = 0x246370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24636Cu;
    // 0x246370: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x24636Cu, 0x246374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246374u;
label_246374:
    // 0x246374: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x246374u;
    {
        const bool branch_taken_0x246374 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x246374) {
            ctx->pc = 0x2463A8u;
            goto label_2463a8;
        }
    }
    ctx->pc = 0x24637Cu;
    // 0x24637c: 0xc0912f8  jal         func_244BE0
    ctx->pc = 0x24637Cu;
    SET_GPR_U32(ctx, 31, 0x246384u);
    ctx->pc = 0x246380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24637Cu;
    // 0x246380: 0x8f849e3c  lw          $a0, -0x61C4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942268)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244BE0u, 0x24637Cu, 0x246384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246384u;
label_246384:
    // 0x246384: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x246384u;
    {
        const bool branch_taken_0x246384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x246384) {
            ctx->pc = 0x2463A8u;
            goto label_2463a8;
        }
    }
    ctx->pc = 0x24638Cu;
    // 0x24638c: 0x8f849e3c  lw          $a0, -0x61C4($gp)
    ctx->pc = 0x24638cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942268)));
    // 0x246390: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x246390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x246394: 0xc091acc  jal         func_246B30
    ctx->pc = 0x246394u;
    SET_GPR_U32(ctx, 31, 0x24639Cu);
    ctx->pc = 0x246398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246394u;
    // 0x246398: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x246394u, 0x24639Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24639Cu;
label_24639c:
    // 0x24639c: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x24639Cu;
    {
        const bool branch_taken_0x24639c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24639c) {
            ctx->pc = 0x246520u;
            goto label_246520;
        }
    }
    ctx->pc = 0x2463A4u;
    // 0x2463a4: 0x0  nop
    ctx->pc = 0x2463a4u;
    // NOP
label_2463a8:
    // 0x2463a8: 0xc091248  jal         func_244920
    ctx->pc = 0x2463A8u;
    SET_GPR_U32(ctx, 31, 0x2463B0u);
    ctx->pc = 0x2463ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2463A8u;
    // 0x2463ac: 0x8f849e3c  lw          $a0, -0x61C4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942268)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244920u, 0x2463A8u, 0x2463B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2463B0u;
label_2463b0:
    // 0x2463b0: 0x8f849e3c  lw          $a0, -0x61C4($gp)
    ctx->pc = 0x2463b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942268)));
    // 0x2463b4: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x2463B4u;
    SET_GPR_U32(ctx, 31, 0x2463BCu);
    ctx->pc = 0x2463B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2463B4u;
    // 0x2463b8: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x2463B4u, 0x2463BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2463BCu;
label_2463bc:
    // 0x2463bc: 0x8f849e3c  lw          $a0, -0x61C4($gp)
    ctx->pc = 0x2463bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942268)));
    // 0x2463c0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2463c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2463c4: 0xc091acc  jal         func_246B30
    ctx->pc = 0x2463C4u;
    SET_GPR_U32(ctx, 31, 0x2463CCu);
    ctx->pc = 0x2463C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2463C4u;
    // 0x2463c8: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x2463C4u, 0x2463CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2463CCu;
label_2463cc:
    // 0x2463cc: 0x8f849e3c  lw          $a0, -0x61C4($gp)
    ctx->pc = 0x2463ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942268)));
    // 0x2463d0: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x2463d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2463d4: 0xc091acc  jal         func_246B30
    ctx->pc = 0x2463D4u;
    SET_GPR_U32(ctx, 31, 0x2463DCu);
    ctx->pc = 0x2463D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2463D4u;
    // 0x2463d8: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x2463D4u, 0x2463DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2463DCu;
label_2463dc:
    // 0x2463dc: 0x8f849e3c  lw          $a0, -0x61C4($gp)
    ctx->pc = 0x2463dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942268)));
    // 0x2463e0: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x2463e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2463e4: 0xc091acc  jal         func_246B30
    ctx->pc = 0x2463E4u;
    SET_GPR_U32(ctx, 31, 0x2463ECu);
    ctx->pc = 0x2463E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2463E4u;
    // 0x2463e8: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x2463E4u, 0x2463ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2463ECu;
label_2463ec:
    // 0x2463ec: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x2463ECu;
    {
        const bool branch_taken_0x2463ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2463ec) {
            ctx->pc = 0x246520u;
            goto label_246520;
        }
    }
    ctx->pc = 0x2463F4u;
    // 0x2463f4: 0x0  nop
    ctx->pc = 0x2463f4u;
    // NOP
label_2463f8:
    // 0x2463f8: 0xc0912f8  jal         func_244BE0
    ctx->pc = 0x2463F8u;
    SET_GPR_U32(ctx, 31, 0x246400u);
    ctx->pc = 0x2463FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2463F8u;
    // 0x2463fc: 0x8f849e3c  lw          $a0, -0x61C4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942268)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244BE0u, 0x2463F8u, 0x246400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246400u;
label_246400:
    // 0x246400: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x246400u;
    {
        const bool branch_taken_0x246400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x246400) {
            ctx->pc = 0x246520u;
            goto label_246520;
        }
    }
    ctx->pc = 0x246408u;
    // 0x246408: 0xc0912dc  jal         func_244B70
    ctx->pc = 0x246408u;
    SET_GPR_U32(ctx, 31, 0x246410u);
    ctx->pc = 0x24640Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246408u;
    // 0x24640c: 0x8f849e3c  lw          $a0, -0x61C4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942268)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244B70u, 0x246408u, 0x246410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246410u;
label_246410:
    // 0x246410: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x246410u;
    {
        const bool branch_taken_0x246410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x246410) {
            ctx->pc = 0x246438u;
            goto label_246438;
        }
    }
    ctx->pc = 0x246418u;
    // 0x246418: 0x8f849e3c  lw          $a0, -0x61C4($gp)
    ctx->pc = 0x246418u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942268)));
    // 0x24641c: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x24641Cu;
    SET_GPR_U32(ctx, 31, 0x246424u);
    ctx->pc = 0x246420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24641Cu;
    // 0x246420: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x24641Cu, 0x246424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246424u;
label_246424:
    // 0x246424: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x246424u;
    {
        const bool branch_taken_0x246424 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x246424) {
            ctx->pc = 0x246438u;
            goto label_246438;
        }
    }
    ctx->pc = 0x24642Cu;
    // 0x24642c: 0xc091248  jal         func_244920
    ctx->pc = 0x24642Cu;
    SET_GPR_U32(ctx, 31, 0x246434u);
    ctx->pc = 0x246430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24642Cu;
    // 0x246430: 0x8f849e3c  lw          $a0, -0x61C4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942268)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244920u, 0x24642Cu, 0x246434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246434u;
label_246434:
    // 0x246434: 0x0  nop
    ctx->pc = 0x246434u;
    // NOP
label_246438:
    // 0x246438: 0x8f849e3c  lw          $a0, -0x61C4($gp)
    ctx->pc = 0x246438u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942268)));
    // 0x24643c: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x24643cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x246440: 0xc091acc  jal         func_246B30
    ctx->pc = 0x246440u;
    SET_GPR_U32(ctx, 31, 0x246448u);
    ctx->pc = 0x246444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246440u;
    // 0x246444: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x246440u, 0x246448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246448u;
label_246448:
    // 0x246448: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x246448u;
    {
        const bool branch_taken_0x246448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x246448) {
            ctx->pc = 0x246520u;
            goto label_246520;
        }
    }
    ctx->pc = 0x246450u;
label_246450:
    // 0x246450: 0xc0912f8  jal         func_244BE0
    ctx->pc = 0x246450u;
    SET_GPR_U32(ctx, 31, 0x246458u);
    ctx->pc = 0x246454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246450u;
    // 0x246454: 0x8f849e3c  lw          $a0, -0x61C4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942268)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244BE0u, 0x246450u, 0x246458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246458u;
label_246458:
    // 0x246458: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x246458u;
    {
        const bool branch_taken_0x246458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x246458) {
            ctx->pc = 0x246520u;
            goto label_246520;
        }
    }
    ctx->pc = 0x246460u;
    // 0x246460: 0x8f909e3c  lw          $s0, -0x61C4($gp)
    ctx->pc = 0x246460u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942268)));
    // 0x246464: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x246464u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x246468: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x246468u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24646c: 0xc091acc  jal         func_246B30
    ctx->pc = 0x24646Cu;
    SET_GPR_U32(ctx, 31, 0x246474u);
    ctx->pc = 0x246470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24646Cu;
    // 0x246470: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x24646Cu, 0x246474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246474u;
label_246474:
    // 0x246474: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x246474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246478: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x246478u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x24647c: 0xc091acc  jal         func_246B30
    ctx->pc = 0x24647Cu;
    SET_GPR_U32(ctx, 31, 0x246484u);
    ctx->pc = 0x246480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24647Cu;
    // 0x246480: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x24647Cu, 0x246484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246484u;
label_246484:
    // 0x246484: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x246484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246488: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x246488u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24648c: 0xc091acc  jal         func_246B30
    ctx->pc = 0x24648Cu;
    SET_GPR_U32(ctx, 31, 0x246494u);
    ctx->pc = 0x246490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24648Cu;
    // 0x246490: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x24648Cu, 0x246494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246494u;
label_246494:
    // 0x246494: 0x8f849e3c  lw          $a0, -0x61C4($gp)
    ctx->pc = 0x246494u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942268)));
    // 0x246498: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x246498u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x24649c: 0xc091acc  jal         func_246B30
    ctx->pc = 0x24649Cu;
    SET_GPR_U32(ctx, 31, 0x2464A4u);
    ctx->pc = 0x2464A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24649Cu;
    // 0x2464a0: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x24649Cu, 0x2464A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2464A4u;
label_2464a4:
    // 0x2464a4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x2464A4u;
    {
        const bool branch_taken_0x2464a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2464a4) {
            ctx->pc = 0x246520u;
            goto label_246520;
        }
    }
    ctx->pc = 0x2464ACu;
    // 0x2464ac: 0x0  nop
    ctx->pc = 0x2464acu;
    // NOP
label_2464b0:
    // 0x2464b0: 0x8f849e3c  lw          $a0, -0x61C4($gp)
    ctx->pc = 0x2464b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942268)));
    // 0x2464b4: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x2464b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2464b8: 0xc091acc  jal         func_246B30
    ctx->pc = 0x2464B8u;
    SET_GPR_U32(ctx, 31, 0x2464C0u);
    ctx->pc = 0x2464BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2464B8u;
    // 0x2464bc: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x2464B8u, 0x2464C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2464C0u;
label_2464c0:
    // 0x2464c0: 0x8f849e3c  lw          $a0, -0x61C4($gp)
    ctx->pc = 0x2464c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942268)));
    // 0x2464c4: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x2464c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2464c8: 0xc091acc  jal         func_246B30
    ctx->pc = 0x2464C8u;
    SET_GPR_U32(ctx, 31, 0x2464D0u);
    ctx->pc = 0x2464CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2464C8u;
    // 0x2464cc: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x2464C8u, 0x2464D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2464D0u;
label_2464d0:
    // 0x2464d0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2464D0u;
    {
        const bool branch_taken_0x2464d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2464d0) {
            ctx->pc = 0x246520u;
            goto label_246520;
        }
    }
    ctx->pc = 0x2464D8u;
label_2464d8:
    // 0x2464d8: 0x8f849e3c  lw          $a0, -0x61C4($gp)
    ctx->pc = 0x2464d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942268)));
    // 0x2464dc: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x2464dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x2464e0: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x2464e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2464e4: 0x24423980  addiu       $v0, $v0, 0x3980
    ctx->pc = 0x2464e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14720));
    // 0x2464e8: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x2464e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x2464ec: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2464ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2464f0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2464f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2464f4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2464f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2464f8: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x2464f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
    // 0x2464fc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2464fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x246500: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x246500u;
    SET_GPR_U32(ctx, 31, 0x246508u);
    ctx->pc = 0x246504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246500u;
    // 0x246504: 0xac62003c  sw          $v0, 0x3C($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x246500u, 0x246508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246508u;
label_246508:
    // 0x246508: 0x1c400005  bgtz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x246508u;
    {
        const bool branch_taken_0x246508 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x246508) {
            ctx->pc = 0x246520u;
            goto label_246520;
        }
    }
    ctx->pc = 0x246510u;
    // 0x246510: 0x8f849e3c  lw          $a0, -0x61C4($gp)
    ctx->pc = 0x246510u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942268)));
    // 0x246514: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x246514u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x246518: 0xc091acc  jal         func_246B30
    ctx->pc = 0x246518u;
    SET_GPR_U32(ctx, 31, 0x246520u);
    ctx->pc = 0x24651Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246518u;
    // 0x24651c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x246518u, 0x246520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246520u;
label_246520:
    // 0x246520: 0x8f839e3c  lw          $v1, -0x61C4($gp)
    ctx->pc = 0x246520u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942268)));
    // 0x246524: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x246524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x246528: 0xaf839e3c  sw          $v1, -0x61C4($gp)
    ctx->pc = 0x246528u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942268), GPR_U32(ctx, 3));
    // 0x24652c: 0x28630008  slti        $v1, $v1, 0x8
    ctx->pc = 0x24652cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x246530: 0x1460ff1b  bnez        $v1, . + 4 + (-0xE5 << 2)
    ctx->pc = 0x246530u;
    {
        const bool branch_taken_0x246530 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x246530) {
            ctx->pc = 0x2461A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2461a0;
        }
    }
    ctx->pc = 0x246538u;
    // 0x246538: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x246538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24653c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24653cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x246540: 0x3e00008  jr          $ra
    ctx->pc = 0x246540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x246544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246540u;
        // 0x246544: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x246548u;
    // 0x246548: 0x0  nop
    ctx->pc = 0x246548u;
    // NOP
    // 0x24654c: 0x0  nop
    ctx->pc = 0x24654cu;
    // NOP
    ctx->pc = 0x246550u;
}
