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

// Function: sub_0020F830
// Address: 0x20f830 - 0x20fb80
void sub_0020F830_0x20f830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020F830_0x20f830");
#endif

    switch (ctx->pc) {
        case 0x20f87cu: goto label_20f87c;
        case 0x20f8d4u: goto label_20f8d4;
        case 0x20f8ecu: goto label_20f8ec;
        case 0x20f90cu: goto label_20f90c;
        case 0x20f920u: goto label_20f920;
        case 0x20f938u: goto label_20f938;
        case 0x20f940u: goto label_20f940;
        case 0x20f970u: goto label_20f970;
        case 0x20f994u: goto label_20f994;
        case 0x20f9acu: goto label_20f9ac;
        case 0x20f9c8u: goto label_20f9c8;
        case 0x20fa04u: goto label_20fa04;
        case 0x20fa2cu: goto label_20fa2c;
        case 0x20fa3cu: goto label_20fa3c;
        case 0x20fa50u: goto label_20fa50;
        case 0x20fa58u: goto label_20fa58;
        case 0x20fa60u: goto label_20fa60;
        case 0x20fa7cu: goto label_20fa7c;
        case 0x20faa0u: goto label_20faa0;
        case 0x20fac8u: goto label_20fac8;
        case 0x20fad0u: goto label_20fad0;
        case 0x20fb4cu: goto label_20fb4c;
        case 0x20fb5cu: goto label_20fb5c;
        case 0x20fb64u: goto label_20fb64;
        case 0x20fb70u: goto label_20fb70;
        default: break;
    }

    ctx->pc = 0x20f830u;

    // 0x20f830: 0xac8000bc  sw          $zero, 0xBC($a0)
    ctx->pc = 0x20f830u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 188), GPR_U32(ctx, 0));
    // 0x20f834: 0x3e00008  jr          $ra
    ctx->pc = 0x20F834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20F838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F834u;
        // 0x20f838: 0x2402ff82  addiu       $v0, $zero, -0x7E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20F834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20F83Cu;
    // 0x20f83c: 0x0  nop
    ctx->pc = 0x20f83cu;
    // NOP
    // 0x20f840: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x20f840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x20f844: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x20f844u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x20f848: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x20f848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x20f84c: 0x27a5005c  addiu       $a1, $sp, 0x5C
    ctx->pc = 0x20f84cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x20f850: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x20f850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x20f854: 0x27a60058  addiu       $a2, $sp, 0x58
    ctx->pc = 0x20f854u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x20f858: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x20f858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20f85c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x20f85cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f860: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20f860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20f864: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x20f864u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20f868: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20f868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20f86c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x20f86cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f870: 0x3c100021  lui         $s0, 0x21
    ctx->pc = 0x20f870u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)33 << 16));
    // 0x20f874: 0xc08517c  jal         func_2145F0
    ctx->pc = 0x20F874u;
    SET_GPR_U32(ctx, 31, 0x20F87Cu);
    ctx->pc = 0x20F878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F874u;
    // 0x20f878: 0x2610e4f0  addiu       $s0, $s0, -0x1B10 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2145F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2145F0u, 0x20F874u, 0x20F87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F87Cu;
label_20f87c:
    // 0x20f87c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x20f87cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f880: 0x2402ff82  addiu       $v0, $zero, -0x7E
    ctx->pc = 0x20f880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
    // 0x20f884: 0x1642009b  bne         $s2, $v0, . + 4 + (0x9B << 2)
    ctx->pc = 0x20F884u;
    {
        const bool branch_taken_0x20f884 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x20f884) {
            ctx->pc = 0x20FAF4u;
            goto label_20faf4;
        }
    }
    ctx->pc = 0x20F88Cu;
    // 0x20f88c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20f88cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20f890: 0x8664000c  lh          $a0, 0xC($s3)
    ctx->pc = 0x20f890u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x20f894: 0x8c457c04  lw          $a1, 0x7C04($v0)
    ctx->pc = 0x20f894u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x517C04u));
    // 0x20f898: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x20f898u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f89c: 0x8663000e  lh          $v1, 0xE($s3)
    ctx->pc = 0x20f89cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 14)));
    // 0x20f8a0: 0xa7a40054  sh          $a0, 0x54($sp)
    ctx->pc = 0x20f8a0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 4));
    // 0x20f8a4: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x20f8a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x20f8a8: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x20F8A8u;
    {
        const bool branch_taken_0x20f8a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F8A8u;
        // 0x20f8ac: 0xa7a30056  sh          $v1, 0x56($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 86), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f8a8) {
            ctx->pc = 0x20F8B8u;
            goto label_20f8b8;
        }
    }
    ctx->pc = 0x20F8B0u;
    // 0x20f8b0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20f8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20f8b4: 0x8c487c00  lw          $t0, 0x7C00($v0)
    ctx->pc = 0x20f8b4u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x517C00u));
