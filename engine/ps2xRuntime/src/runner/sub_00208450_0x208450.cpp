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

// Function: sub_00208450
// Address: 0x208450 - 0x208860
void sub_00208450_0x208450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00208450_0x208450");
#endif

    switch (ctx->pc) {
        case 0x208468u: goto label_208468;
        case 0x208478u: goto label_208478;
        case 0x208488u: goto label_208488;
        case 0x208490u: goto label_208490;
        case 0x2084bcu: goto label_2084bc;
        case 0x2084c8u: goto label_2084c8;
        case 0x2084d8u: goto label_2084d8;
        case 0x2084e8u: goto label_2084e8;
        case 0x2084f0u: goto label_2084f0;
        case 0x2084fcu: goto label_2084fc;
        case 0x20850cu: goto label_20850c;
        case 0x20851cu: goto label_20851c;
        case 0x208524u: goto label_208524;
        case 0x20852cu: goto label_20852c;
        case 0x208550u: goto label_208550;
        case 0x208578u: goto label_208578;
        case 0x208588u: goto label_208588;
        case 0x208598u: goto label_208598;
        case 0x2085a0u: goto label_2085a0;
        case 0x2085acu: goto label_2085ac;
        case 0x2085bcu: goto label_2085bc;
        case 0x2085ccu: goto label_2085cc;
        case 0x2085d4u: goto label_2085d4;
        case 0x2085dcu: goto label_2085dc;
        case 0x208600u: goto label_208600;
        case 0x208628u: goto label_208628;
        case 0x208638u: goto label_208638;
        case 0x208648u: goto label_208648;
        case 0x208650u: goto label_208650;
        case 0x20865cu: goto label_20865c;
        case 0x20866cu: goto label_20866c;
        case 0x20867cu: goto label_20867c;
        case 0x208684u: goto label_208684;
        case 0x208690u: goto label_208690;
        case 0x2086a0u: goto label_2086a0;
        case 0x2086a8u: goto label_2086a8;
        case 0x2086e0u: goto label_2086e0;
        case 0x2086fcu: goto label_2086fc;
        case 0x208704u: goto label_208704;
        case 0x208718u: goto label_208718;
        case 0x208720u: goto label_208720;
        case 0x208728u: goto label_208728;
        case 0x208730u: goto label_208730;
        case 0x208738u: goto label_208738;
        case 0x208740u: goto label_208740;
        case 0x208748u: goto label_208748;
        case 0x208750u: goto label_208750;
        case 0x208758u: goto label_208758;
        case 0x208760u: goto label_208760;
        case 0x208768u: goto label_208768;
        case 0x208770u: goto label_208770;
        case 0x208778u: goto label_208778;
        case 0x208780u: goto label_208780;
        case 0x208788u: goto label_208788;
        case 0x208790u: goto label_208790;
        case 0x208798u: goto label_208798;
        case 0x2087a0u: goto label_2087a0;
        case 0x2087a8u: goto label_2087a8;
        case 0x2087b0u: goto label_2087b0;
        case 0x2087b8u: goto label_2087b8;
        case 0x2087c0u: goto label_2087c0;
        case 0x2087c8u: goto label_2087c8;
        case 0x2087d0u: goto label_2087d0;
        case 0x2087dcu: goto label_2087dc;
        case 0x2087e4u: goto label_2087e4;
        case 0x2087fcu: goto label_2087fc;
        case 0x20880cu: goto label_20880c;
        case 0x208810u: goto label_208810;
        case 0x208820u: goto label_208820;
        case 0x20883cu: goto label_20883c;
        case 0x208844u: goto label_208844;
        case 0x20884cu: goto label_20884c;
        default: break;
    }

    ctx->pc = 0x208450u;

    // 0x208450: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x208450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x208454: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x208454u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x208458: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x208458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x20845c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x20845cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208460: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x208460u;
    SET_GPR_U32(ctx, 31, 0x208468u);
    ctx->pc = 0x208464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208460u;
    // 0x208464: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x208460u, 0x208468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208468u;
