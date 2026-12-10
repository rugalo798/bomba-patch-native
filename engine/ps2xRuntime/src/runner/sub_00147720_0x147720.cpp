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

// Function: sub_00147720
// Address: 0x147720 - 0x147980
void sub_00147720_0x147720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00147720_0x147720");
#endif

    switch (ctx->pc) {
        case 0x14774cu: goto label_14774c;
        case 0x147758u: goto label_147758;
        case 0x147764u: goto label_147764;
        case 0x147788u: goto label_147788;
        case 0x147794u: goto label_147794;
        case 0x1477a0u: goto label_1477a0;
        case 0x1477b4u: goto label_1477b4;
        case 0x1477ccu: goto label_1477cc;
        case 0x1477d8u: goto label_1477d8;
        case 0x1477f0u: goto label_1477f0;
        case 0x1478bcu: goto label_1478bc;
        case 0x1478d8u: goto label_1478d8;
        case 0x1478f8u: goto label_1478f8;
        case 0x147900u: goto label_147900;
        case 0x147908u: goto label_147908;
        case 0x147910u: goto label_147910;
        case 0x147918u: goto label_147918;
        case 0x147924u: goto label_147924;
        case 0x147934u: goto label_147934;
        case 0x147940u: goto label_147940;
        case 0x147948u: goto label_147948;
        case 0x147950u: goto label_147950;
        default: break;
    }

    ctx->pc = 0x147720u;

    // 0x147720: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x147720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x147724: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x147724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x147728: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x147728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x14772c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x14772cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x147730: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x147730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x147734: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x147734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x147738: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x147738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14773c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14773cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x147740: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x147740u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147744: 0xc05024c  jal         func_140930
    ctx->pc = 0x147744u;
    SET_GPR_U32(ctx, 31, 0x14774Cu);
    ctx->pc = 0x147748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147744u;
    // 0x147748: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140930u, 0x147744u, 0x14774Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14774Cu;
label_14774c:
    // 0x14774c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x14774cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147750: 0xc050248  jal         func_140920
    ctx->pc = 0x147750u;
    SET_GPR_U32(ctx, 31, 0x147758u);
    ctx->pc = 0x147754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147750u;
    // 0x147754: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140920u, 0x147750u, 0x147758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147758u;
label_147758:
    // 0x147758: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x147758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14775c: 0xc050238  jal         func_1408E0
    ctx->pc = 0x14775Cu;
    SET_GPR_U32(ctx, 31, 0x147764u);
    ctx->pc = 0x147760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14775Cu;
    // 0x147760: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x14775Cu, 0x147764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147764u;
label_147764:
    // 0x147764: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x147764u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147768: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x147768u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14776c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x14776cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147770: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x147770u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x147774: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x147774u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147778: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x147778u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14777c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x14777cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147780: 0xc0532a0  jal         func_14CA80
    ctx->pc = 0x147780u;
    SET_GPR_U32(ctx, 31, 0x147788u);
    ctx->pc = 0x147784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147780u;
    // 0x147784: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA80u, 0x147780u, 0x147788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147788u;
label_147788:
    // 0x147788: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x147788u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14778c: 0xc050238  jal         func_1408E0
    ctx->pc = 0x14778Cu;
    SET_GPR_U32(ctx, 31, 0x147794u);
    ctx->pc = 0x147790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14778Cu;
    // 0x147790: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x14778Cu, 0x147794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147794u;
label_147794:
    // 0x147794: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x147794u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147798: 0xc050230  jal         func_1408C0
    ctx->pc = 0x147798u;
    SET_GPR_U32(ctx, 31, 0x1477A0u);
    ctx->pc = 0x14779Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147798u;
    // 0x14779c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x147798u, 0x1477A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1477A0u;
label_1477a0:
    // 0x1477a0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1477a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1477a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1477a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1477a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1477a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1477ac: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1477ACu;
    SET_GPR_U32(ctx, 31, 0x1477B4u);
    ctx->pc = 0x1477B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1477ACu;
    // 0x1477b0: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1477ACu, 0x1477B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1477B4u;
