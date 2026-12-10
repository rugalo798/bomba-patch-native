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

// Function: sub_001466A0
// Address: 0x1466a0 - 0x146a20
void sub_001466A0_0x1466a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001466A0_0x1466a0");
#endif

    switch (ctx->pc) {
        case 0x1466d0u: goto label_1466d0;
        case 0x1466dcu: goto label_1466dc;
        case 0x1466e8u: goto label_1466e8;
        case 0x1466f4u: goto label_1466f4;
        case 0x146718u: goto label_146718;
        case 0x146724u: goto label_146724;
        case 0x146730u: goto label_146730;
        case 0x146744u: goto label_146744;
        case 0x146770u: goto label_146770;
        case 0x1467b8u: goto label_1467b8;
        case 0x1467e0u: goto label_1467e0;
        case 0x1467e8u: goto label_1467e8;
        case 0x1468f0u: goto label_1468f0;
        case 0x146940u: goto label_146940;
        case 0x14695cu: goto label_14695c;
        case 0x146978u: goto label_146978;
        case 0x146998u: goto label_146998;
        case 0x1469a0u: goto label_1469a0;
        case 0x1469b0u: goto label_1469b0;
        case 0x1469b8u: goto label_1469b8;
        case 0x1469c4u: goto label_1469c4;
        case 0x1469d4u: goto label_1469d4;
        case 0x1469e0u: goto label_1469e0;
        case 0x1469e8u: goto label_1469e8;
        case 0x1469f0u: goto label_1469f0;
        default: break;
    }

    ctx->pc = 0x1466a0u;

    // 0x1466a0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1466a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1466a4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1466a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1466a8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1466a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1466ac: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1466acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1466b0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1466b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1466b4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1466b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1466b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1466b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1466bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1466bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1466c0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1466c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1466c4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1466c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1466c8: 0xc05024c  jal         func_140930
    ctx->pc = 0x1466C8u;
    SET_GPR_U32(ctx, 31, 0x1466D0u);
    ctx->pc = 0x1466CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1466C8u;
    // 0x1466cc: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140930u, 0x1466C8u, 0x1466D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1466D0u;
label_1466d0:
    // 0x1466d0: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1466d0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1466d4: 0xc050248  jal         func_140920
    ctx->pc = 0x1466D4u;
    SET_GPR_U32(ctx, 31, 0x1466DCu);
    ctx->pc = 0x1466D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1466D4u;
    // 0x1466d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140920u, 0x1466D4u, 0x1466DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1466DCu;
label_1466dc:
    // 0x1466dc: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1466dcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1466e0: 0xc050238  jal         func_1408E0
    ctx->pc = 0x1466E0u;
    SET_GPR_U32(ctx, 31, 0x1466E8u);
    ctx->pc = 0x1466E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1466E0u;
    // 0x1466e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x1466E0u, 0x1466E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1466E8u;
label_1466e8:
    // 0x1466e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1466e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1466ec: 0xc050230  jal         func_1408C0
    ctx->pc = 0x1466ECu;
    SET_GPR_U32(ctx, 31, 0x1466F4u);
    ctx->pc = 0x1466F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1466ECu;
    // 0x1466f0: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x1466ECu, 0x1466F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1466F4u;
label_1466f4:
    // 0x1466f4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1466f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1466f8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1466f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1466fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1466fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146700: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x146700u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x146704: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x146704u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146708: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x146708u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14670c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x14670cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146710: 0xc0532a0  jal         func_14CA80
    ctx->pc = 0x146710u;
    SET_GPR_U32(ctx, 31, 0x146718u);
    ctx->pc = 0x146714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146710u;
    // 0x146714: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA80u, 0x146710u, 0x146718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146718u;
label_146718:
    // 0x146718: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x146718u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14671c: 0xc050238  jal         func_1408E0
    ctx->pc = 0x14671Cu;
    SET_GPR_U32(ctx, 31, 0x146724u);
    ctx->pc = 0x146720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14671Cu;
    // 0x146720: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x14671Cu, 0x146724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146724u;
label_146724:
    // 0x146724: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x146724u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146728: 0xc050230  jal         func_1408C0
    ctx->pc = 0x146728u;
    SET_GPR_U32(ctx, 31, 0x146730u);
    ctx->pc = 0x14672Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146728u;
    // 0x14672c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x146728u, 0x146730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146730u;