label_208468:
    // 0x208468: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x208468u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x20846c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x20846cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x208470: 0xc05f4b0  jal         func_17D2C0
    ctx->pc = 0x208470u;
    SET_GPR_U32(ctx, 31, 0x208478u);
    ctx->pc = 0x208474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208470u;
    // 0x208474: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D2C0u, 0x208470u, 0x208478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208478u;
label_208478:
    // 0x208478: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x208478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x20847c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x20847cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x208480: 0xc05f490  jal         func_17D240
    ctx->pc = 0x208480u;
    SET_GPR_U32(ctx, 31, 0x208488u);
    ctx->pc = 0x208484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208480u;
    // 0x208484: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x208480u, 0x208488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208488u;
label_208488:
    // 0x208488: 0xc0a74e4  jal         func_29D390
    ctx->pc = 0x208488u;
    SET_GPR_U32(ctx, 31, 0x208490u);
    ctx->pc = 0x29D390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D390u, 0x208488u, 0x208490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208490u;
label_208490:
    // 0x208490: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x208490u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x208494: 0x2c41002b  sltiu       $at, $v0, 0x2B
    ctx->pc = 0x208494u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)43) ? 1 : 0);
    // 0x208498: 0x10200081  beqz        $at, . + 4 + (0x81 << 2)
    ctx->pc = 0x208498u;
    {
        const bool branch_taken_0x208498 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x208498) {
            ctx->pc = 0x2086A0u;
            goto label_2086a0;
        }
    }
    ctx->pc = 0x2084A0u;
    // 0x2084a0: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x2084a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x2084a4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2084a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2084a8: 0x24636160  addiu       $v1, $v1, 0x6160
    ctx->pc = 0x2084a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24928));
    // 0x2084ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2084acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2084b0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2084b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2084b4: 0x400008  jr          $v0
    ctx->pc = 0x2084B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2084BCu: goto label_2084bc;
            case 0x2084F0u: goto label_2084f0;
            case 0x208524u: goto label_208524;
            case 0x2085A0u: goto label_2085a0;
            case 0x2085D4u: goto label_2085d4;
            case 0x208650u: goto label_208650;
            case 0x208684u: goto label_208684;
            case 0x2086A0u: goto label_2086a0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2084B4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2084BCu;
label_2084bc:
    // 0x2084bc: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x2084bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2084c0: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x2084C0u;
    SET_GPR_U32(ctx, 31, 0x2084C8u);
    ctx->pc = 0x2084C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2084C0u;
    // 0x2084c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x2084C0u, 0x2084C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2084C8u;
label_2084c8:
    // 0x2084c8: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x2084c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x2084cc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2084ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2084d0: 0xc05f490  jal         func_17D240
    ctx->pc = 0x2084D0u;
    SET_GPR_U32(ctx, 31, 0x2084D8u);
    ctx->pc = 0x2084D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2084D0u;
    // 0x2084d4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x2084D0u, 0x2084D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2084D8u;
label_2084d8:
    // 0x2084d8: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x2084d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2084dc: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2084dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2084e0: 0xc05f490  jal         func_17D240
    ctx->pc = 0x2084E0u;
    SET_GPR_U32(ctx, 31, 0x2084E8u);
    ctx->pc = 0x2084E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2084E0u;
    // 0x2084e4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x2084E0u, 0x2084E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2084E8u;
label_2084e8:
    // 0x2084e8: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x2084E8u;
    {
        const bool branch_taken_0x2084e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2084e8) {
            ctx->pc = 0x2086A0u;
            goto label_2086a0;
        }
    }
    ctx->pc = 0x2084F0u;
label_2084f0:
    // 0x2084f0: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x2084f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2084f4: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x2084F4u;
    SET_GPR_U32(ctx, 31, 0x2084FCu);
    ctx->pc = 0x2084F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2084F4u;
    // 0x2084f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x2084F4u, 0x2084FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2084FCu;
