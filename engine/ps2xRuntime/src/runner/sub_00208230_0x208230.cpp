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

// Function: sub_00208230
// Address: 0x208230 - 0x208450
void sub_00208230_0x208230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00208230_0x208230");
#endif

    switch (ctx->pc) {
        case 0x208248u: goto label_208248;
        case 0x208258u: goto label_208258;
        case 0x208268u: goto label_208268;
        case 0x208270u: goto label_208270;
        case 0x208284u: goto label_208284;
        case 0x208290u: goto label_208290;
        case 0x20829cu: goto label_20829c;
        case 0x2082a8u: goto label_2082a8;
        case 0x2082bcu: goto label_2082bc;
        case 0x2082c4u: goto label_2082c4;
        case 0x2082dcu: goto label_2082dc;
        case 0x2082ecu: goto label_2082ec;
        case 0x2082f0u: goto label_2082f0;
        case 0x208300u: goto label_208300;
        case 0x20831cu: goto label_20831c;
        case 0x208324u: goto label_208324;
        case 0x20832cu: goto label_20832c;
        case 0x208334u: goto label_208334;
        case 0x20833cu: goto label_20833c;
        case 0x208344u: goto label_208344;
        case 0x20834cu: goto label_20834c;
        case 0x208354u: goto label_208354;
        case 0x20835cu: goto label_20835c;
        case 0x208364u: goto label_208364;
        case 0x20836cu: goto label_20836c;
        case 0x208374u: goto label_208374;
        case 0x20837cu: goto label_20837c;
        case 0x208384u: goto label_208384;
        case 0x20838cu: goto label_20838c;
        case 0x208394u: goto label_208394;
        case 0x20839cu: goto label_20839c;
        case 0x2083a8u: goto label_2083a8;
        case 0x2083b8u: goto label_2083b8;
        case 0x2083c0u: goto label_2083c0;
        case 0x2083c8u: goto label_2083c8;
        case 0x2083d4u: goto label_2083d4;
        case 0x2083e4u: goto label_2083e4;
        case 0x2083ecu: goto label_2083ec;
        case 0x2083f4u: goto label_2083f4;
        case 0x208400u: goto label_208400;
        case 0x208410u: goto label_208410;
        case 0x208418u: goto label_208418;
        case 0x208420u: goto label_208420;
        case 0x20842cu: goto label_20842c;
        case 0x20843cu: goto label_20843c;
        case 0x208444u: goto label_208444;
        default: break;
    }

    ctx->pc = 0x208230u;

    // 0x208230: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x208230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x208234: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x208234u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x208238: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x208238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x20823c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x20823cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208240: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x208240u;
    SET_GPR_U32(ctx, 31, 0x208248u);
    ctx->pc = 0x208244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208240u;
    // 0x208244: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x208240u, 0x208248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208248u;
label_208248:
    // 0x208248: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x208248u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x20824c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x20824cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x208250: 0xc05f4b0  jal         func_17D2C0
    ctx->pc = 0x208250u;
    SET_GPR_U32(ctx, 31, 0x208258u);
    ctx->pc = 0x208254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208250u;
    // 0x208254: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D2C0u, 0x208250u, 0x208258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208258u;
label_208258:
    // 0x208258: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x208258u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x20825c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x20825cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x208260: 0xc05f490  jal         func_17D240
    ctx->pc = 0x208260u;
    SET_GPR_U32(ctx, 31, 0x208268u);
    ctx->pc = 0x208264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208260u;
    // 0x208264: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x208260u, 0x208268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208268u;
label_208268:
    // 0x208268: 0xc0a3dc4  jal         func_28F710
    ctx->pc = 0x208268u;
    SET_GPR_U32(ctx, 31, 0x208270u);
    ctx->pc = 0x28F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F710u, 0x208268u, 0x208270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208270u;
label_208270:
    // 0x208270: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x208270u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x208274: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x208274u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x208278: 0x54400046  bnel        $v0, $zero, . + 4 + (0x46 << 2)
    ctx->pc = 0x208278u;
    {
        const bool branch_taken_0x208278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x208278) {
            ctx->pc = 0x20827Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208278u;
            // 0x20827c: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208394u;
            goto label_208394;
        }
    }
    ctx->pc = 0x208280u;
    // 0x208280: 0x32020002  andi        $v0, $s0, 0x2
    ctx->pc = 0x208280u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)2);