label_20f8b8:
    // 0x20f8b8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20f8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20f8bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20f8bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f8c0: 0x8c427c00  lw          $v0, 0x7C00($v0)
    ctx->pc = 0x20f8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517C00u));
    // 0x20f8c4: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x20F8C4u;
    {
        const bool branch_taken_0x20f8c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F8C4u;
        // 0x20f8c8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f8c4) {
            ctx->pc = 0x20F994u;
            goto label_20f994;
        }
    }
    ctx->pc = 0x20F8CCu;
    // 0x20f8cc: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x20F8CCu;
    {
        const bool branch_taken_0x20f8cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F8CCu;
        // 0x20f8d0: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f8cc) {
            ctx->pc = 0x20F994u;
            goto label_20f994;
        }
    }
    ctx->pc = 0x20F8D4u;
label_20f8d4:
    // 0x20f8d4: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x20f8d4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20f8d8: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x20F8D8u;
    {
        const bool branch_taken_0x20f8d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20f8d8) {
            ctx->pc = 0x20F920u;
            goto label_20f920;
        }
    }
    ctx->pc = 0x20F8E0u;
    // 0x20f8e0: 0x6082a  slt         $at, $zero, $a2
    ctx->pc = 0x20f8e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x20f8e4: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x20F8E4u;
    {
        const bool branch_taken_0x20f8e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F8E4u;
        // 0x20f8e8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f8e4) {
            ctx->pc = 0x20F920u;
            goto label_20f920;
        }
    }
    ctx->pc = 0x20F8ECu;
label_20f8ec:
    // 0x20f8ec: 0x85020002  lh          $v0, 0x2($t0)
    ctx->pc = 0x20f8ecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x20f8f0: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x20F8F0u;
    {
        const bool branch_taken_0x20f8f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x20f8f0) {
            ctx->pc = 0x20F90Cu;
            goto label_20f90c;
        }
    }
    ctx->pc = 0x20F8F8u;
    // 0x20f8f8: 0x85020000  lh          $v0, 0x0($t0)
    ctx->pc = 0x20f8f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x20f8fc: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x20F8FCu;
    {
        const bool branch_taken_0x20f8fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x20f8fc) {
            ctx->pc = 0x20F90Cu;
            goto label_20f90c;
        }
    }
    ctx->pc = 0x20F904u;
    // 0x20f904: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x20F904u;
    {
        const bool branch_taken_0x20f904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F904u;
        // 0x20f908: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f904) {
            ctx->pc = 0x20F920u;
            goto label_20f920;
        }
    }
    ctx->pc = 0x20F90Cu;
label_20f90c:
    // 0x20f90c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x20f90cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x20f910: 0xe6102a  slt         $v0, $a3, $a2
    ctx->pc = 0x20f910u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x20f914: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x20F914u;
    {
        const bool branch_taken_0x20f914 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20F918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F914u;
        // 0x20f918: 0x25080010  addiu       $t0, $t0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f914) {
            ctx->pc = 0x20F8ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20f8ec;
        }
    }
    ctx->pc = 0x20F91Cu;
    // 0x20f91c: 0x0  nop
    ctx->pc = 0x20f91cu;
    // NOP