label_2084fc:
    // 0x2084fc: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x2084fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x208500: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x208500u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x208504: 0xc05f490  jal         func_17D240
    ctx->pc = 0x208504u;
    SET_GPR_U32(ctx, 31, 0x20850Cu);
    ctx->pc = 0x208508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208504u;
    // 0x208508: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x208504u, 0x20850Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20850Cu;
label_20850c:
    // 0x20850c: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x20850cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x208510: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x208510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x208514: 0xc05f490  jal         func_17D240
    ctx->pc = 0x208514u;
    SET_GPR_U32(ctx, 31, 0x20851Cu);
    ctx->pc = 0x208518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208514u;
    // 0x208518: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x208514u, 0x20851Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20851Cu;
label_20851c:
    // 0x20851c: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x20851Cu;
    {
        const bool branch_taken_0x20851c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20851c) {
            ctx->pc = 0x2086A0u;
            goto label_2086a0;
        }
    }
    ctx->pc = 0x208524u;
label_208524:
    // 0x208524: 0xc067f40  jal         func_19FD00
    ctx->pc = 0x208524u;
    SET_GPR_U32(ctx, 31, 0x20852Cu);
    ctx->pc = 0x19FD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FD00u, 0x208524u, 0x20852Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20852Cu;
label_20852c:
    // 0x20852c: 0x3c023e32  lui         $v0, 0x3E32
    ctx->pc = 0x20852cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15922 << 16));
    // 0x208530: 0x3442b8c2  ori         $v0, $v0, 0xB8C2
    ctx->pc = 0x208530u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)47298);
    // 0x208534: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x208534u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x208538: 0x0  nop
    ctx->pc = 0x208538u;
    // NOP
    // 0x20853c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x20853cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x208540: 0x45010057  bc1t        . + 4 + (0x57 << 2)
    ctx->pc = 0x208540u;
    {
        const bool branch_taken_0x208540 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x208540) {
            ctx->pc = 0x2086A0u;
            goto label_2086a0;
        }
    }
    ctx->pc = 0x208548u;
    // 0x208548: 0xc067f40  jal         func_19FD00
    ctx->pc = 0x208548u;
    SET_GPR_U32(ctx, 31, 0x208550u);
    ctx->pc = 0x19FD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FD00u, 0x208548u, 0x208550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208550u;
label_208550:
    // 0x208550: 0x3c02403d  lui         $v0, 0x403D
    ctx->pc = 0x208550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16445 << 16));
    // 0x208554: 0x3442e44e  ori         $v0, $v0, 0xE44E
    ctx->pc = 0x208554u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)58446);
    // 0x208558: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x208558u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x20855c: 0x0  nop
    ctx->pc = 0x20855cu;
    // NOP
    // 0x208560: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x208560u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x208564: 0x4500004e  bc1f        . + 4 + (0x4E << 2)
    ctx->pc = 0x208564u;
    {
        const bool branch_taken_0x208564 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x208564) {
            ctx->pc = 0x2086A0u;
            goto label_2086a0;
        }
    }
    ctx->pc = 0x20856Cu;
    // 0x20856c: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x20856cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x208570: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x208570u;
    SET_GPR_U32(ctx, 31, 0x208578u);
    ctx->pc = 0x208574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208570u;
    // 0x208574: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x208570u, 0x208578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208578u;
label_208578:
    // 0x208578: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x208578u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x20857c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x20857cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x208580: 0xc05f490  jal         func_17D240
    ctx->pc = 0x208580u;
    SET_GPR_U32(ctx, 31, 0x208588u);
    ctx->pc = 0x208584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208580u;
    // 0x208584: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x208580u, 0x208588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208588u;
label_208588:
    // 0x208588: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x208588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x20858c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x20858cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x208590: 0xc05f490  jal         func_17D240
    ctx->pc = 0x208590u;
    SET_GPR_U32(ctx, 31, 0x208598u);
    ctx->pc = 0x208594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208590u;
    // 0x208594: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x208590u, 0x208598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208598u;
