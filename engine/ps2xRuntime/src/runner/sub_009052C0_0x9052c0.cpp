#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_defaultdataset_functions.h"


#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_009052C0
// Address: 0x9052c0 - 0x905440
void sub_009052C0_0x9052c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_009052C0_0x9052c0");
#endif

    switch (ctx->pc) {
        case 0x9052dcu: goto label_9052dc;
        case 0x9052e8u: goto label_9052e8;
        case 0x905308u: goto label_905308;
        case 0x905310u: goto label_905310;
        case 0x905328u: goto label_905328;
        case 0x905340u: goto label_905340;
        case 0x90538cu: goto label_90538c;
        default: break;
    }

    ctx->pc = 0x9052c0u;

    // 0x9052c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x9052c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x9052c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x9052c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x9052c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x9052c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x9052cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x9052ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x9052d0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x9052d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x9052d4: 0x3c10009b  lui         $s0, 0x9B
    ctx->pc = 0x9052d4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)155 << 16));
    // 0x9052d8: 0x261072d0  addiu       $s0, $s0, 0x72D0
    ctx->pc = 0x9052d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 29392));
label_9052dc:
    // 0x9052dc: 0x3225ffff  andi        $a1, $s1, 0xFFFF
    ctx->pc = 0x9052dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x9052e0: 0xc0d123c  jal         func_3448F0
    ctx->pc = 0x9052E0u;
    SET_GPR_U32(ctx, 31, 0x9052E8u);
    ctx->pc = 0x9052E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x9052E0u;
    // 0x9052e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3448F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3448F0u, 0x9052E0u, 0x9052E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x9052E8u;
label_9052e8:
    // 0x9052e8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x9052e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x9052ec: 0x2a2200ca  slti        $v0, $s1, 0xCA
    ctx->pc = 0x9052ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x9052f0: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x9052F0u;
    {
        const bool branch_taken_0x9052f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x9052F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x9052F0u;
        // 0x9052f4: 0x2610016c  addiu       $s0, $s0, 0x16C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 364));
        ctx->in_delay_slot = false;
        if (branch_taken_0x9052f0) {
            ctx->pc = 0x9052DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_9052dc;
        }
    }
    ctx->pc = 0x9052F8u;
    // 0x9052f8: 0x3c050051  lui         $a1, 0x51
    ctx->pc = 0x9052f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)81 << 16));
    // 0x9052fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x9052fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x905300: 0x24a5d040  addiu       $a1, $a1, -0x2FC0
    ctx->pc = 0x905300u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955072));
    // 0x905304: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x905304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_905308:
    // 0x905308: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x905308u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x90530c: 0x0  nop
    ctx->pc = 0x90530cu;
    // NOP
label_905310:
    // 0x905310: 0x25070001  addiu       $a3, $t0, 0x1
    ctx->pc = 0x905310u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x905314: 0x28e1000a  slti        $at, $a3, 0xA
    ctx->pc = 0x905314u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x905318: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x905318u;
    {
        const bool branch_taken_0x905318 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x905318) {
            ctx->pc = 0x905350u;
            goto label_905350;
        }
    }
    ctx->pc = 0x905320u;
    // 0x905320: 0xa81021  addu        $v0, $a1, $t0
    ctx->pc = 0x905320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x905324: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x905324u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_905328:
    // 0x905328: 0xa71021  addu        $v0, $a1, $a3
    ctx->pc = 0x905328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x90532c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x90532cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x905330: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x905330u;
    {
        const bool branch_taken_0x905330 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x905330) {
            ctx->pc = 0x905340u;
            goto label_905340;
        }
    }
    ctx->pc = 0x905338u;
    // 0x905338: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x905338u;
    {
        const bool branch_taken_0x905338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x90533Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x905338u;
        // 0x90533c: 0x60402d  daddu       $t0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x905338) {
            ctx->pc = 0x905350u;
            goto label_905350;
        }
    }
    ctx->pc = 0x905340u;
label_905340:
    // 0x905340: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x905340u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x905344: 0x28e2000a  slti        $v0, $a3, 0xA
    ctx->pc = 0x905344u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x905348: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x905348u;
    {
        const bool branch_taken_0x905348 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x905348) {
            ctx->pc = 0x905328u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_905328;
        }
    }
    ctx->pc = 0x905350u;
label_905350:
    // 0x905350: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x905350u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x905354: 0x2902000a  slti        $v0, $t0, 0xA
    ctx->pc = 0x905354u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x905358: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x905358u;
    {
        const bool branch_taken_0x905358 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x905358) {
            ctx->pc = 0x905310u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_905310;
        }
    }
    ctx->pc = 0x905360u;
    // 0x905360: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x905360u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x905364: 0x28c200ca  slti        $v0, $a2, 0xCA
    ctx->pc = 0x905364u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x905368: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x905368u;
    {
        const bool branch_taken_0x905368 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x90536Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x905368u;
        // 0x90536c: 0x24a50034  addiu       $a1, $a1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x905368) {
            ctx->pc = 0x905308u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_905308;
        }
    }
    ctx->pc = 0x905370u;
    // 0x905370: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x905370u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x905374: 0x3c05009b  lui         $a1, 0x9B
    ctx->pc = 0x905374u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)155 << 16));
    // 0x905378: 0x8c440654  lw          $a0, 0x654($v0)
    ctx->pc = 0x905378u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x510654u));
    // 0x90537c: 0x24a572d0  addiu       $a1, $a1, 0x72D0
    ctx->pc = 0x90537cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29392));
    // 0x905380: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x905380u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x905384: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x905384u;
    SET_GPR_U32(ctx, 31, 0x90538Cu);
    ctx->pc = 0x905388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x905384u;
    // 0x905388: 0x34461f38  ori         $a2, $v0, 0x1F38 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7992);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x905384u, 0x90538Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x90538Cu;