label_208284:
    // 0x208284: 0x5440004e  bnel        $v0, $zero, . + 4 + (0x4E << 2)
    ctx->pc = 0x208284u;
    {
        const bool branch_taken_0x208284 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x208284) {
            ctx->pc = 0x208288u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208284u;
            // 0x208288: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2083C0u;
            goto label_2083c0;
        }
    }
    ctx->pc = 0x20828Cu;
    // 0x20828c: 0x32020004  andi        $v0, $s0, 0x4
    ctx->pc = 0x20828cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)4);
label_208290:
    // 0x208290: 0x54400056  bnel        $v0, $zero, . + 4 + (0x56 << 2)
    ctx->pc = 0x208290u;
    {
        const bool branch_taken_0x208290 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x208290) {
            ctx->pc = 0x208294u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208290u;
            // 0x208294: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2083ECu;
            goto label_2083ec;
        }
    }
    ctx->pc = 0x208298u;
    // 0x208298: 0x32020008  andi        $v0, $s0, 0x8
    ctx->pc = 0x208298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)8);
label_20829c:
    // 0x20829c: 0x5440005e  bnel        $v0, $zero, . + 4 + (0x5E << 2)
    ctx->pc = 0x20829Cu;
    {
        const bool branch_taken_0x20829c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20829c) {
            ctx->pc = 0x2082A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20829Cu;
            // 0x2082a0: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208418u;
            goto label_208418;
        }
    }
    ctx->pc = 0x2082A4u;
    // 0x2082a4: 0x32020010  andi        $v0, $s0, 0x10
    ctx->pc = 0x2082a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)16);
label_2082a8:
    // 0x2082a8: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x2082A8u;
    {
        const bool branch_taken_0x2082a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2082a8) {
            ctx->pc = 0x208324u;
            goto label_208324;
        }
    }
    ctx->pc = 0x2082B0u;
    // 0x2082b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2082b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2082b4: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x2082B4u;
    SET_GPR_U32(ctx, 31, 0x2082BCu);
    ctx->pc = 0x2082B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2082B4u;
    // 0x2082b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x2082B4u, 0x2082BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2082BCu;
label_2082bc:
    // 0x2082bc: 0xc060ef0  jal         func_183BC0
    ctx->pc = 0x2082BCu;
    SET_GPR_U32(ctx, 31, 0x2082C4u);
    ctx->pc = 0x183BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183BC0u, 0x2082BCu, 0x2082C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2082C4u;
label_2082c4:
    // 0x2082c4: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x2082c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2082c8: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x2082C8u;
    {
        const bool branch_taken_0x2082c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2082c8) {
            ctx->pc = 0x2082DCu;
            goto label_2082dc;
        }
    }
    ctx->pc = 0x2082D0u;
    // 0x2082d0: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x2082d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2082d4: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x2082D4u;
    SET_GPR_U32(ctx, 31, 0x2082DCu);
    ctx->pc = 0x2082D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2082D4u;
    // 0x2082d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x2082D4u, 0x2082DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2082DCu;
label_2082dc:
    // 0x2082dc: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x2082dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2082e0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2082e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2082e4: 0xc05f4b0  jal         func_17D2C0
    ctx->pc = 0x2082E4u;
    SET_GPR_U32(ctx, 31, 0x2082ECu);
    ctx->pc = 0x2082E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2082E4u;
    // 0x2082e8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D2C0u, 0x2082E4u, 0x2082ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2082ECu;
label_2082ec:
    // 0x2082ec: 0x2410000e  addiu       $s0, $zero, 0xE
    ctx->pc = 0x2082ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_2082f0:
    // 0x2082f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2082f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2082f4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2082f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2082f8: 0xc05f490  jal         func_17D240
    ctx->pc = 0x2082F8u;
    SET_GPR_U32(ctx, 31, 0x208300u);
    ctx->pc = 0x2082FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2082F8u;
    // 0x2082fc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x2082F8u, 0x208300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208300u;
label_208300:
    // 0x208300: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x208300u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x208304: 0x2a010012  slti        $at, $s0, 0x12
    ctx->pc = 0x208304u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x208308: 0x1420fff9  bnez        $at, . + 4 + (-0x7 << 2)
    ctx->pc = 0x208308u;
    {
        const bool branch_taken_0x208308 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x208308) {
            ctx->pc = 0x2082F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2082f0;
        }
    }
    ctx->pc = 0x208310u;
    // 0x208310: 0x24040016  addiu       $a0, $zero, 0x16
    ctx->pc = 0x208310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x208314: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x208314u;
    SET_GPR_U32(ctx, 31, 0x20831Cu);
    ctx->pc = 0x208318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208314u;
    // 0x208318: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x208314u, 0x20831Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20831Cu;