label_146730:
    // 0x146730: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x146730u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146734: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x146734u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146738: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x146738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14673c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x14673Cu;
    SET_GPR_U32(ctx, 31, 0x146744u);
    ctx->pc = 0x146740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14673Cu;
    // 0x146740: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x14673Cu, 0x146744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146744u;
label_146744:
    // 0x146744: 0x15082a  slt         $at, $zero, $s5
    ctx->pc = 0x146744u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x146748: 0x10200079  beqz        $at, . + 4 + (0x79 << 2)
    ctx->pc = 0x146748u;
    {
        const bool branch_taken_0x146748 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14674Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146748u;
        // 0x14674c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146748) {
            ctx->pc = 0x146930u;
            goto label_146930;
        }
    }
    ctx->pc = 0x146750u;
    // 0x146750: 0x6c10003  bgez        $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x146750u;
    {
        const bool branch_taken_0x146750 = (GPR_S64(ctx, 22) >= 0);
        ctx->pc = 0x146754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146750u;
        // 0x146754: 0x162043  sra         $a0, $s6, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146750) {
            ctx->pc = 0x146760u;
            goto label_146760;
        }
    }
    ctx->pc = 0x146758u;
    // 0x146758: 0x26c20001  addiu       $v0, $s6, 0x1
    ctx->pc = 0x146758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x14675c: 0x22043  sra         $a0, $v0, 1
    ctx->pc = 0x14675cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 1));
label_146760:
    // 0x146760: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x146760u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x146764: 0x2485fff8  addiu       $a1, $a0, -0x8
    ctx->pc = 0x146764u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967288));
    // 0x146768: 0x821824  and         $v1, $a0, $v0
    ctx->pc = 0x146768u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x14676c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14676cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_146770:
    // 0x146770: 0x4082a  slt         $at, $zero, $a0
    ctx->pc = 0x146770u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x146774: 0x1020006a  beqz        $at, . + 4 + (0x6A << 2)
    ctx->pc = 0x146774u;
    {
        const bool branch_taken_0x146774 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x146778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146774u;
        // 0x146778: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146774) {
            ctx->pc = 0x146920u;
            goto label_146920;
        }
    }
    ctx->pc = 0x14677Cu;
    // 0x14677c: 0x28810009  slti        $at, $a0, 0x9
    ctx->pc = 0x14677cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x146780: 0x14200057  bnez        $at, . + 4 + (0x57 << 2)
    ctx->pc = 0x146780u;
    {
        const bool branch_taken_0x146780 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x146780) {
            ctx->pc = 0x1468E0u;
            goto label_1468e0;
        }
    }
    ctx->pc = 0x146788u;
    // 0x146788: 0x80082a  slt         $at, $a0, $zero
    ctx->pc = 0x146788u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x14678c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x14678cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146790: 0x14200083  bnez        $at, . + 4 + (0x83 << 2)
    ctx->pc = 0x146790u;
    {
        const bool branch_taken_0x146790 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x146794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146790u;
        // 0x146794: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146790) {
            ctx->pc = 0x1469A0u;
            goto label_1469a0;
        }
    }
    ctx->pc = 0x146798u;
    // 0x146798: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x146798u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x14679c: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x14679cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x1467a0: 0x81082a  slt         $at, $a0, $at
    ctx->pc = 0x1467a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x1467a4: 0x1020007e  beqz        $at, . + 4 + (0x7E << 2)
    ctx->pc = 0x1467A4u;
    {
        const bool branch_taken_0x1467a4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1467a4) {
            ctx->pc = 0x1469A0u;
            goto label_1469a0;
        }
    }
    ctx->pc = 0x1467ACu;
    // 0x1467ac: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x1467ACu;
    {
        const bool branch_taken_0x1467ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1467B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1467ACu;
        // 0x1467b0: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1467ac) {
            ctx->pc = 0x1469A0u;
            goto label_1469a0;
        }
    }
    ctx->pc = 0x1467B4u;
    // 0x1467b4: 0x0  nop
    ctx->pc = 0x1467b4u;
    // NOP
label_1467b8:
    // 0x1467b8: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1467B8u;
    {
        const bool branch_taken_0x1467b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1467BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1467B8u;
        // 0x1467bc: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1467b8) {
            ctx->pc = 0x1467D0u;
            goto label_1467d0;
        }
    }
    ctx->pc = 0x1467C0u;
    // 0x1467c0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1467C0u;
    {
        const bool branch_taken_0x1467c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1467c0) {
            ctx->pc = 0x1467D0u;
            goto label_1467d0;
        }
    }
    ctx->pc = 0x1467C8u;
    // 0x1467c8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1467c8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1467cc: 0x0  nop
    ctx->pc = 0x1467ccu;
    // NOP