label_90538c:
    // 0x90538c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x90538cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x905390: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x905390u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x905394: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x905394u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x905398: 0x3e00008  jr          $ra
    ctx->pc = 0x905398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x90539Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x905398u;
        // 0x90539c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x905398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x9053A0u;
    // 0x9053a0: 0x0  nop
    ctx->pc = 0x9053a0u;
    // NOP
    // 0x9053a4: 0x0  nop
    ctx->pc = 0x9053a4u;
    // NOP
    // 0x9053a8: 0x0  nop
    ctx->pc = 0x9053a8u;
    // NOP
    // 0x9053ac: 0x0  nop
    ctx->pc = 0x9053acu;
    // NOP
    // 0x9053b0: 0x0  nop
    ctx->pc = 0x9053b0u;
    // NOP
    // 0x9053b4: 0x0  nop
    ctx->pc = 0x9053b4u;
    // NOP
    // 0x9053b8: 0x0  nop
    ctx->pc = 0x9053b8u;
    // NOP
    // 0x9053bc: 0x0  nop
    ctx->pc = 0x9053bcu;
    // NOP
    // 0x9053c0: 0x0  nop
    ctx->pc = 0x9053c0u;
    // NOP
    // 0x9053c4: 0x0  nop
    ctx->pc = 0x9053c4u;
    // NOP
    // 0x9053c8: 0x0  nop
    ctx->pc = 0x9053c8u;
    // NOP
    // 0x9053cc: 0x0  nop
    ctx->pc = 0x9053ccu;
    // NOP
    // 0x9053d0: 0x0  nop
    ctx->pc = 0x9053d0u;
    // NOP
    // 0x9053d4: 0x0  nop
    ctx->pc = 0x9053d4u;
    // NOP
    // 0x9053d8: 0x0  nop
    ctx->pc = 0x9053d8u;
    // NOP
    // 0x9053dc: 0x0  nop
    ctx->pc = 0x9053dcu;
    // NOP
    // 0x9053e0: 0x0  nop
    ctx->pc = 0x9053e0u;
    // NOP
    // 0x9053e4: 0x0  nop
    ctx->pc = 0x9053e4u;
    // NOP
    // 0x9053e8: 0x0  nop
    ctx->pc = 0x9053e8u;
    // NOP
    // 0x9053ec: 0x0  nop
    ctx->pc = 0x9053ecu;
    // NOP
    // 0x9053f0: 0x0  nop
    ctx->pc = 0x9053f0u;
    // NOP
    // 0x9053f4: 0x0  nop
    ctx->pc = 0x9053f4u;
    // NOP
    // 0x9053f8: 0x0  nop
    ctx->pc = 0x9053f8u;
    // NOP
    // 0x9053fc: 0x0  nop
    ctx->pc = 0x9053fcu;
    // NOP
    // 0x905400: 0x0  nop
    ctx->pc = 0x905400u;
    // NOP
    // 0x905404: 0x0  nop
    ctx->pc = 0x905404u;
    // NOP
    // 0x905408: 0x0  nop
    ctx->pc = 0x905408u;
    // NOP
    // 0x90540c: 0x0  nop
    ctx->pc = 0x90540cu;
    // NOP
    // 0x905410: 0x0  nop
    ctx->pc = 0x905410u;
    // NOP
    // 0x905414: 0x0  nop
    ctx->pc = 0x905414u;
    // NOP
    // 0x905418: 0x0  nop
    ctx->pc = 0x905418u;
    // NOP
    // 0x90541c: 0x0  nop
    ctx->pc = 0x90541cu;
    // NOP
    // 0x905420: 0x0  nop
    ctx->pc = 0x905420u;
    // NOP
    // 0x905424: 0x0  nop
    ctx->pc = 0x905424u;
    // NOP
    // 0x905428: 0x0  nop
    ctx->pc = 0x905428u;
    // NOP
    // 0x90542c: 0x0  nop
    ctx->pc = 0x90542cu;
    // NOP
    // 0x905430: 0x32f  .word       0x0000032F                   # dsubu       $zero, $zero, $zero # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x905430u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) - GPR_U64(ctx, 0));
    // 0x905434: 0x4e49b680  .word       0x4E49B680                   # INVALID     $s2, $t1, -0x4980 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x905434u;
    throw std::runtime_error("Unhandled opcode: 0x13 at 0x905434 raw=0x4E49B680");
    // 0x905438: 0x63578000  daddi       $s7, $k0, -0x8000
    ctx->pc = 0x905438u;
    { int64_t src = (int64_t)GPR_S64(ctx, 26); int64_t imm = (int64_t)(int32_t)4294934528; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 23, res); }
    // 0x90543c: 0x49d80180  .word       0x49D80180                   # INVALID     $t6, $t8, 0x180 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    ctx->pc = 0x90543cu;
    throw std::runtime_error("Unhandled COP2 format: 0xE at 0x90543C raw=0x49D80180");
    ctx->pc = 0x905440u;
}