label_20831c:
    // 0x20831c: 0xc0605f4  jal         func_1817D0
    ctx->pc = 0x20831Cu;
    SET_GPR_U32(ctx, 31, 0x208324u);
    ctx->pc = 0x208320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20831Cu;
    // 0x208320: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1817D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1817D0u, 0x20831Cu, 0x208324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208324u;
label_208324:
    // 0x208324: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x208324u;
    SET_GPR_U32(ctx, 31, 0x20832Cu);
    ctx->pc = 0x208328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208324u;
    // 0x208328: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x208324u, 0x20832Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20832Cu;
label_20832c:
    // 0x20832c: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x20832Cu;
    SET_GPR_U32(ctx, 31, 0x208334u);
    ctx->pc = 0x208330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20832Cu;
    // 0x208330: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x20832Cu, 0x208334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208334u;
label_208334:
    // 0x208334: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x208334u;
    SET_GPR_U32(ctx, 31, 0x20833Cu);
    ctx->pc = 0x208338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208334u;
    // 0x208338: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x208334u, 0x20833Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20833Cu;
label_20833c:
    // 0x20833c: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x20833Cu;
    SET_GPR_U32(ctx, 31, 0x208344u);
    ctx->pc = 0x208340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20833Cu;
    // 0x208340: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x20833Cu, 0x208344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208344u;
label_208344:
    // 0x208344: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x208344u;
    SET_GPR_U32(ctx, 31, 0x20834Cu);
    ctx->pc = 0x208348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208344u;
    // 0x208348: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x208344u, 0x20834Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20834Cu;
label_20834c:
    // 0x20834c: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x20834Cu;
    SET_GPR_U32(ctx, 31, 0x208354u);
    ctx->pc = 0x208350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20834Cu;
    // 0x208350: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x20834Cu, 0x208354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208354u;
label_208354:
    // 0x208354: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x208354u;
    SET_GPR_U32(ctx, 31, 0x20835Cu);
    ctx->pc = 0x208358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208354u;
    // 0x208358: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x208354u, 0x20835Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20835Cu;
label_20835c:
    // 0x20835c: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x20835Cu;
    SET_GPR_U32(ctx, 31, 0x208364u);
    ctx->pc = 0x208360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20835Cu;
    // 0x208360: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x20835Cu, 0x208364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208364u;
label_208364:
    // 0x208364: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x208364u;
    SET_GPR_U32(ctx, 31, 0x20836Cu);
    ctx->pc = 0x208368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208364u;
    // 0x208368: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x208364u, 0x20836Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20836Cu;
label_20836c:
    // 0x20836c: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x20836Cu;
    SET_GPR_U32(ctx, 31, 0x208374u);
    ctx->pc = 0x208370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20836Cu;
    // 0x208370: 0x24040017  addiu       $a0, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x20836Cu, 0x208374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208374u;
label_208374:
    // 0x208374: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x208374u;
    SET_GPR_U32(ctx, 31, 0x20837Cu);
    ctx->pc = 0x208378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208374u;
    // 0x208378: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x208374u, 0x20837Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20837Cu;
label_20837c:
    // 0x20837c: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x20837Cu;
    SET_GPR_U32(ctx, 31, 0x208384u);
    ctx->pc = 0x208380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20837Cu;
    // 0x208380: 0x24040019  addiu       $a0, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x20837Cu, 0x208384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208384u;
label_208384:
    // 0x208384: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x208384u;
    SET_GPR_U32(ctx, 31, 0x20838Cu);
    ctx->pc = 0x208388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208384u;
    // 0x208388: 0x2404001a  addiu       $a0, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x208384u, 0x20838Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20838Cu;
label_20838c:
    // 0x20838c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x20838Cu;
    {
        const bool branch_taken_0x20838c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20838Cu;
        // 0x208390: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20838c) {
            ctx->pc = 0x208444u;
            goto label_208444;
        }
    }
    ctx->pc = 0x208394u;
label_208394:
    // 0x208394: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x208394u;
    SET_GPR_U32(ctx, 31, 0x20839Cu);
    ctx->pc = 0x208398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208394u;
    // 0x208398: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x208394u, 0x20839Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20839Cu;
label_20839c:
    // 0x20839c: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x20839cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x2083a0: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x2083A0u;
    SET_GPR_U32(ctx, 31, 0x2083A8u);
    ctx->pc = 0x2083A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2083A0u;
    // 0x2083a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x2083A0u, 0x2083A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2083A8u;
label_2083a8:
    // 0x2083a8: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x2083a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2083ac: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2083acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2083b0: 0xc05f490  jal         func_17D240
    ctx->pc = 0x2083B0u;
    SET_GPR_U32(ctx, 31, 0x2083B8u);
    ctx->pc = 0x2083B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2083B0u;
    // 0x2083b4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x2083B0u, 0x2083B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2083B8u;