label_208598:
    // 0x208598: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x208598u;
    {
        const bool branch_taken_0x208598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x208598) {
            ctx->pc = 0x2086A0u;
            goto label_2086a0;
        }
    }
    ctx->pc = 0x2085A0u;
label_2085a0:
    // 0x2085a0: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x2085a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2085a4: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x2085A4u;
    SET_GPR_U32(ctx, 31, 0x2085ACu);
    ctx->pc = 0x2085A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2085A4u;
    // 0x2085a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x2085A4u, 0x2085ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2085ACu;
label_2085ac:
    // 0x2085ac: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x2085acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2085b0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2085b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2085b4: 0xc05f490  jal         func_17D240
    ctx->pc = 0x2085B4u;
    SET_GPR_U32(ctx, 31, 0x2085BCu);
    ctx->pc = 0x2085B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2085B4u;
    // 0x2085b8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x2085B4u, 0x2085BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2085BCu;
label_2085bc:
    // 0x2085bc: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x2085bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2085c0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2085c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2085c4: 0xc05f490  jal         func_17D240
    ctx->pc = 0x2085C4u;
    SET_GPR_U32(ctx, 31, 0x2085CCu);
    ctx->pc = 0x2085C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2085C4u;
    // 0x2085c8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x2085C4u, 0x2085CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2085CCu;
label_2085cc:
    // 0x2085cc: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x2085CCu;
    {
        const bool branch_taken_0x2085cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2085cc) {
            ctx->pc = 0x2086A0u;
            goto label_2086a0;
        }
    }
    ctx->pc = 0x2085D4u;
label_2085d4:
    // 0x2085d4: 0xc067f40  jal         func_19FD00
    ctx->pc = 0x2085D4u;
    SET_GPR_U32(ctx, 31, 0x2085DCu);
    ctx->pc = 0x19FD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FD00u, 0x2085D4u, 0x2085DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2085DCu;
label_2085dc:
    // 0x2085dc: 0x3c02be32  lui         $v0, 0xBE32
    ctx->pc = 0x2085dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48690 << 16));
    // 0x2085e0: 0x3442b8c2  ori         $v0, $v0, 0xB8C2
    ctx->pc = 0x2085e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)47298);
    // 0x2085e4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2085e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2085e8: 0x0  nop
    ctx->pc = 0x2085e8u;
    // NOP
    // 0x2085ec: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x2085ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2085f0: 0x4500002b  bc1f        . + 4 + (0x2B << 2)
    ctx->pc = 0x2085F0u;
    {
        const bool branch_taken_0x2085f0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2085f0) {
            ctx->pc = 0x2086A0u;
            goto label_2086a0;
        }
    }
    ctx->pc = 0x2085F8u;
    // 0x2085f8: 0xc067f40  jal         func_19FD00
    ctx->pc = 0x2085F8u;
    SET_GPR_U32(ctx, 31, 0x208600u);
    ctx->pc = 0x19FD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FD00u, 0x2085F8u, 0x208600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208600u;
label_208600:
    // 0x208600: 0x3c02c03d  lui         $v0, 0xC03D
    ctx->pc = 0x208600u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49213 << 16));
    // 0x208604: 0x3442e44e  ori         $v0, $v0, 0xE44E
    ctx->pc = 0x208604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)58446);
    // 0x208608: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x208608u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x20860c: 0x0  nop
    ctx->pc = 0x20860cu;
    // NOP
    // 0x208610: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x208610u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x208614: 0x45010022  bc1t        . + 4 + (0x22 << 2)
    ctx->pc = 0x208614u;
    {
        const bool branch_taken_0x208614 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x208614) {
            ctx->pc = 0x2086A0u;
            goto label_2086a0;
        }
    }
    ctx->pc = 0x20861Cu;
    // 0x20861c: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x20861cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x208620: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x208620u;
    SET_GPR_U32(ctx, 31, 0x208628u);
    ctx->pc = 0x208624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208620u;
    // 0x208624: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x208620u, 0x208628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208628u;
