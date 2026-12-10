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

// Function: sub_00221210
// Address: 0x221210 - 0x221370
void sub_00221210_0x221210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00221210_0x221210");
#endif

    switch (ctx->pc) {
        case 0x22122cu: goto label_22122c;
        case 0x221240u: goto label_221240;
        case 0x221248u: goto label_221248;
        case 0x221260u: goto label_221260;
        case 0x221280u: goto label_221280;
        case 0x221288u: goto label_221288;
        case 0x221290u: goto label_221290;
        case 0x2212b8u: goto label_2212b8;
        case 0x2212f0u: goto label_2212f0;
        case 0x221300u: goto label_221300;
        case 0x221348u: goto label_221348;
        default: break;
    }

    ctx->pc = 0x221210u;

    // 0x221210: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x221210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x221214: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x221214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x221218: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x221218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22121c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22121cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x221220: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x221220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x221224: 0xc08a010  jal         func_228040
    ctx->pc = 0x221224u;
    SET_GPR_U32(ctx, 31, 0x22122Cu);
    ctx->pc = 0x221228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221224u;
    // 0x221228: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x221224u, 0x22122Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22122Cu;
label_22122c:
    // 0x22122c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22122cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221230: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x221230u;
    {
        const bool branch_taken_0x221230 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x221230) {
            ctx->pc = 0x221234u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x221230u;
            // 0x221234: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x221240u;
            goto label_221240;
        }
    }
    ctx->pc = 0x221238u;
    // 0x221238: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x221238u;
    {
        const bool branch_taken_0x221238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22123Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221238u;
        // 0x22123c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221238) {
            ctx->pc = 0x22134Cu;
            goto label_22134c;
        }
    }
    ctx->pc = 0x221240u;
label_221240:
    // 0x221240: 0xc0884dc  jal         func_221370
    ctx->pc = 0x221240u;
    SET_GPR_U32(ctx, 31, 0x221248u);
    ctx->pc = 0x221370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221370u, 0x221240u, 0x221248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221248u;
label_221248:
    // 0x221248: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x221248u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22124c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x22124cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x221250: 0x56020003  bnel        $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x221250u;
    {
        const bool branch_taken_0x221250 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x221250) {
            ctx->pc = 0x221254u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x221250u;
            // 0x221254: 0x101940  sll         $v1, $s0, 5 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x221260u;
            goto label_221260;
        }
    }
    ctx->pc = 0x221258u;
    // 0x221258: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x221258u;
    {
        const bool branch_taken_0x221258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22125Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221258u;
        // 0x22125c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221258) {
            ctx->pc = 0x22134Cu;
            goto label_22134c;
        }
    }
    ctx->pc = 0x221260u;
label_221260:
    // 0x221260: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x221260u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x221264: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x221264u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x221268: 0x24428f60  addiu       $v0, $v0, -0x70A0
    ctx->pc = 0x221268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938464));
    // 0x22126c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x22126cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x221270: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x221270u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221274: 0x2406007c  addiu       $a2, $zero, 0x7C
    ctx->pc = 0x221274u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x221278: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x221278u;
    SET_GPR_U32(ctx, 31, 0x221280u);
    ctx->pc = 0x22127Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221278u;
    // 0x22127c: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x221278u, 0x221280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221280u;
label_221280:
    // 0x221280: 0xc089958  jal         func_226560
    ctx->pc = 0x221280u;
    SET_GPR_U32(ctx, 31, 0x221288u);
    ctx->pc = 0x226560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226560u, 0x221280u, 0x221288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221288u;
label_221288:
    // 0x221288: 0xc08a010  jal         func_228040
    ctx->pc = 0x221288u;
    SET_GPR_U32(ctx, 31, 0x221290u);
    ctx->pc = 0x22128Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221288u;
    // 0x22128c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x221288u, 0x221290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221290u;
label_221290:
    // 0x221290: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x221290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221294: 0x5043000c  beql        $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x221294u;
    {
        const bool branch_taken_0x221294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x221294) {
            ctx->pc = 0x221298u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x221294u;
            // 0x221298: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2212C8u;
            goto label_2212c8;
        }
    }
    ctx->pc = 0x22129Cu;
    // 0x22129c: 0x5220000a  beql        $s1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x22129Cu;
    {
        const bool branch_taken_0x22129c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x22129c) {
            ctx->pc = 0x2212A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22129Cu;
            // 0x2212a0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2212C8u;
            goto label_2212c8;
        }
    }
    ctx->pc = 0x2212A4u;
    // 0x2212a4: 0x2a020025  slti        $v0, $s0, 0x25
    ctx->pc = 0x2212a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)37) ? 1 : 0);
    // 0x2212a8: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2212A8u;
    {
        const bool branch_taken_0x2212a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2212a8) {
            ctx->pc = 0x2212ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2212A8u;
            // 0x2212ac: 0x1011c0  sll         $v0, $s0, 7 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2212B8u;
            goto label_2212b8;
        }
    }
    ctx->pc = 0x2212B0u;
    // 0x2212b0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2212B0u;
    {
        const bool branch_taken_0x2212b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2212B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2212B0u;
        // 0x2212b4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2212b0) {
            ctx->pc = 0x2212C8u;
            goto label_2212c8;
        }
    }
    ctx->pc = 0x2212B8u;