label_1467d0:
    // 0x1467d0: 0x11000003  beqz        $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1467D0u;
    {
        const bool branch_taken_0x1467d0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x1467d0) {
            ctx->pc = 0x1467E0u;
            goto label_1467e0;
        }
    }
    ctx->pc = 0x1467D8u;
    // 0x1467d8: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x1467d8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1467dc: 0x0  nop
    ctx->pc = 0x1467dcu;
    // NOP
label_1467e0:
    // 0x1467e0: 0x1120003f  beqz        $t1, . + 4 + (0x3F << 2)
    ctx->pc = 0x1467E0u;
    {
        const bool branch_taken_0x1467e0 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x1467e0) {
            ctx->pc = 0x1468E0u;
            goto label_1468e0;
        }
    }
    ctx->pc = 0x1467E8u;
label_1467e8:
    // 0x1467e8: 0x92890000  lbu         $t1, 0x0($s4)
    ctx->pc = 0x1467e8u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1467ec: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x1467ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x1467f0: 0xe5402a  slt         $t0, $a3, $a1
    ctx->pc = 0x1467f0u;
    SET_GPR_U64(ctx, 8, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1467f4: 0x3129000f  andi        $t1, $t1, 0xF
    ctx->pc = 0x1467f4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)15);
    // 0x1467f8: 0xa2690000  sb          $t1, 0x0($s3)
    ctx->pc = 0x1467f8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 9));
    // 0x1467fc: 0x92890000  lbu         $t1, 0x0($s4)
    ctx->pc = 0x1467fcu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x146800: 0x94903  sra         $t1, $t1, 4
    ctx->pc = 0x146800u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 4));
    // 0x146804: 0x3129000f  andi        $t1, $t1, 0xF
    ctx->pc = 0x146804u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)15);
    // 0x146808: 0xa2690001  sb          $t1, 0x1($s3)
    ctx->pc = 0x146808u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 9));
    // 0x14680c: 0x92890001  lbu         $t1, 0x1($s4)
    ctx->pc = 0x14680cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x146810: 0x3129000f  andi        $t1, $t1, 0xF
    ctx->pc = 0x146810u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)15);
    // 0x146814: 0xa2690002  sb          $t1, 0x2($s3)
    ctx->pc = 0x146814u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 9));
    // 0x146818: 0x92890001  lbu         $t1, 0x1($s4)
    ctx->pc = 0x146818u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x14681c: 0x94903  sra         $t1, $t1, 4
    ctx->pc = 0x14681cu;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 4));
    // 0x146820: 0x3129000f  andi        $t1, $t1, 0xF
    ctx->pc = 0x146820u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)15);
    // 0x146824: 0xa2690003  sb          $t1, 0x3($s3)
    ctx->pc = 0x146824u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 9));
    // 0x146828: 0x92890002  lbu         $t1, 0x2($s4)
    ctx->pc = 0x146828u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x14682c: 0x3129000f  andi        $t1, $t1, 0xF
    ctx->pc = 0x14682cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)15);
    // 0x146830: 0xa2690004  sb          $t1, 0x4($s3)
    ctx->pc = 0x146830u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 4), (uint8_t)GPR_U32(ctx, 9));
    // 0x146834: 0x92890002  lbu         $t1, 0x2($s4)
    ctx->pc = 0x146834u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x146838: 0x94903  sra         $t1, $t1, 4
    ctx->pc = 0x146838u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 4));
    // 0x14683c: 0x3129000f  andi        $t1, $t1, 0xF
    ctx->pc = 0x14683cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)15);
    // 0x146840: 0xa2690005  sb          $t1, 0x5($s3)
    ctx->pc = 0x146840u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 5), (uint8_t)GPR_U32(ctx, 9));
    // 0x146844: 0x92890003  lbu         $t1, 0x3($s4)
    ctx->pc = 0x146844u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3)));
    // 0x146848: 0x3129000f  andi        $t1, $t1, 0xF
    ctx->pc = 0x146848u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)15);
    // 0x14684c: 0xa2690006  sb          $t1, 0x6($s3)
    ctx->pc = 0x14684cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 6), (uint8_t)GPR_U32(ctx, 9));
    // 0x146850: 0x92890003  lbu         $t1, 0x3($s4)
    ctx->pc = 0x146850u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3)));
    // 0x146854: 0x94903  sra         $t1, $t1, 4
    ctx->pc = 0x146854u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 4));
    // 0x146858: 0x3129000f  andi        $t1, $t1, 0xF
    ctx->pc = 0x146858u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)15);
    // 0x14685c: 0xa2690007  sb          $t1, 0x7($s3)
    ctx->pc = 0x14685cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 7), (uint8_t)GPR_U32(ctx, 9));
    // 0x146860: 0x92890004  lbu         $t1, 0x4($s4)
    ctx->pc = 0x146860u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x146864: 0x3129000f  andi        $t1, $t1, 0xF
    ctx->pc = 0x146864u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)15);
    // 0x146868: 0xa2690008  sb          $t1, 0x8($s3)
    ctx->pc = 0x146868u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 8), (uint8_t)GPR_U32(ctx, 9));
    // 0x14686c: 0x92890004  lbu         $t1, 0x4($s4)
    ctx->pc = 0x14686cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x146870: 0x94903  sra         $t1, $t1, 4
    ctx->pc = 0x146870u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 4));
    // 0x146874: 0x3129000f  andi        $t1, $t1, 0xF
    ctx->pc = 0x146874u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)15);
    // 0x146878: 0xa2690009  sb          $t1, 0x9($s3)
    ctx->pc = 0x146878u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 9), (uint8_t)GPR_U32(ctx, 9));
    // 0x14687c: 0x92890005  lbu         $t1, 0x5($s4)
    ctx->pc = 0x14687cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x146880: 0x3129000f  andi        $t1, $t1, 0xF
    ctx->pc = 0x146880u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)15);
    // 0x146884: 0xa269000a  sb          $t1, 0xA($s3)
    ctx->pc = 0x146884u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 10), (uint8_t)GPR_U32(ctx, 9));
    // 0x146888: 0x92890005  lbu         $t1, 0x5($s4)
    ctx->pc = 0x146888u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x14688c: 0x94903  sra         $t1, $t1, 4
    ctx->pc = 0x14688cu;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 4));
    // 0x146890: 0x3129000f  andi        $t1, $t1, 0xF
    ctx->pc = 0x146890u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)15);
    // 0x146894: 0xa269000b  sb          $t1, 0xB($s3)
    ctx->pc = 0x146894u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 11), (uint8_t)GPR_U32(ctx, 9));
    // 0x146898: 0x92890006  lbu         $t1, 0x6($s4)
    ctx->pc = 0x146898u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 6)));
    // 0x14689c: 0x3129000f  andi        $t1, $t1, 0xF
    ctx->pc = 0x14689cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)15);
    // 0x1468a0: 0xa269000c  sb          $t1, 0xC($s3)
    ctx->pc = 0x1468a0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 12), (uint8_t)GPR_U32(ctx, 9));
    // 0x1468a4: 0x92890006  lbu         $t1, 0x6($s4)
    ctx->pc = 0x1468a4u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 6)));
    // 0x1468a8: 0x94903  sra         $t1, $t1, 4
    ctx->pc = 0x1468a8u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 4));
    // 0x1468ac: 0x3129000f  andi        $t1, $t1, 0xF
    ctx->pc = 0x1468acu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)15);
    // 0x1468b0: 0xa269000d  sb          $t1, 0xD($s3)
    ctx->pc = 0x1468b0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 13), (uint8_t)GPR_U32(ctx, 9));
    // 0x1468b4: 0x92890007  lbu         $t1, 0x7($s4)
    ctx->pc = 0x1468b4u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 7)));
    // 0x1468b8: 0x3129000f  andi        $t1, $t1, 0xF
    ctx->pc = 0x1468b8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)15);
    // 0x1468bc: 0xa269000e  sb          $t1, 0xE($s3)
    ctx->pc = 0x1468bcu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 14), (uint8_t)GPR_U32(ctx, 9));
    // 0x1468c0: 0x92890007  lbu         $t1, 0x7($s4)
    ctx->pc = 0x1468c0u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 7)));
    // 0x1468c4: 0x94903  sra         $t1, $t1, 4
    ctx->pc = 0x1468c4u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 4));
    // 0x1468c8: 0x26940008  addiu       $s4, $s4, 0x8
    ctx->pc = 0x1468c8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x1468cc: 0x3129000f  andi        $t1, $t1, 0xF
    ctx->pc = 0x1468ccu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)15);
    // 0x1468d0: 0xa269000f  sb          $t1, 0xF($s3)
    ctx->pc = 0x1468d0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 15), (uint8_t)GPR_U32(ctx, 9));
    // 0x1468d4: 0x1500ffc4  bnez        $t0, . + 4 + (-0x3C << 2)
    ctx->pc = 0x1468D4u;
    {
        const bool branch_taken_0x1468d4 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x1468D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1468D4u;
        // 0x1468d8: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1468d4) {
            ctx->pc = 0x1467E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1467e8;
        }
    }
    ctx->pc = 0x1468DCu;
    // 0x1468dc: 0x0  nop
    ctx->pc = 0x1468dcu;
    // NOP