label_1477b4:
    // 0x1477b4: 0x14082a  slt         $at, $zero, $s4
    ctx->pc = 0x1477b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x1477b8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1477b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1477bc: 0x10200038  beqz        $at, . + 4 + (0x38 << 2)
    ctx->pc = 0x1477BCu;
    {
        const bool branch_taken_0x1477bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1477C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1477BCu;
        // 0x1477c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1477bc) {
            ctx->pc = 0x1478A0u;
            goto label_1478a0;
        }
    }
    ctx->pc = 0x1477C4u;
    // 0x1477c4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1477c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1477c8: 0x240b0100  addiu       $t3, $zero, 0x100
    ctx->pc = 0x1477c8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_1477cc:
    // 0x1477cc: 0x15082a  slt         $at, $zero, $s5
    ctx->pc = 0x1477ccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x1477d0: 0x1020002f  beqz        $at, . + 4 + (0x2F << 2)
    ctx->pc = 0x1477D0u;
    {
        const bool branch_taken_0x1477d0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1477D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1477D0u;
        // 0x1477d4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1477d0) {
            ctx->pc = 0x147890u;
            goto label_147890;
        }
    }
    ctx->pc = 0x1477D8u;
label_1477d8:
    // 0x1477d8: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1477d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1477dc: 0x10200018  beqz        $at, . + 4 + (0x18 << 2)
    ctx->pc = 0x1477DCu;
    {
        const bool branch_taken_0x1477dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1477E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1477DCu;
        // 0x1477e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1477dc) {
            ctx->pc = 0x147840u;
            goto label_147840;
        }
    }
    ctx->pc = 0x1477E4u;
    // 0x1477e4: 0x92690000  lbu         $t1, 0x0($s3)
    ctx->pc = 0x1477e4u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1477e8: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x1477e8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1477ec: 0x0  nop
    ctx->pc = 0x1477ecu;
    // NOP
label_1477f0:
    // 0x1477f0: 0x91470000  lbu         $a3, 0x0($t2)
    ctx->pc = 0x1477f0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1477f4: 0x1527000e  bne         $t1, $a3, . + 4 + (0xE << 2)
    ctx->pc = 0x1477F4u;
    {
        const bool branch_taken_0x1477f4 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 7));
        if (branch_taken_0x1477f4) {
            ctx->pc = 0x147830u;
            goto label_147830;
        }
    }
    ctx->pc = 0x1477FCu;
    // 0x1477fc: 0x92680001  lbu         $t0, 0x1($s3)
    ctx->pc = 0x1477fcu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x147800: 0x91470001  lbu         $a3, 0x1($t2)
    ctx->pc = 0x147800u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x147804: 0x1507000a  bne         $t0, $a3, . + 4 + (0xA << 2)
    ctx->pc = 0x147804u;
    {
        const bool branch_taken_0x147804 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 7));
        if (branch_taken_0x147804) {
            ctx->pc = 0x147830u;
            goto label_147830;
        }
    }
    ctx->pc = 0x14780Cu;
    // 0x14780c: 0x92680002  lbu         $t0, 0x2($s3)
    ctx->pc = 0x14780cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x147810: 0x91470002  lbu         $a3, 0x2($t2)
    ctx->pc = 0x147810u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x147814: 0x15070006  bne         $t0, $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x147814u;
    {
        const bool branch_taken_0x147814 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 7));
        if (branch_taken_0x147814) {
            ctx->pc = 0x147830u;
            goto label_147830;
        }
    }
    ctx->pc = 0x14781Cu;
    // 0x14781c: 0x92680003  lbu         $t0, 0x3($s3)
    ctx->pc = 0x14781cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x147820: 0x91470003  lbu         $a3, 0x3($t2)
    ctx->pc = 0x147820u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 3)));
    // 0x147824: 0x11070006  beq         $t0, $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x147824u;
    {
        const bool branch_taken_0x147824 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 7));
        if (branch_taken_0x147824) {
            ctx->pc = 0x147840u;
            goto label_147840;
        }
    }
    ctx->pc = 0x14782Cu;
    // 0x14782c: 0x0  nop
    ctx->pc = 0x14782cu;
    // NOP
label_147830:
    // 0x147830: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x147830u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x147834: 0x83382a  slt         $a3, $a0, $v1
    ctx->pc = 0x147834u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x147838: 0x14e0ffed  bnez        $a3, . + 4 + (-0x13 << 2)
    ctx->pc = 0x147838u;
    {
        const bool branch_taken_0x147838 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x14783Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147838u;
        // 0x14783c: 0x254a0004  addiu       $t2, $t2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147838) {
            ctx->pc = 0x1477F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1477f0;
        }
    }
    ctx->pc = 0x147840u;