label_208628:
    // 0x208628: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x208628u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x20862c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x20862cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x208630: 0xc05f490  jal         func_17D240
    ctx->pc = 0x208630u;
    SET_GPR_U32(ctx, 31, 0x208638u);
    ctx->pc = 0x208634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208630u;
    // 0x208634: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x208630u, 0x208638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208638u;
label_208638:
    // 0x208638: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x208638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x20863c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x20863cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x208640: 0xc05f490  jal         func_17D240
    ctx->pc = 0x208640u;
    SET_GPR_U32(ctx, 31, 0x208648u);
    ctx->pc = 0x208644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208640u;
    // 0x208644: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x208640u, 0x208648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208648u;
label_208648:
    // 0x208648: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x208648u;
    {
        const bool branch_taken_0x208648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x208648) {
            ctx->pc = 0x2086A0u;
            goto label_2086a0;
        }
    }
    ctx->pc = 0x208650u;
label_208650:
    // 0x208650: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x208650u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x208654: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x208654u;
    SET_GPR_U32(ctx, 31, 0x20865Cu);
    ctx->pc = 0x208658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208654u;
    // 0x208658: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x208654u, 0x20865Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20865Cu;
label_20865c:
    // 0x20865c: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x20865cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x208660: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x208660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x208664: 0xc05f490  jal         func_17D240
    ctx->pc = 0x208664u;
    SET_GPR_U32(ctx, 31, 0x20866Cu);
    ctx->pc = 0x208668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208664u;
    // 0x208668: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x208664u, 0x20866Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20866Cu;
label_20866c:
    // 0x20866c: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x20866cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x208670: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x208670u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x208674: 0xc05f490  jal         func_17D240
    ctx->pc = 0x208674u;
    SET_GPR_U32(ctx, 31, 0x20867Cu);
    ctx->pc = 0x208678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208674u;
    // 0x208678: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x208674u, 0x20867Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20867Cu;
label_20867c:
    // 0x20867c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x20867Cu;
    {
        const bool branch_taken_0x20867c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20867c) {
            ctx->pc = 0x2086A0u;
            goto label_2086a0;
        }
    }
    ctx->pc = 0x208684u;
label_208684:
    // 0x208684: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x208684u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x208688: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x208688u;
    SET_GPR_U32(ctx, 31, 0x208690u);
    ctx->pc = 0x20868Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208688u;
    // 0x20868c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x208688u, 0x208690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208690u;
label_208690:
    // 0x208690: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x208690u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x208694: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x208694u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x208698: 0xc05f490  jal         func_17D240
    ctx->pc = 0x208698u;
    SET_GPR_U32(ctx, 31, 0x2086A0u);
    ctx->pc = 0x20869Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208698u;
    // 0x20869c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x208698u, 0x2086A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2086A0u;
label_2086a0:
    // 0x2086a0: 0xc067f9c  jal         func_19FE70
    ctx->pc = 0x2086A0u;
    SET_GPR_U32(ctx, 31, 0x2086A8u);
    ctx->pc = 0x19FE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FE70u, 0x2086A0u, 0x2086A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2086A8u;
label_2086a8:
    // 0x2086a8: 0x3c02bdd6  lui         $v0, 0xBDD6
    ctx->pc = 0x2086a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48598 << 16));
    // 0x2086ac: 0x34427750  ori         $v0, $v0, 0x7750
    ctx->pc = 0x2086acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30544);
    // 0x2086b0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2086b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2086b4: 0x0  nop
    ctx->pc = 0x2086b4u;
    // NOP
    // 0x2086b8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x2086b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2086bc: 0x45010044  bc1t        . + 4 + (0x44 << 2)
    ctx->pc = 0x2086BCu;
    {
        const bool branch_taken_0x2086bc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2086bc) {
            ctx->pc = 0x2087D0u;
            goto label_2087d0;
        }
    }
    ctx->pc = 0x2086C4u;
    // 0x2086c4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x2086c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x2086c8: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x2086c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2086cc: 0x9042f9c0  lbu         $v0, -0x640($v0)
    ctx->pc = 0x2086ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x4FF9C0u));
    // 0x2086d0: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x2086D0u;
    {
        const bool branch_taken_0x2086d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2086d0) {
            ctx->pc = 0x2086FCu;
            goto label_2086fc;
        }
    }
    ctx->pc = 0x2086D8u;
    // 0x2086d8: 0xc068248  jal         func_1A0920
    ctx->pc = 0x2086D8u;
    SET_GPR_U32(ctx, 31, 0x2086E0u);
    ctx->pc = 0x1A0920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0920u, 0x2086D8u, 0x2086E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2086E0u;
