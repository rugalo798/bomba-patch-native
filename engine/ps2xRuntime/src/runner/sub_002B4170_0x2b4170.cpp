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

// Function: sub_002B4170
// Address: 0x2b4170 - 0x2b42c0
void sub_002B4170_0x2b4170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B4170_0x2b4170");
#endif

    switch (ctx->pc) {
        case 0x2b41a4u: goto label_2b41a4;
        case 0x2b41bcu: goto label_2b41bc;
        case 0x2b41c8u: goto label_2b41c8;
        case 0x2b41e8u: goto label_2b41e8;
        case 0x2b41f8u: goto label_2b41f8;
        case 0x2b4200u: goto label_2b4200;
        case 0x2b4218u: goto label_2b4218;
        case 0x2b4238u: goto label_2b4238;
        case 0x2b4240u: goto label_2b4240;
        case 0x2b4250u: goto label_2b4250;
        case 0x2b4260u: goto label_2b4260;
        case 0x2b4284u: goto label_2b4284;
        default: break;
    }

    ctx->pc = 0x2b4170u;

    // 0x2b4170: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2b4170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2b4174: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b4174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b4178: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2b4178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2b417c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2b417cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2b4180: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2b4180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2b4184: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b4184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b4188: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b4188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b418c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b418cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b4190: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2b4190u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4194: 0x12020040  beq         $s0, $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x2B4194u;
    {
        const bool branch_taken_0x2b4194 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b4194) {
            ctx->pc = 0x2B4298u;
            goto label_2b4298;
        }
    }
    ctx->pc = 0x2B419Cu;
    // 0x2b419c: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B419Cu;
    SET_GPR_U32(ctx, 31, 0x2B41A4u);
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B419Cu, 0x2B41A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B41A4u;
label_2b41a4:
    // 0x2b41a4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2b41a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b41a8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2b41a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2b41ac: 0x1462003a  bne         $v1, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x2B41ACu;
    {
        const bool branch_taken_0x2b41ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b41ac) {
            ctx->pc = 0x2B4298u;
            goto label_2b4298;
        }
    }
    ctx->pc = 0x2B41B4u;
    // 0x2b41b4: 0xc2f7510  jal         func_BDD440
    ctx->pc = 0x2B41B4u;
    SET_GPR_U32(ctx, 31, 0x2B41BCu);
    ctx->pc = 0xBDD440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD440u, 0x2B41B4u, 0x2B41BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B41BCu;
label_2b41bc:
    // 0x2b41bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2b41bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b41c0: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2B41C0u;
    SET_GPR_U32(ctx, 31, 0x2B41C8u);
    ctx->pc = 0x2B41C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B41C0u;
    // 0x2b41c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2B41C0u, 0x2B41C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B41C8u;
label_2b41c8:
    // 0x2b41c8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b41c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b41cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b41ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b41d0: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x2b41d0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x2b41d4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2b41d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b41d8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2b41d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2b41dc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2b41dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2b41e0: 0xc2f7504  jal         func_BDD410
    ctx->pc = 0x2B41E0u;
    SET_GPR_U32(ctx, 31, 0x2B41E8u);
    ctx->pc = 0x2B41E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B41E0u;
    // 0x2b41e4: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD410u, 0x2B41E0u, 0x2B41E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B41E8u;
label_2b41e8:
    // 0x2b41e8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2b41e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b41ec: 0x271082b  sltu        $at, $s3, $s1
    ctx->pc = 0x2b41ecu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x2b41f0: 0x10200029  beqz        $at, . + 4 + (0x29 << 2)
    ctx->pc = 0x2B41F0u;
    {
        const bool branch_taken_0x2b41f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b41f0) {
            ctx->pc = 0x2B4298u;
            goto label_2b4298;
        }
    }
    ctx->pc = 0x2B41F8u;
label_2b41f8:
    // 0x2b41f8: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B41F8u;
    SET_GPR_U32(ctx, 31, 0x2B4200u);
    ctx->pc = 0x2B41FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B41F8u;
    // 0x2b41fc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B41F8u, 0x2B4200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4200u;
label_2b4200:
    // 0x2b4200: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x2b4200u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b4204: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x2b4204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2b4208: 0x5682000b  bnel        $s4, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2B4208u;
    {
        const bool branch_taken_0x2b4208 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b4208) {
            ctx->pc = 0x2B420Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B4208u;
            // 0x2b420c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B4238u;
            goto label_2b4238;
        }
    }
    ctx->pc = 0x2B4210u;
    // 0x2b4210: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2B4210u;
    SET_GPR_U32(ctx, 31, 0x2B4218u);
    ctx->pc = 0x2B4214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4210u;
    // 0x2b4214: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2B4210u, 0x2B4218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4218u;