label_147840:
    // 0x147840: 0x1483000d  bne         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x147840u;
    {
        const bool branch_taken_0x147840 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x147840) {
            ctx->pc = 0x147878u;
            goto label_147878;
        }
    }
    ctx->pc = 0x147848u;
    // 0x147848: 0x506b002d  beql        $v1, $t3, . + 4 + (0x2D << 2)
    ctx->pc = 0x147848u;
    {
        const bool branch_taken_0x147848 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 11));
        if (branch_taken_0x147848) {
            ctx->pc = 0x14784Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x147848u;
            // 0x14784c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x147900u;
            goto label_147900;
        }
    }
    ctx->pc = 0x147850u;
    // 0x147850: 0x926a0000  lbu         $t2, 0x0($s3)
    ctx->pc = 0x147850u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x147854: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x147854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x147858: 0x92690001  lbu         $t1, 0x1($s3)
    ctx->pc = 0x147858u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x14785c: 0x92680002  lbu         $t0, 0x2($s3)
    ctx->pc = 0x14785cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x147860: 0x92670003  lbu         $a3, 0x3($s3)
    ctx->pc = 0x147860u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x147864: 0xa04a0000  sb          $t2, 0x0($v0)
    ctx->pc = 0x147864u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 10));
    // 0x147868: 0xa0490001  sb          $t1, 0x1($v0)
    ctx->pc = 0x147868u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 9));
    // 0x14786c: 0xa0480002  sb          $t0, 0x2($v0)
    ctx->pc = 0x14786cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 8));
    // 0x147870: 0xa0470003  sb          $a3, 0x3($v0)
    ctx->pc = 0x147870u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 7));
    // 0x147874: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x147874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_147878:
    // 0x147878: 0xa2440000  sb          $a0, 0x0($s2)
    ctx->pc = 0x147878u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x14787c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x14787cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x147880: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x147880u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x147884: 0xd5202a  slt         $a0, $a2, $s5
    ctx->pc = 0x147884u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x147888: 0x1480ffd3  bnez        $a0, . + 4 + (-0x2D << 2)
    ctx->pc = 0x147888u;
    {
        const bool branch_taken_0x147888 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x14788Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147888u;
        // 0x14788c: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147888) {
            ctx->pc = 0x1477D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1477d8;
        }
    }
    ctx->pc = 0x147890u;
label_147890:
    // 0x147890: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x147890u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x147894: 0xb4202a  slt         $a0, $a1, $s4
    ctx->pc = 0x147894u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x147898: 0x1480ffcc  bnez        $a0, . + 4 + (-0x34 << 2)
    ctx->pc = 0x147898u;
    {
        const bool branch_taken_0x147898 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x147898) {
            ctx->pc = 0x1477CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1477cc;
        }
    }
    ctx->pc = 0x1478A0u;
label_1478a0:
    // 0x1478a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1478a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1478a4: 0x28a10005  slti        $at, $a1, 0x5
    ctx->pc = 0x1478a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1478a8: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x1478A8u;
    {
        const bool branch_taken_0x1478a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1478a8) {
            ctx->pc = 0x1478E8u;
            goto label_1478e8;
        }
    }
    ctx->pc = 0x1478B0u;
    // 0x1478b0: 0x92040019  lbu         $a0, 0x19($s0)
    ctx->pc = 0x1478b0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 25)));
    // 0x1478b4: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x1478b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x1478b8: 0x246391c0  addiu       $v1, $v1, -0x6E40
    ctx->pc = 0x1478b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939072));
label_1478bc:
    // 0x1478bc: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x1478bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1478c0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1478c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1478c4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1478c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1478c8: 0x54820003  bnel        $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1478C8u;
    {
        const bool branch_taken_0x1478c8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1478c8) {
            ctx->pc = 0x1478CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1478C8u;
            // 0x1478cc: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1478D8u;
            goto label_1478d8;
        }
    }
    ctx->pc = 0x1478D0u;
    // 0x1478d0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1478D0u;
    {
        const bool branch_taken_0x1478d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1478D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1478D0u;
        // 0x1478d4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1478d0) {
            ctx->pc = 0x1478F0u;
            goto label_1478f0;
        }
    }
    ctx->pc = 0x1478D8u;