label_2086e0:
    // 0x2086e0: 0x3c02c53b  lui         $v0, 0xC53B
    ctx->pc = 0x2086e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50491 << 16));
    // 0x2086e4: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x2086e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x2086e8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2086e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2086ec: 0x0  nop
    ctx->pc = 0x2086ecu;
    // NOP
    // 0x2086f0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x2086f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2086f4: 0x45010036  bc1t        . + 4 + (0x36 << 2)
    ctx->pc = 0x2086F4u;
    {
        const bool branch_taken_0x2086f4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2086f4) {
            ctx->pc = 0x2087D0u;
            goto label_2087d0;
        }
    }
    ctx->pc = 0x2086FCu;
label_2086fc:
    // 0x2086fc: 0xc0a74f4  jal         func_29D3D0
    ctx->pc = 0x2086FCu;
    SET_GPR_U32(ctx, 31, 0x208704u);
    ctx->pc = 0x29D3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D3D0u, 0x2086FCu, 0x208704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208704u;
label_208704:
    // 0x208704: 0x30421000  andi        $v0, $v0, 0x1000
    ctx->pc = 0x208704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x208708: 0x5040001d  beql        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x208708u;
    {
        const bool branch_taken_0x208708 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x208708) {
            ctx->pc = 0x20870Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208708u;
            // 0x20870c: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208780u;
            goto label_208780;
        }
    }
    ctx->pc = 0x208710u;
    // 0x208710: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x208710u;
    SET_GPR_U32(ctx, 31, 0x208718u);
    ctx->pc = 0x208714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208710u;
    // 0x208714: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x208710u, 0x208718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208718u;
label_208718:
    // 0x208718: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x208718u;
    SET_GPR_U32(ctx, 31, 0x208720u);
    ctx->pc = 0x20871Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208718u;
    // 0x20871c: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x208718u, 0x208720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208720u;
label_208720:
    // 0x208720: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x208720u;
    SET_GPR_U32(ctx, 31, 0x208728u);
    ctx->pc = 0x208724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208720u;
    // 0x208724: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x208720u, 0x208728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208728u;
label_208728:
    // 0x208728: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x208728u;
    SET_GPR_U32(ctx, 31, 0x208730u);
    ctx->pc = 0x20872Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208728u;
    // 0x20872c: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x208728u, 0x208730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208730u;
label_208730:
    // 0x208730: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x208730u;
    SET_GPR_U32(ctx, 31, 0x208738u);
    ctx->pc = 0x208734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208730u;
    // 0x208734: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x208730u, 0x208738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208738u;
label_208738:
    // 0x208738: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x208738u;
    SET_GPR_U32(ctx, 31, 0x208740u);
    ctx->pc = 0x20873Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208738u;
    // 0x20873c: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x208738u, 0x208740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208740u;
label_208740:
    // 0x208740: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x208740u;
    SET_GPR_U32(ctx, 31, 0x208748u);
    ctx->pc = 0x208744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208740u;
    // 0x208744: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x208740u, 0x208748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208748u;
label_208748:
    // 0x208748: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x208748u;
    SET_GPR_U32(ctx, 31, 0x208750u);
    ctx->pc = 0x20874Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208748u;
    // 0x20874c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x208748u, 0x208750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208750u;