label_2b4218:
    // 0x2b4218: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b4218u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b421c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x2b421cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2b4220: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x2b4220u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x2b4224: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2b4224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2b4228: 0x1462001b  bne         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2B4228u;
    {
        const bool branch_taken_0x2b4228 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b4228) {
            ctx->pc = 0x2B4298u;
            goto label_2b4298;
        }
    }
    ctx->pc = 0x2B4230u;
    // 0x2b4230: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x2B4230u;
    {
        const bool branch_taken_0x2b4230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4230u;
        // 0x2b4234: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4230) {
            ctx->pc = 0x2B429Cu;
            goto label_2b429c;
        }
    }
    ctx->pc = 0x2B4238u;
label_2b4238:
    // 0x2b4238: 0xc2f71b4  jal         func_BDC6D0
    ctx->pc = 0x2B4238u;
    SET_GPR_U32(ctx, 31, 0x2B4240u);
    ctx->pc = 0xBDC6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDC6D0u, 0x2B4238u, 0x2B4240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4240u;
label_2b4240:
    // 0x2b4240: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2B4240u;
    {
        const bool branch_taken_0x2b4240 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b4240) {
            ctx->pc = 0x2B4298u;
            goto label_2b4298;
        }
    }
    ctx->pc = 0x2B4248u;
    // 0x2b4248: 0xc2f7204  jal         func_BDC810
    ctx->pc = 0x2B4248u;
    SET_GPR_U32(ctx, 31, 0x2B4250u);
    ctx->pc = 0x2B424Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4248u;
    // 0x2b424c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDC810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDC810u, 0x2B4248u, 0x2B4250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4250u;
label_2b4250:
    // 0x2b4250: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2B4250u;
    {
        const bool branch_taken_0x2b4250 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b4250) {
            ctx->pc = 0x2B4298u;
            goto label_2b4298;
        }
    }
    ctx->pc = 0x2B4258u;
    // 0x2b4258: 0xc2f71e4  jal         func_BDC790
    ctx->pc = 0x2B4258u;
    SET_GPR_U32(ctx, 31, 0x2B4260u);
    ctx->pc = 0x2B425Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4258u;
    // 0x2b425c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDC790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDC790u, 0x2B4258u, 0x2B4260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4260u;
label_2b4260:
    // 0x2b4260: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B4260u;
    {
        const bool branch_taken_0x2b4260 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b4260) {
            ctx->pc = 0x2B4270u;
            goto label_2b4270;
        }
    }
    ctx->pc = 0x2B4268u;
    // 0x2b4268: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2b4268u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2b426c: 0x0  nop
    ctx->pc = 0x2b426cu;
    // NOP
label_2b4270:
    // 0x2b4270: 0x2a410003  slti        $at, $s2, 0x3
    ctx->pc = 0x2b4270u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2b4274: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x2B4274u;
    {
        const bool branch_taken_0x2b4274 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b4274) {
            ctx->pc = 0x2B4298u;
            goto label_2b4298;
        }
    }
    ctx->pc = 0x2B427Cu;
    // 0x2b427c: 0xc2f7504  jal         func_BDD410
    ctx->pc = 0x2B427Cu;
    SET_GPR_U32(ctx, 31, 0x2B4284u);
    ctx->pc = 0x2B4280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B427Cu;
    // 0x2b4280: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD410u, 0x2B427Cu, 0x2B4284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4284u;
label_2b4284:
    // 0x2b4284: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2b4284u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4288: 0x271102b  sltu        $v0, $s3, $s1
    ctx->pc = 0x2b4288u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x2b428c: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x2B428Cu;
    {
        const bool branch_taken_0x2b428c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b428c) {
            ctx->pc = 0x2B41F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b41f8;
        }
    }
    ctx->pc = 0x2B4294u;
    // 0x2b4294: 0x0  nop
    ctx->pc = 0x2b4294u;
    // NOP
label_2b4298:
    // 0x2b4298: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b4298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2b429c:
    // 0x2b429c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2b429cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b42a0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2b42a0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b42a4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2b42a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b42a8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b42a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b42ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b42acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b42b0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b42b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b42b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2B42B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B42B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B42B4u;
        // 0x2b42b8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B42B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B42BCu;
    // 0x2b42bc: 0x0  nop
    ctx->pc = 0x2b42bcu;
    // NOP
    ctx->pc = 0x2b42c0u;
}