label_1468e0:
    // 0x1468e0: 0xe4082a  slt         $at, $a3, $a0
    ctx->pc = 0x1468e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1468e4: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x1468E4u;
    {
        const bool branch_taken_0x1468e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1468e4) {
            ctx->pc = 0x146920u;
            goto label_146920;
        }
    }
    ctx->pc = 0x1468ECu;
    // 0x1468ec: 0x0  nop
    ctx->pc = 0x1468ecu;
    // NOP
label_1468f0:
    // 0x1468f0: 0x92890000  lbu         $t1, 0x0($s4)
    ctx->pc = 0x1468f0u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1468f4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1468f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1468f8: 0xe4402a  slt         $t0, $a3, $a0
    ctx->pc = 0x1468f8u;
    SET_GPR_U64(ctx, 8, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1468fc: 0x3129000f  andi        $t1, $t1, 0xF
    ctx->pc = 0x1468fcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)15);
    // 0x146900: 0xa2690000  sb          $t1, 0x0($s3)
    ctx->pc = 0x146900u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 9));
    // 0x146904: 0x92890000  lbu         $t1, 0x0($s4)
    ctx->pc = 0x146904u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x146908: 0x94903  sra         $t1, $t1, 4
    ctx->pc = 0x146908u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 4));
    // 0x14690c: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x14690cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x146910: 0x3129000f  andi        $t1, $t1, 0xF
    ctx->pc = 0x146910u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)15);
    // 0x146914: 0xa2690001  sb          $t1, 0x1($s3)
    ctx->pc = 0x146914u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 9));
    // 0x146918: 0x1500fff5  bnez        $t0, . + 4 + (-0xB << 2)
    ctx->pc = 0x146918u;
    {
        const bool branch_taken_0x146918 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x14691Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146918u;
        // 0x14691c: 0x26730002  addiu       $s3, $s3, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146918) {
            ctx->pc = 0x1468F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1468f0;
        }
    }
    ctx->pc = 0x146920u;