label_208750:
    // 0x208750: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x208750u;
    SET_GPR_U32(ctx, 31, 0x208758u);
    ctx->pc = 0x208754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208750u;
    // 0x208754: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x208750u, 0x208758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208758u;
label_208758:
    // 0x208758: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x208758u;
    SET_GPR_U32(ctx, 31, 0x208760u);
    ctx->pc = 0x20875Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208758u;
    // 0x20875c: 0x24040017  addiu       $a0, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x208758u, 0x208760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208760u;
label_208760:
    // 0x208760: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x208760u;
    SET_GPR_U32(ctx, 31, 0x208768u);
    ctx->pc = 0x208764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208760u;
    // 0x208764: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x208760u, 0x208768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208768u;
label_208768:
    // 0x208768: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x208768u;
    SET_GPR_U32(ctx, 31, 0x208770u);
    ctx->pc = 0x20876Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208768u;
    // 0x20876c: 0x24040019  addiu       $a0, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x208768u, 0x208770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208770u;
label_208770:
    // 0x208770: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x208770u;
    SET_GPR_U32(ctx, 31, 0x208778u);
    ctx->pc = 0x208774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208770u;
    // 0x208774: 0x2404001a  addiu       $a0, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x208770u, 0x208778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208778u;
label_208778:
    // 0x208778: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x208778u;
    {
        const bool branch_taken_0x208778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x208778) {
            ctx->pc = 0x2087C8u;
            goto label_2087c8;
        }
    }
    ctx->pc = 0x208780u;
label_208780:
    // 0x208780: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x208780u;
    SET_GPR_U32(ctx, 31, 0x208788u);
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x208780u, 0x208788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208788u;
label_208788:
    // 0x208788: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x208788u;
    SET_GPR_U32(ctx, 31, 0x208790u);
    ctx->pc = 0x20878Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208788u;
    // 0x20878c: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x208788u, 0x208790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208790u;
label_208790:
    // 0x208790: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x208790u;
    SET_GPR_U32(ctx, 31, 0x208798u);
    ctx->pc = 0x208794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208790u;
    // 0x208794: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x208790u, 0x208798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208798u;
label_208798:
    // 0x208798: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x208798u;
    SET_GPR_U32(ctx, 31, 0x2087A0u);
    ctx->pc = 0x20879Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208798u;
    // 0x20879c: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x208798u, 0x2087A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2087A0u;
label_2087a0:
    // 0x2087a0: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x2087A0u;
    SET_GPR_U32(ctx, 31, 0x2087A8u);
    ctx->pc = 0x2087A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2087A0u;
    // 0x2087a4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x2087A0u, 0x2087A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2087A8u;
label_2087a8:
    // 0x2087a8: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x2087A8u;
    SET_GPR_U32(ctx, 31, 0x2087B0u);
    ctx->pc = 0x2087ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2087A8u;
    // 0x2087ac: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x2087A8u, 0x2087B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2087B0u;
label_2087b0:
    // 0x2087b0: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x2087B0u;
    SET_GPR_U32(ctx, 31, 0x2087B8u);
    ctx->pc = 0x2087B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2087B0u;
    // 0x2087b4: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x2087B0u, 0x2087B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2087B8u;
label_2087b8:
    // 0x2087b8: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x2087B8u;
    SET_GPR_U32(ctx, 31, 0x2087C0u);
    ctx->pc = 0x2087BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2087B8u;
    // 0x2087bc: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x2087B8u, 0x2087C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2087C0u;
label_2087c0:
    // 0x2087c0: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x2087C0u;
    SET_GPR_U32(ctx, 31, 0x2087C8u);
    ctx->pc = 0x2087C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2087C0u;
    // 0x2087c4: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x2087C0u, 0x2087C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2087C8u;
label_2087c8:
    // 0x2087c8: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2087C8u;
    {
        const bool branch_taken_0x2087c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2087CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2087C8u;
        // 0x2087cc: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2087c8) {
            ctx->pc = 0x20884Cu;
            goto label_20884c;
        }
    }
    ctx->pc = 0x2087D0u;