label_2212b8:
    // 0x2212b8: 0x3c010008  lui         $at, 0x8
    ctx->pc = 0x2212b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)8 << 16));
    // 0x2212bc: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2212bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2212c0: 0x3421a174  ori         $at, $at, 0xA174
    ctx->pc = 0x2212c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)41332);
    // 0x2212c4: 0x419021  addu        $s2, $v0, $at
    ctx->pc = 0x2212c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_2212c8:
    // 0x2212c8: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x2212c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x2212cc: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x2212ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x2212d0: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x2212d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2212d4: 0x24428f60  addiu       $v0, $v0, -0x70A0
    ctx->pc = 0x2212d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938464));
    // 0x2212d8: 0x38080  sll         $s0, $v1, 2
    ctx->pc = 0x2212d8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2212dc: 0x2645004c  addiu       $a1, $s2, 0x4C
    ctx->pc = 0x2212dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 76));
    // 0x2212e0: 0x508821  addu        $s1, $v0, $s0
    ctx->pc = 0x2212e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2212e4: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x2212e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2212e8: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2212E8u;
    SET_GPR_U32(ctx, 31, 0x2212F0u);
    ctx->pc = 0x2212ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2212E8u;
    // 0x2212ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2212E8u, 0x2212F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2212F0u;
label_2212f0:
    // 0x2212f0: 0x26240020  addiu       $a0, $s1, 0x20
    ctx->pc = 0x2212f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x2212f4: 0x2645006c  addiu       $a1, $s2, 0x6C
    ctx->pc = 0x2212f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 108));
    // 0x2212f8: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2212F8u;
    SET_GPR_U32(ctx, 31, 0x221300u);
    ctx->pc = 0x2212FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2212F8u;
    // 0x2212fc: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2212F8u, 0x221300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221300u;
label_221300:
    // 0x221300: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x221300u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x221304: 0x8e490000  lw          $t1, 0x0($s2)
    ctx->pc = 0x221304u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x221308: 0x24428f90  addiu       $v0, $v0, -0x7070
    ctx->pc = 0x221308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938512));
    // 0x22130c: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x22130cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x221310: 0x504021  addu        $t0, $v0, $s0
    ctx->pc = 0x221310u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x221314: 0x26450004  addiu       $a1, $s2, 0x4
    ctx->pc = 0x221314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x221318: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x221318u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x22131c: 0x26240034  addiu       $a0, $s1, 0x34
    ctx->pc = 0x22131cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
    // 0x221320: 0x24428f92  addiu       $v0, $v0, -0x706E
    ctx->pc = 0x221320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938514));
    // 0x221324: 0x24060048  addiu       $a2, $zero, 0x48
    ctx->pc = 0x221324u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x221328: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x221328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x22132c: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x22132cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x221330: 0xa5090000  sh          $t1, 0x0($t0)
    ctx->pc = 0x221330u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 0), (uint16_t)GPR_U32(ctx, 9));
    // 0x221334: 0x24428f93  addiu       $v0, $v0, -0x706D
    ctx->pc = 0x221334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938515));
    // 0x221338: 0xa0670000  sb          $a3, 0x0($v1)
    ctx->pc = 0x221338u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x22133c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x22133cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x221340: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x221340u;
    SET_GPR_U32(ctx, 31, 0x221348u);
    ctx->pc = 0x221344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221340u;
    // 0x221344: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x221340u, 0x221348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221348u;
label_221348:
    // 0x221348: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x221348u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_22134c:
    // 0x22134c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x22134cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x221350: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x221350u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x221354: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x221354u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x221358: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x221358u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22135c: 0x3e00008  jr          $ra
    ctx->pc = 0x22135Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x221360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22135Cu;
        // 0x221360: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22135Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x221364u;
    // 0x221364: 0x0  nop
    ctx->pc = 0x221364u;
    // NOP
    // 0x221368: 0x0  nop
    ctx->pc = 0x221368u;
    // NOP
    // 0x22136c: 0x0  nop
    ctx->pc = 0x22136cu;
    // NOP
    ctx->pc = 0x221370u;
}