label_20f920:
    // 0x20f920: 0x8fa50058  lw          $a1, 0x58($sp)
    ctx->pc = 0x20f920u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x20f924: 0x4a00021  bltz        $a1, . + 4 + (0x21 << 2)
    ctx->pc = 0x20F924u;
    {
        const bool branch_taken_0x20f924 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x20F928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F924u;
        // 0x20f928: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f924) {
            ctx->pc = 0x20F9ACu;
            goto label_20f9ac;
        }
    }
    ctx->pc = 0x20F92Cu;
    // 0x20f92c: 0x2403ff01  addiu       $v1, $zero, -0xFF
    ctx->pc = 0x20f92cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967041));
    // 0x20f930: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x20f930u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x20f934: 0xac43b910  sw          $v1, -0x46F0($v0)
    ctx->pc = 0x20f934u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x38B910u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x38B910u, _value); } while (0);
label_20f938:
    // 0x20f938: 0x56200049  bnel        $s1, $zero, . + 4 + (0x49 << 2)
    ctx->pc = 0x20F938u;
    {
        const bool branch_taken_0x20f938 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f938) {
            ctx->pc = 0x20F93Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F938u;
            // 0x20f93c: 0xae710020  sw          $s1, 0x20($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20FA60u;
            goto label_20fa60;
        }
    }
    ctx->pc = 0x20F940u;
label_20f940:
    // 0x20f940: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20f940u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20f944: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20f944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20f948: 0x8c427560  lw          $v0, 0x7560($v0)
    ctx->pc = 0x20f948u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517560u));
    // 0x20f94c: 0x14430069  bne         $v0, $v1, . + 4 + (0x69 << 2)
    ctx->pc = 0x20F94Cu;
    {
        const bool branch_taken_0x20f94c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x20f94c) {
            ctx->pc = 0x20FAF4u;
            goto label_20faf4;
        }
    }
    ctx->pc = 0x20F954u;
    // 0x20f954: 0x8e6600a8  lw          $a2, 0xA8($s3)
    ctx->pc = 0x20f954u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 168)));
    // 0x20f958: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x20f958u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f95c: 0x8e6400ac  lw          $a0, 0xAC($s3)
    ctx->pc = 0x20f95cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 172)));
    // 0x20f960: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x20f960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20f964: 0x10640058  beq         $v1, $a0, . + 4 + (0x58 << 2)
    ctx->pc = 0x20F964u;
    {
        const bool branch_taken_0x20f964 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x20F968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F964u;
        // 0x20f968: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f964) {
            ctx->pc = 0x20FAC8u;
            goto label_20fac8;
        }
    }
    ctx->pc = 0x20F96Cu;
    // 0x20f96c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x20f96cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_20f970:
    // 0x20f970: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x20f970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x20f974: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x20f974u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x20f978: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x20f978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x20f97c: 0x0  nop
    ctx->pc = 0x20f97cu;
    // NOP
    // 0x20f980: 0x0  nop
    ctx->pc = 0x20f980u;
    // NOP
    // 0x20f984: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20F984u;
    {
        const bool branch_taken_0x20f984 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x20f984) {
            ctx->pc = 0x20F970u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20f970;
        }
    }
    ctx->pc = 0x20F98Cu;
    // 0x20f98c: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x20F98Cu;
    {
        const bool branch_taken_0x20f98c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f98c) {
            ctx->pc = 0x20FAC8u;
            goto label_20fac8;
        }
    }
    ctx->pc = 0x20F994u;
label_20f994:
    // 0x20f994: 0x87a50054  lh          $a1, 0x54($sp)
    ctx->pc = 0x20f994u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x20f998: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x20f998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20f99c: 0x10a2ffe0  beq         $a1, $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x20F99Cu;
    {
        const bool branch_taken_0x20f99c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x20f99c) {
            ctx->pc = 0x20F920u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20f920;
        }
    }
    ctx->pc = 0x20F9A4u;
    // 0x20f9a4: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x20F9A4u;
    {
        const bool branch_taken_0x20f9a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F9A4u;
        // 0x20f9a8: 0x27a30056  addiu       $v1, $sp, 0x56 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 86));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f9a4) {
            ctx->pc = 0x20F8D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20f8d4;
        }
    }
    ctx->pc = 0x20F9ACu;