label_2087d0:
    // 0x2087d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2087d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2087d4: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x2087D4u;
    SET_GPR_U32(ctx, 31, 0x2087DCu);
    ctx->pc = 0x2087D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2087D4u;
    // 0x2087d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x2087D4u, 0x2087DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2087DCu;
label_2087dc:
    // 0x2087dc: 0xc060ef0  jal         func_183BC0
    ctx->pc = 0x2087DCu;
    SET_GPR_U32(ctx, 31, 0x2087E4u);
    ctx->pc = 0x183BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183BC0u, 0x2087DCu, 0x2087E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2087E4u;
label_2087e4:
    // 0x2087e4: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x2087e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2087e8: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x2087E8u;
    {
        const bool branch_taken_0x2087e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2087e8) {
            ctx->pc = 0x2087FCu;
            goto label_2087fc;
        }
    }
    ctx->pc = 0x2087F0u;
    // 0x2087f0: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x2087f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2087f4: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x2087F4u;
    SET_GPR_U32(ctx, 31, 0x2087FCu);
    ctx->pc = 0x2087F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2087F4u;
    // 0x2087f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x2087F4u, 0x2087FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2087FCu;
label_2087fc:
    // 0x2087fc: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x2087fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x208800: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x208800u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x208804: 0xc05f4b0  jal         func_17D2C0
    ctx->pc = 0x208804u;
    SET_GPR_U32(ctx, 31, 0x20880Cu);
    ctx->pc = 0x208808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208804u;
    // 0x208808: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D2C0u, 0x208804u, 0x20880Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20880Cu;
label_20880c:
    // 0x20880c: 0x2410000e  addiu       $s0, $zero, 0xE
    ctx->pc = 0x20880cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_208810:
    // 0x208810: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x208810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208814: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x208814u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x208818: 0xc05f490  jal         func_17D240
    ctx->pc = 0x208818u;
    SET_GPR_U32(ctx, 31, 0x208820u);
    ctx->pc = 0x20881Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208818u;
    // 0x20881c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x208818u, 0x208820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208820u;
label_208820:
    // 0x208820: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x208820u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x208824: 0x2a010012  slti        $at, $s0, 0x12
    ctx->pc = 0x208824u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x208828: 0x1420fff9  bnez        $at, . + 4 + (-0x7 << 2)
    ctx->pc = 0x208828u;
    {
        const bool branch_taken_0x208828 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x208828) {
            ctx->pc = 0x208810u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208810;
        }
    }
    ctx->pc = 0x208830u;
    // 0x208830: 0x24040016  addiu       $a0, $zero, 0x16
    ctx->pc = 0x208830u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x208834: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x208834u;
    SET_GPR_U32(ctx, 31, 0x20883Cu);
    ctx->pc = 0x208838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208834u;
    // 0x208838: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x208834u, 0x20883Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20883Cu;
label_20883c:
    // 0x20883c: 0xc0605f4  jal         func_1817D0
    ctx->pc = 0x20883Cu;
    SET_GPR_U32(ctx, 31, 0x208844u);
    ctx->pc = 0x208840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20883Cu;
    // 0x208840: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1817D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1817D0u, 0x20883Cu, 0x208844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208844u;
label_208844:
    // 0x208844: 0x1000ffad  b           . + 4 + (-0x53 << 2)
    ctx->pc = 0x208844u;
    {
        const bool branch_taken_0x208844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x208844) {
            ctx->pc = 0x2086FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2086fc;
        }
    }
    ctx->pc = 0x20884Cu;
label_20884c:
    // 0x20884c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20884cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x208850: 0x3e00008  jr          $ra
    ctx->pc = 0x208850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x208854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208850u;
        // 0x208854: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x208850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x208858u;
    // 0x208858: 0x0  nop
    ctx->pc = 0x208858u;
    // NOP
    // 0x20885c: 0x0  nop
    ctx->pc = 0x20885cu;
    // NOP
    ctx->pc = 0x208860u;
}