label_146920:
    // 0x146920: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x146920u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x146924: 0xd5382a  slt         $a3, $a2, $s5
    ctx->pc = 0x146924u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x146928: 0x14e0ff91  bnez        $a3, . + 4 + (-0x6F << 2)
    ctx->pc = 0x146928u;
    {
        const bool branch_taken_0x146928 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x146928) {
            ctx->pc = 0x146770u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146770;
        }
    }
    ctx->pc = 0x146930u;
label_146930:
    // 0x146930: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x146930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146934: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x146934u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146938: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x146938u;
    SET_GPR_U32(ctx, 31, 0x146940u);
    ctx->pc = 0x14693Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146938u;
    // 0x14693c: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x146938u, 0x146940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146940u;
label_146940:
    // 0x146940: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x146940u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146944: 0x28a10005  slti        $at, $a1, 0x5
    ctx->pc = 0x146944u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x146948: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x146948u;
    {
        const bool branch_taken_0x146948 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x146948) {
            ctx->pc = 0x146988u;
            goto label_146988;
        }
    }
    ctx->pc = 0x146950u;
    // 0x146950: 0x92040019  lbu         $a0, 0x19($s0)
    ctx->pc = 0x146950u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 25)));
    // 0x146954: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x146954u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x146958: 0x246391c0  addiu       $v1, $v1, -0x6E40
    ctx->pc = 0x146958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939072));
label_14695c:
    // 0x14695c: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x14695cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x146960: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x146960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x146964: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x146964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x146968: 0x54820003  bnel        $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x146968u;
    {
        const bool branch_taken_0x146968 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x146968) {
            ctx->pc = 0x14696Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x146968u;
            // 0x14696c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x146978u;
            goto label_146978;
        }
    }
    ctx->pc = 0x146970u;
    // 0x146970: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x146970u;
    {
        const bool branch_taken_0x146970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146970u;
        // 0x146974: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146970) {
            ctx->pc = 0x146990u;
            goto label_146990;
        }
    }
    ctx->pc = 0x146978u;