label_20f9ac:
    // 0x20f9ac: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x20f9acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x20f9b0: 0x50a2001e  beql        $a1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x20F9B0u;
    {
        const bool branch_taken_0x20f9b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x20f9b0) {
            ctx->pc = 0x20F9B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F9B0u;
            // 0x20f9b4: 0x2404ff01  addiu       $a0, $zero, -0xFF (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967041));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20FA2Cu;
            goto label_20fa2c;
        }
    }
    ctx->pc = 0x20F9B8u;
    // 0x20f9b8: 0x18a00020  blez        $a1, . + 4 + (0x20 << 2)
    ctx->pc = 0x20F9B8u;
    {
        const bool branch_taken_0x20f9b8 = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x20F9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F9B8u;
        // 0x20f9bc: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f9b8) {
            ctx->pc = 0x20FA3Cu;
            goto label_20fa3c;
        }
    }
    ctx->pc = 0x20F9C0u;
    // 0x20f9c0: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x20F9C0u;
    {
        const bool branch_taken_0x20f9c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F9C0u;
        // 0x20f9c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f9c0) {
            ctx->pc = 0x20FA3Cu;
            goto label_20fa3c;
        }
    }
    ctx->pc = 0x20F9C8u;
label_20f9c8:
    // 0x20f9c8: 0x21023  negu        $v0, $v0
    ctx->pc = 0x20f9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x20f9cc: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x20f9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x20f9d0: 0x23080  sll         $a2, $v0, 2
    ctx->pc = 0x20f9d0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x20f9d4: 0x2463bc40  addiu       $v1, $v1, -0x43C0
    ctx->pc = 0x20f9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949952));
    // 0x20f9d8: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x20f9d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x20f9dc: 0x2402ff83  addiu       $v0, $zero, -0x7D
    ctx->pc = 0x20f9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967171));
    // 0x20f9e0: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x20f9e0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20f9e4: 0x1222001a  beq         $s1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x20F9E4u;
    {
        const bool branch_taken_0x20f9e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x20f9e4) {
            ctx->pc = 0x20FA50u;
            goto label_20fa50;
        }
    }
    ctx->pc = 0x20F9ECu;
    // 0x20f9ec: 0x2402ff84  addiu       $v0, $zero, -0x7C
    ctx->pc = 0x20f9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967172));
    // 0x20f9f0: 0x12220017  beq         $s1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x20F9F0u;
    {
        const bool branch_taken_0x20f9f0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x20f9f0) {
            ctx->pc = 0x20FA50u;
            goto label_20fa50;
        }
    }
    ctx->pc = 0x20F9F8u;
    // 0x20f9f8: 0x2402ff81  addiu       $v0, $zero, -0x7F
    ctx->pc = 0x20f9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
    // 0x20f9fc: 0x12220014  beq         $s1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x20F9FCu;
    {
        const bool branch_taken_0x20f9fc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x20f9fc) {
            ctx->pc = 0x20FA50u;
            goto label_20fa50;
        }
    }
    ctx->pc = 0x20FA04u;
label_20fa04:
    // 0x20fa04: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20fa04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20fa08: 0x8c427560  lw          $v0, 0x7560($v0)
    ctx->pc = 0x20fa08u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517560u));
    // 0x20fa0c: 0x1440ffca  bnez        $v0, . + 4 + (-0x36 << 2)
    ctx->pc = 0x20FA0Cu;
    {
        const bool branch_taken_0x20fa0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20fa0c) {
            ctx->pc = 0x20F938u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20f938;
        }
    }
    ctx->pc = 0x20FA14u;
    // 0x20fa14: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20fa14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20fa18: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20fa18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20fa1c: 0xac437560  sw          $v1, 0x7560($v0)
    ctx->pc = 0x20fa1cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x517560u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517560u, _value); } while (0);
    // 0x20fa20: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20fa20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20fa24: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
    ctx->pc = 0x20FA24u;
    {
        const bool branch_taken_0x20fa24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20FA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FA24u;
        // 0x20fa28: 0xac517564  sw          $s1, 0x7564($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 30052), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fa24) {
            ctx->pc = 0x20F938u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20f938;
        }
    }
    ctx->pc = 0x20FA2Cu;
label_20fa2c:
    // 0x20fa2c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x20fa2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x20fa30: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x20fa30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fa34: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x20FA34u;
    {
        const bool branch_taken_0x20fa34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20FA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FA34u;
        // 0x20fa38: 0xac64b910  sw          $a0, -0x46F0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294949136), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fa34) {
            ctx->pc = 0x20FAF8u;
            goto label_20faf8;
        }
    }
    ctx->pc = 0x20FA3Cu;