label_1478d8:
    // 0x1478d8: 0x28a20005  slti        $v0, $a1, 0x5
    ctx->pc = 0x1478d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1478dc: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1478DCu;
    {
        const bool branch_taken_0x1478dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1478dc) {
            ctx->pc = 0x1478BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1478bc;
        }
    }
    ctx->pc = 0x1478E4u;
    // 0x1478e4: 0x0  nop
    ctx->pc = 0x1478e4u;
    // NOP
label_1478e8:
    // 0x1478e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1478e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1478ec: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1478ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1478f0:
    // 0x1478f0: 0x50a20007  beql        $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1478F0u;
    {
        const bool branch_taken_0x1478f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1478f0) {
            ctx->pc = 0x1478F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1478F0u;
            // 0x1478f4: 0x24040400  addiu       $a0, $zero, 0x400 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
            ctx->in_delay_slot = false;
            ctx->pc = 0x147910u;
            goto label_147910;
        }
    }
    ctx->pc = 0x1478F8u;
label_1478f8:
    // 0x1478f8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1478F8u;
    {
        const bool branch_taken_0x1478f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1478FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1478F8u;
        // 0x1478fc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1478f8) {
            ctx->pc = 0x147950u;
            goto label_147950;
        }
    }
    ctx->pc = 0x147900u;
label_147900:
    // 0x147900: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x147900u;
    SET_GPR_U32(ctx, 31, 0x147908u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x147900u, 0x147908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147908u;
label_147908:
    // 0x147908: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x147908u;
    {
        const bool branch_taken_0x147908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14790Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147908u;
        // 0x14790c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147908) {
            ctx->pc = 0x147950u;
            goto label_147950;
        }
    }
    ctx->pc = 0x147910u;
label_147910:
    // 0x147910: 0xc053d14  jal         func_14F450
    ctx->pc = 0x147910u;
    SET_GPR_U32(ctx, 31, 0x147918u);
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x147910u, 0x147918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147918u;
label_147918:
    // 0x147918: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x147918u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14791c: 0xc050230  jal         func_1408C0
    ctx->pc = 0x14791Cu;
    SET_GPR_U32(ctx, 31, 0x147924u);
    ctx->pc = 0x147920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14791Cu;
    // 0x147920: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x14791Cu, 0x147924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147924u;
label_147924:
    // 0x147924: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x147924u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147928: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x147928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14792c: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x14792Cu;
    SET_GPR_U32(ctx, 31, 0x147934u);
    ctx->pc = 0x147930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14792Cu;
    // 0x147930: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x14792Cu, 0x147934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147934u;
label_147934:
    // 0x147934: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x147934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147938: 0xc052300  jal         func_148C00
    ctx->pc = 0x147938u;
    SET_GPR_U32(ctx, 31, 0x147940u);
    ctx->pc = 0x14793Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147938u;
    // 0x14793c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148C00u, 0x147938u, 0x147940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147940u;
label_147940:
    // 0x147940: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x147940u;
    SET_GPR_U32(ctx, 31, 0x147948u);
    ctx->pc = 0x147944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147940u;
    // 0x147944: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x147940u, 0x147948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147948u;
label_147948:
    // 0x147948: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x147948u;
    {
        const bool branch_taken_0x147948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x147948) {
            ctx->pc = 0x1478F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1478f8;
        }
    }
    ctx->pc = 0x147950u;
label_147950:
    // 0x147950: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x147950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x147954: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x147954u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x147958: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x147958u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14795c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x14795cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x147960: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x147960u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x147964: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x147964u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x147968: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x147968u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14796c: 0x3e00008  jr          $ra
    ctx->pc = 0x14796Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x147970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14796Cu;
        // 0x147970: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14796Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x147974u;
    // 0x147974: 0x0  nop
    ctx->pc = 0x147974u;
    // NOP
    // 0x147978: 0x0  nop
    ctx->pc = 0x147978u;
    // NOP
    // 0x14797c: 0x0  nop
    ctx->pc = 0x14797cu;
    // NOP
    ctx->pc = 0x147980u;
}