label_146978:
    // 0x146978: 0x28a20005  slti        $v0, $a1, 0x5
    ctx->pc = 0x146978u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x14697c: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x14697Cu;
    {
        const bool branch_taken_0x14697c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14697c) {
            ctx->pc = 0x14695Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14695c;
        }
    }
    ctx->pc = 0x146984u;
    // 0x146984: 0x0  nop
    ctx->pc = 0x146984u;
    // NOP
label_146988:
    // 0x146988: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x146988u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14698c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x14698cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_146990:
    // 0x146990: 0x10a20007  beq         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x146990u;
    {
        const bool branch_taken_0x146990 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x146990) {
            ctx->pc = 0x1469B0u;
            goto label_1469b0;
        }
    }
    ctx->pc = 0x146998u;
label_146998:
    // 0x146998: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x146998u;
    {
        const bool branch_taken_0x146998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14699Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146998u;
        // 0x14699c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146998) {
            ctx->pc = 0x1469F0u;
            goto label_1469f0;
        }
    }
    ctx->pc = 0x1469A0u;
label_1469a0:
    // 0x1469a0: 0x1100ff8f  beqz        $t0, . + 4 + (-0x71 << 2)
    ctx->pc = 0x1469A0u;
    {
        const bool branch_taken_0x1469a0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x1469a0) {
            ctx->pc = 0x1467E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1467e0;
        }
    }
    ctx->pc = 0x1469A8u;
    // 0x1469a8: 0x1000ff83  b           . + 4 + (-0x7D << 2)
    ctx->pc = 0x1469A8u;
    {
        const bool branch_taken_0x1469a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1469a8) {
            ctx->pc = 0x1467B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1467b8;
        }
    }
    ctx->pc = 0x1469B0u;
label_1469b0:
    // 0x1469b0: 0xc053d14  jal         func_14F450
    ctx->pc = 0x1469B0u;
    SET_GPR_U32(ctx, 31, 0x1469B8u);
    ctx->pc = 0x1469B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1469B0u;
    // 0x1469b4: 0x24040400  addiu       $a0, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x1469B0u, 0x1469B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1469B8u;
label_1469b8:
    // 0x1469b8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1469b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1469bc: 0xc050230  jal         func_1408C0
    ctx->pc = 0x1469BCu;
    SET_GPR_U32(ctx, 31, 0x1469C4u);
    ctx->pc = 0x1469C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1469BCu;
    // 0x1469c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x1469BCu, 0x1469C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1469C4u;
label_1469c4:
    // 0x1469c4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1469c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1469c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1469c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1469cc: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1469CCu;
    SET_GPR_U32(ctx, 31, 0x1469D4u);
    ctx->pc = 0x1469D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1469CCu;
    // 0x1469d0: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1469CCu, 0x1469D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1469D4u;
label_1469d4:
    // 0x1469d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1469d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1469d8: 0xc052300  jal         func_148C00
    ctx->pc = 0x1469D8u;
    SET_GPR_U32(ctx, 31, 0x1469E0u);
    ctx->pc = 0x1469DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1469D8u;
    // 0x1469dc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148C00u, 0x1469D8u, 0x1469E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1469E0u;
label_1469e0:
    // 0x1469e0: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1469E0u;
    SET_GPR_U32(ctx, 31, 0x1469E8u);
    ctx->pc = 0x1469E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1469E0u;
    // 0x1469e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1469E0u, 0x1469E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1469E8u;
label_1469e8:
    // 0x1469e8: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x1469E8u;
    {
        const bool branch_taken_0x1469e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1469e8) {
            ctx->pc = 0x146998u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146998;
        }
    }
    ctx->pc = 0x1469F0u;
label_1469f0:
    // 0x1469f0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1469f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1469f4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1469f4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1469f8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1469f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1469fc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1469fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x146a00: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x146a00u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x146a04: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x146a04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x146a08: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x146a08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x146a0c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x146a0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x146a10: 0x3e00008  jr          $ra
    ctx->pc = 0x146A10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x146A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146A10u;
        // 0x146a14: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x146A10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x146A18u;
    // 0x146a18: 0x0  nop
    ctx->pc = 0x146a18u;
    // NOP
    // 0x146a1c: 0x0  nop
    ctx->pc = 0x146a1cu;
    // NOP
    ctx->pc = 0x146a20u;
}