label_20fa3c:
    // 0x20fa3c: 0x28a1fff6  slti        $at, $a1, -0xA
    ctx->pc = 0x20fa3cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294967286) ? 1 : 0);
    // 0x20fa40: 0x1020ffe1  beqz        $at, . + 4 + (-0x1F << 2)
    ctx->pc = 0x20FA40u;
    {
        const bool branch_taken_0x20fa40 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20fa40) {
            ctx->pc = 0x20F9C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20f9c8;
        }
    }
    ctx->pc = 0x20FA48u;
    // 0x20fa48: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x20FA48u;
    {
        const bool branch_taken_0x20fa48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20FA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FA48u;
        // 0x20fa4c: 0x2402fff6  addiu       $v0, $zero, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fa48) {
            ctx->pc = 0x20F9C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20f9c8;
        }
    }
    ctx->pc = 0x20FA50u;
label_20fa50:
    // 0x20fa50: 0xc085234  jal         func_2148D0
    ctx->pc = 0x20FA50u;
    SET_GPR_U32(ctx, 31, 0x20FA58u);
    ctx->pc = 0x2148D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2148D0u, 0x20FA50u, 0x20FA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FA58u;
label_20fa58:
    // 0x20fa58: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x20FA58u;
    {
        const bool branch_taken_0x20fa58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20fa58) {
            ctx->pc = 0x20FA04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20fa04;
        }
    }
    ctx->pc = 0x20FA60u;
label_20fa60:
    // 0x20fa60: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x20fa60u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fa64: 0x8e6600a8  lw          $a2, 0xA8($s3)
    ctx->pc = 0x20fa64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 168)));
    // 0x20fa68: 0x8e6400ac  lw          $a0, 0xAC($s3)
    ctx->pc = 0x20fa68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 172)));
    // 0x20fa6c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x20fa6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20fa70: 0x10640009  beq         $v1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x20FA70u;
    {
        const bool branch_taken_0x20fa70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x20FA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FA70u;
        // 0x20fa74: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fa70) {
            ctx->pc = 0x20FA98u;
            goto label_20fa98;
        }
    }
    ctx->pc = 0x20FA78u;
    // 0x20fa78: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x20fa78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_20fa7c:
    // 0x20fa7c: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x20fa7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x20fa80: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x20fa80u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x20fa84: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x20fa84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x20fa88: 0x0  nop
    ctx->pc = 0x20fa88u;
    // NOP
    // 0x20fa8c: 0x0  nop
    ctx->pc = 0x20fa8cu;
    // NOP
    // 0x20fa90: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20FA90u;
    {
        const bool branch_taken_0x20fa90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x20fa90) {
            ctx->pc = 0x20FA7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20fa7c;
        }
    }
    ctx->pc = 0x20FA98u;
label_20fa98:
    // 0x20fa98: 0x10700009  beq         $v1, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x20FA98u;
    {
        const bool branch_taken_0x20fa98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x20fa98) {
            ctx->pc = 0x20FAC0u;
            goto label_20fac0;
        }
    }
    ctx->pc = 0x20FAA0u;
label_20faa0:
    // 0x20faa0: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x20faa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x20faa4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x20faa4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x20faa8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x20faa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20faac: 0x0  nop
    ctx->pc = 0x20faacu;
    // NOP
    // 0x20fab0: 0x0  nop
    ctx->pc = 0x20fab0u;
    // NOP
    // 0x20fab4: 0x1450fffa  bne         $v0, $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20FAB4u;
    {
        const bool branch_taken_0x20fab4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x20fab4) {
            ctx->pc = 0x20FAA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20faa0;
        }
    }
    ctx->pc = 0x20FABCu;
    // 0x20fabc: 0x0  nop
    ctx->pc = 0x20fabcu;
    // NOP
label_20fac0:
    // 0x20fac0: 0x1000ff9f  b           . + 4 + (-0x61 << 2)
    ctx->pc = 0x20FAC0u;
    {
        const bool branch_taken_0x20fac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20FAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FAC0u;
        // 0x20fac4: 0xe89023  subu        $s2, $a3, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fac0) {
            ctx->pc = 0x20F940u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20f940;
        }
    }
    ctx->pc = 0x20FAC8u;