label_2083b8:
    // 0x2083b8: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
    ctx->pc = 0x2083B8u;
    {
        const bool branch_taken_0x2083b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2083BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2083B8u;
        // 0x2083bc: 0x32020002  andi        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2083b8) {
            ctx->pc = 0x208284u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208284;
        }
    }
    ctx->pc = 0x2083C0u;
label_2083c0:
    // 0x2083c0: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x2083C0u;
    SET_GPR_U32(ctx, 31, 0x2083C8u);
    ctx->pc = 0x2083C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2083C0u;
    // 0x2083c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x2083C0u, 0x2083C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2083C8u;
label_2083c8:
    // 0x2083c8: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x2083c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x2083cc: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x2083CCu;
    SET_GPR_U32(ctx, 31, 0x2083D4u);
    ctx->pc = 0x2083D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2083CCu;
    // 0x2083d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x2083CCu, 0x2083D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2083D4u;
label_2083d4:
    // 0x2083d4: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x2083d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2083d8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x2083d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2083dc: 0xc05f490  jal         func_17D240
    ctx->pc = 0x2083DCu;
    SET_GPR_U32(ctx, 31, 0x2083E4u);
    ctx->pc = 0x2083E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2083DCu;
    // 0x2083e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x2083DCu, 0x2083E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2083E4u;
label_2083e4:
    // 0x2083e4: 0x1000ffaa  b           . + 4 + (-0x56 << 2)
    ctx->pc = 0x2083E4u;
    {
        const bool branch_taken_0x2083e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2083E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2083E4u;
        // 0x2083e8: 0x32020004  andi        $v0, $s0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2083e4) {
            ctx->pc = 0x208290u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208290;
        }
    }
    ctx->pc = 0x2083ECu;
label_2083ec:
    // 0x2083ec: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x2083ECu;
    SET_GPR_U32(ctx, 31, 0x2083F4u);
    ctx->pc = 0x2083F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2083ECu;
    // 0x2083f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x2083ECu, 0x2083F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2083F4u;
label_2083f4:
    // 0x2083f4: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x2083f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2083f8: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x2083F8u;
    SET_GPR_U32(ctx, 31, 0x208400u);
    ctx->pc = 0x2083FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2083F8u;
    // 0x2083fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x2083F8u, 0x208400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208400u;
label_208400:
    // 0x208400: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x208400u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x208404: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x208404u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x208408: 0xc05f490  jal         func_17D240
    ctx->pc = 0x208408u;
    SET_GPR_U32(ctx, 31, 0x208410u);
    ctx->pc = 0x20840Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208408u;
    // 0x20840c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x208408u, 0x208410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208410u;
label_208410:
    // 0x208410: 0x1000ffa2  b           . + 4 + (-0x5E << 2)
    ctx->pc = 0x208410u;
    {
        const bool branch_taken_0x208410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208410u;
        // 0x208414: 0x32020008  andi        $v0, $s0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208410) {
            ctx->pc = 0x20829Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20829c;
        }
    }
    ctx->pc = 0x208418u;
label_208418:
    // 0x208418: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x208418u;
    SET_GPR_U32(ctx, 31, 0x208420u);
    ctx->pc = 0x20841Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208418u;
    // 0x20841c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x208418u, 0x208420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208420u;
label_208420:
    // 0x208420: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x208420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x208424: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x208424u;
    SET_GPR_U32(ctx, 31, 0x20842Cu);
    ctx->pc = 0x208428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208424u;
    // 0x208428: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x208424u, 0x20842Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20842Cu;
label_20842c:
    // 0x20842c: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x20842cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x208430: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x208430u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x208434: 0xc05f490  jal         func_17D240
    ctx->pc = 0x208434u;
    SET_GPR_U32(ctx, 31, 0x20843Cu);
    ctx->pc = 0x208438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208434u;
    // 0x208438: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x208434u, 0x20843Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20843Cu;
label_20843c:
    // 0x20843c: 0x1000ff9a  b           . + 4 + (-0x66 << 2)
    ctx->pc = 0x20843Cu;
    {
        const bool branch_taken_0x20843c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20843Cu;
        // 0x208440: 0x32020010  andi        $v0, $s0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20843c) {
            ctx->pc = 0x2082A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2082a8;
        }
    }
    ctx->pc = 0x208444u;
label_208444:
    // 0x208444: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x208444u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x208448: 0x3e00008  jr          $ra
    ctx->pc = 0x208448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20844Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208448u;
        // 0x20844c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x208448u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x208450u;
}