label_20fac8:
    // 0x20fac8: 0x10700009  beq         $v1, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x20FAC8u;
    {
        const bool branch_taken_0x20fac8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x20fac8) {
            ctx->pc = 0x20FAF0u;
            goto label_20faf0;
        }
    }
    ctx->pc = 0x20FAD0u;
label_20fad0:
    // 0x20fad0: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x20fad0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x20fad4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x20fad4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x20fad8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x20fad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20fadc: 0x0  nop
    ctx->pc = 0x20fadcu;
    // NOP
    // 0x20fae0: 0x0  nop
    ctx->pc = 0x20fae0u;
    // NOP
    // 0x20fae4: 0x1450fffa  bne         $v0, $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20FAE4u;
    {
        const bool branch_taken_0x20fae4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x20fae4) {
            ctx->pc = 0x20FAD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20fad0;
        }
    }
    ctx->pc = 0x20FAECu;
    // 0x20faec: 0x0  nop
    ctx->pc = 0x20faecu;
    // NOP
label_20faf0:
    // 0x20faf0: 0xe89023  subu        $s2, $a3, $t0
    ctx->pc = 0x20faf0u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
label_20faf4:
    // 0x20faf4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x20faf4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_20faf8:
    // 0x20faf8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x20faf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20fafc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x20fafcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20fb00: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20fb00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20fb04: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20fb04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20fb08: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20fb08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20fb0c: 0x3e00008  jr          $ra
    ctx->pc = 0x20FB0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20FB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FB0Cu;
        // 0x20fb10: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20FB0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20FB14u;
    // 0x20fb14: 0x0  nop
    ctx->pc = 0x20fb14u;
    // NOP
    // 0x20fb18: 0x0  nop
    ctx->pc = 0x20fb18u;
    // NOP
    // 0x20fb1c: 0x0  nop
    ctx->pc = 0x20fb1cu;
    // NOP
    // 0x20fb20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x20fb20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x20fb24: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x20fb24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x20fb28: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x20fb28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x20fb2c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20fb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20fb30: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20fb30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20fb34: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x20fb34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fb38: 0xac407c28  sw          $zero, 0x7C28($v0)
    ctx->pc = 0x20fb38u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517C28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C28u, _value); } while (0);
    // 0x20fb3c: 0x8c64b910  lw          $a0, -0x46F0($v1)
    ctx->pc = 0x20fb3cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x38B910u));
    // 0x20fb40: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20fb40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20fb44: 0xc04564e  jal         func_115938
    ctx->pc = 0x20FB44u;
    SET_GPR_U32(ctx, 31, 0x20FB4Cu);
    ctx->pc = 0x20FB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20FB44u;
    // 0x20fb48: 0xac447c2c  sw          $a0, 0x7C2C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 31788), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115938u, 0x20FB44u, 0x20FB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FB4Cu;
label_20fb4c:
    // 0x20fb4c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20fb4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20fb50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20fb50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fb54: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20FB54u;
    {
        const bool branch_taken_0x20fb54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20FB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FB54u;
        // 0x20fb58: 0xac607c24  sw          $zero, 0x7C24($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 31780), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fb54) {
            ctx->pc = 0x20FB64u;
            goto label_20fb64;
        }
    }
    ctx->pc = 0x20FB5Cu;
label_20fb5c:
    // 0x20fb5c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x20FB5Cu;
    {
        const bool branch_taken_0x20fb5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20FB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FB5Cu;
        // 0x20fb60: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fb5c) {
            ctx->pc = 0x20FB70u;
            goto label_20fb70;
        }
    }
    ctx->pc = 0x20FB64u;
label_20fb64:
    // 0x20fb64: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x20fb64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x20fb68: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x20FB68u;
    {
        const bool branch_taken_0x20fb68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20FB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FB68u;
        // 0x20fb6c: 0x2404ff81  addiu       $a0, $zero, -0x7F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fb68) {
            ctx->pc = 0x20FB5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20fb5c;
        }
    }
    ctx->pc = 0x20FB70u;
label_20fb70:
    // 0x20fb70: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x20fb70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20fb74: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20fb74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20fb78: 0x3e00008  jr          $ra
    ctx->pc = 0x20FB78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20FB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FB78u;
        // 0x20fb7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20FB78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20FB80u;
}
