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

// Function: sub_0021E530
// Address: 0x21e530 - 0x21ec60
void sub_0021E530_0x21e530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021E530_0x21e530");
#endif

    switch (ctx->pc) {
        case 0x21e548u: goto label_21e548;
        case 0x21e550u: goto label_21e550;
        case 0x21e5b8u: goto label_21e5b8;
        case 0x21e5c0u: goto label_21e5c0;
        case 0x21e5c8u: goto label_21e5c8;
        case 0x21e5e4u: goto label_21e5e4;
        case 0x21e5ecu: goto label_21e5ec;
        case 0x21e5f4u: goto label_21e5f4;
        case 0x21e614u: goto label_21e614;
        case 0x21e61cu: goto label_21e61c;
        case 0x21e624u: goto label_21e624;
        case 0x21e644u: goto label_21e644;
        case 0x21e64cu: goto label_21e64c;
        case 0x21e654u: goto label_21e654;
        case 0x21e674u: goto label_21e674;
        case 0x21e67cu: goto label_21e67c;
        case 0x21e684u: goto label_21e684;
        case 0x21e6a4u: goto label_21e6a4;
        case 0x21e6acu: goto label_21e6ac;
        case 0x21e6b4u: goto label_21e6b4;
        case 0x21e6d4u: goto label_21e6d4;
        case 0x21e6dcu: goto label_21e6dc;
        case 0x21e6e4u: goto label_21e6e4;
        case 0x21e710u: goto label_21e710;
        case 0x21e720u: goto label_21e720;
        case 0x21e734u: goto label_21e734;
        case 0x21e748u: goto label_21e748;
        case 0x21e75cu: goto label_21e75c;
        case 0x21e76cu: goto label_21e76c;
        case 0x21e7a8u: goto label_21e7a8;
        case 0x21e7bcu: goto label_21e7bc;
        case 0x21e7d0u: goto label_21e7d0;
        case 0x21e830u: goto label_21e830;
        case 0x21e844u: goto label_21e844;
        case 0x21e858u: goto label_21e858;
        case 0x21e86cu: goto label_21e86c;
        case 0x21e87cu: goto label_21e87c;
        case 0x21e8b8u: goto label_21e8b8;
        case 0x21e8ccu: goto label_21e8cc;
        case 0x21e8e0u: goto label_21e8e0;
        case 0x21e940u: goto label_21e940;
        case 0x21e954u: goto label_21e954;
        case 0x21e968u: goto label_21e968;
        case 0x21e97cu: goto label_21e97c;
        case 0x21e98cu: goto label_21e98c;
        case 0x21e9c8u: goto label_21e9c8;
        case 0x21e9dcu: goto label_21e9dc;
        case 0x21e9f0u: goto label_21e9f0;
        case 0x21ea50u: goto label_21ea50;
        case 0x21ea64u: goto label_21ea64;
        case 0x21ea78u: goto label_21ea78;
        case 0x21ea8cu: goto label_21ea8c;
        case 0x21ea9cu: goto label_21ea9c;
        case 0x21ead8u: goto label_21ead8;
        case 0x21eaecu: goto label_21eaec;
        case 0x21eb00u: goto label_21eb00;
        case 0x21eb60u: goto label_21eb60;
        case 0x21eb74u: goto label_21eb74;
        case 0x21eb88u: goto label_21eb88;
        case 0x21eb9cu: goto label_21eb9c;
        case 0x21ebacu: goto label_21ebac;
        case 0x21ebe8u: goto label_21ebe8;
        case 0x21ebfcu: goto label_21ebfc;
        case 0x21ec10u: goto label_21ec10;
        default: break;
    }

    ctx->pc = 0x21e530u;

    // 0x21e530: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21e530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21e534: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21e534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21e538: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21e538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21e53c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21e53cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e540: 0xc089954  jal         func_226550
    ctx->pc = 0x21E540u;
    SET_GPR_U32(ctx, 31, 0x21E548u);
    ctx->pc = 0x21E544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E540u;
    // 0x21e544: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226550u, 0x21E540u, 0x21E548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E548u;
label_21e548:
    // 0x21e548: 0xc08a010  jal         func_228040
    ctx->pc = 0x21E548u;
    SET_GPR_U32(ctx, 31, 0x21E550u);
    ctx->pc = 0x21E54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E548u;
    // 0x21e54c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21E548u, 0x21E550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E550u;
label_21e550:
    // 0x21e550: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21e550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e554: 0x10430069  beq         $v0, $v1, . + 4 + (0x69 << 2)
    ctx->pc = 0x21E554u;
    {
        const bool branch_taken_0x21e554 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21e554) {
            ctx->pc = 0x21E6FCu;
            goto label_21e6fc;
        }
    }
    ctx->pc = 0x21E55Cu;
    // 0x21e55c: 0x12000067  beqz        $s0, . + 4 + (0x67 << 2)
    ctx->pc = 0x21E55Cu;
    {
        const bool branch_taken_0x21e55c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e55c) {
            ctx->pc = 0x21E6FCu;
            goto label_21e6fc;
        }
    }
    ctx->pc = 0x21E564u;
    // 0x21e564: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x21e564u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x21e568: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x21e568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x21e56c: 0x1062004d  beq         $v1, $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x21E56Cu;
    {
        const bool branch_taken_0x21e56c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x21E570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E56Cu;
        // 0x21e570: 0xa2110002  sb          $s1, 0x2($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e56c) {
            ctx->pc = 0x21E6A4u;
            goto label_21e6a4;
        }
    }
    ctx->pc = 0x21E574u;
    // 0x21e574: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x21e574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x21e578: 0x1062003e  beq         $v1, $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x21E578u;
    {
        const bool branch_taken_0x21e578 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21e578) {
            ctx->pc = 0x21E674u;
            goto label_21e674;
        }
    }
    ctx->pc = 0x21E580u;
    // 0x21e580: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x21e580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x21e584: 0x1062002f  beq         $v1, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x21E584u;
    {
        const bool branch_taken_0x21e584 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21e584) {
            ctx->pc = 0x21E644u;
            goto label_21e644;
        }
    }
    ctx->pc = 0x21E58Cu;
    // 0x21e58c: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x21e58cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x21e590: 0x10620020  beq         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x21E590u;
    {
        const bool branch_taken_0x21e590 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21e590) {
            ctx->pc = 0x21E614u;
            goto label_21e614;
        }
    }
    ctx->pc = 0x21E598u;
    // 0x21e598: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x21e598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x21e59c: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x21E59Cu;
    {
        const bool branch_taken_0x21e59c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21e59c) {
            ctx->pc = 0x21E5E4u;
            goto label_21e5e4;
        }
    }
    ctx->pc = 0x21E5A4u;
    // 0x21e5a4: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x21e5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x21e5a8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21E5A8u;
    {
        const bool branch_taken_0x21e5a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21e5a8) {
            ctx->pc = 0x21E5B8u;
            goto label_21e5b8;
        }
    }
    ctx->pc = 0x21E5B0u;
    // 0x21e5b0: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x21E5B0u;
    {
        const bool branch_taken_0x21e5b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e5b0) {
            ctx->pc = 0x21E6D4u;
            goto label_21e6d4;
        }
    }
    ctx->pc = 0x21E5B8u;
label_21e5b8:
    // 0x21e5b8: 0xc089954  jal         func_226550
    ctx->pc = 0x21E5B8u;
    SET_GPR_U32(ctx, 31, 0x21E5C0u);
    ctx->pc = 0x226550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226550u, 0x21E5B8u, 0x21E5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E5C0u;
label_21e5c0:
    // 0x21e5c0: 0xc08a010  jal         func_228040
    ctx->pc = 0x21E5C0u;
    SET_GPR_U32(ctx, 31, 0x21E5C8u);
    ctx->pc = 0x21E5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E5C0u;
    // 0x21e5c4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21E5C0u, 0x21E5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E5C8u;
label_21e5c8:
    // 0x21e5c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21e5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e5cc: 0x1043004b  beq         $v0, $v1, . + 4 + (0x4B << 2)
    ctx->pc = 0x21E5CCu;
    {
        const bool branch_taken_0x21e5cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21e5cc) {
            ctx->pc = 0x21E6FCu;
            goto label_21e6fc;
        }
    }
    ctx->pc = 0x21E5D4u;
    // 0x21e5d4: 0x12000049  beqz        $s0, . + 4 + (0x49 << 2)
    ctx->pc = 0x21E5D4u;
    {
        const bool branch_taken_0x21e5d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e5d4) {
            ctx->pc = 0x21E6FCu;
            goto label_21e6fc;
        }
    }
    ctx->pc = 0x21E5DCu;
    // 0x21e5dc: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x21E5DCu;
    {
        const bool branch_taken_0x21e5dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E5DCu;
        // 0x21e5e0: 0xa2030003  sb          $v1, 0x3($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e5dc) {
            ctx->pc = 0x21E6FCu;
            goto label_21e6fc;
        }
    }
    ctx->pc = 0x21E5E4u;
label_21e5e4:
    // 0x21e5e4: 0xc089954  jal         func_226550
    ctx->pc = 0x21E5E4u;
    SET_GPR_U32(ctx, 31, 0x21E5ECu);
    ctx->pc = 0x226550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226550u, 0x21E5E4u, 0x21E5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E5ECu;
label_21e5ec:
    // 0x21e5ec: 0xc08a010  jal         func_228040
    ctx->pc = 0x21E5ECu;
    SET_GPR_U32(ctx, 31, 0x21E5F4u);
    ctx->pc = 0x21E5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E5ECu;
    // 0x21e5f0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21E5ECu, 0x21E5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E5F4u;
label_21e5f4:
    // 0x21e5f4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21e5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e5f8: 0x10430040  beq         $v0, $v1, . + 4 + (0x40 << 2)
    ctx->pc = 0x21E5F8u;
    {
        const bool branch_taken_0x21e5f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21e5f8) {
            ctx->pc = 0x21E6FCu;
            goto label_21e6fc;
        }
    }
    ctx->pc = 0x21E600u;
    // 0x21e600: 0x1200003e  beqz        $s0, . + 4 + (0x3E << 2)
    ctx->pc = 0x21E600u;
    {
        const bool branch_taken_0x21e600 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e600) {
            ctx->pc = 0x21E6FCu;
            goto label_21e6fc;
        }
    }
    ctx->pc = 0x21E608u;
    // 0x21e608: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x21e608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21e60c: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x21E60Cu;
    {
        const bool branch_taken_0x21e60c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E60Cu;
        // 0x21e610: 0xa2030003  sb          $v1, 0x3($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e60c) {
            ctx->pc = 0x21E6FCu;
            goto label_21e6fc;
        }
    }
    ctx->pc = 0x21E614u;
label_21e614:
    // 0x21e614: 0xc089954  jal         func_226550
    ctx->pc = 0x21E614u;
    SET_GPR_U32(ctx, 31, 0x21E61Cu);
    ctx->pc = 0x226550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226550u, 0x21E614u, 0x21E61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E61Cu;
label_21e61c:
    // 0x21e61c: 0xc08a010  jal         func_228040
    ctx->pc = 0x21E61Cu;
    SET_GPR_U32(ctx, 31, 0x21E624u);
    ctx->pc = 0x21E620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E61Cu;
    // 0x21e620: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21E61Cu, 0x21E624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E624u;
label_21e624:
    // 0x21e624: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21e624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e628: 0x10430034  beq         $v0, $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x21E628u;
    {
        const bool branch_taken_0x21e628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21e628) {
            ctx->pc = 0x21E6FCu;
            goto label_21e6fc;
        }
    }
    ctx->pc = 0x21E630u;
    // 0x21e630: 0x12000032  beqz        $s0, . + 4 + (0x32 << 2)
    ctx->pc = 0x21E630u;
    {
        const bool branch_taken_0x21e630 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e630) {
            ctx->pc = 0x21E6FCu;
            goto label_21e6fc;
        }
    }
    ctx->pc = 0x21E638u;
    // 0x21e638: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x21e638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21e63c: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x21E63Cu;
    {
        const bool branch_taken_0x21e63c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E63Cu;
        // 0x21e640: 0xa2030003  sb          $v1, 0x3($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e63c) {
            ctx->pc = 0x21E6FCu;
            goto label_21e6fc;
        }
    }
    ctx->pc = 0x21E644u;
label_21e644:
    // 0x21e644: 0xc089954  jal         func_226550
    ctx->pc = 0x21E644u;
    SET_GPR_U32(ctx, 31, 0x21E64Cu);
    ctx->pc = 0x226550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226550u, 0x21E644u, 0x21E64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E64Cu;
label_21e64c:
    // 0x21e64c: 0xc08a010  jal         func_228040
    ctx->pc = 0x21E64Cu;
    SET_GPR_U32(ctx, 31, 0x21E654u);
    ctx->pc = 0x21E650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E64Cu;
    // 0x21e650: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21E64Cu, 0x21E654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E654u;
label_21e654:
    // 0x21e654: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21e654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e658: 0x10430028  beq         $v0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x21E658u;
    {
        const bool branch_taken_0x21e658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21e658) {
            ctx->pc = 0x21E6FCu;
            goto label_21e6fc;
        }
    }
    ctx->pc = 0x21E660u;
    // 0x21e660: 0x12000026  beqz        $s0, . + 4 + (0x26 << 2)
    ctx->pc = 0x21E660u;
    {
        const bool branch_taken_0x21e660 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e660) {
            ctx->pc = 0x21E6FCu;
            goto label_21e6fc;
        }
    }
    ctx->pc = 0x21E668u;
    // 0x21e668: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x21e668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21e66c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x21E66Cu;
    {
        const bool branch_taken_0x21e66c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E66Cu;
        // 0x21e670: 0xa2030003  sb          $v1, 0x3($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e66c) {
            ctx->pc = 0x21E6FCu;
            goto label_21e6fc;
        }
    }
    ctx->pc = 0x21E674u;
label_21e674:
    // 0x21e674: 0xc089954  jal         func_226550
    ctx->pc = 0x21E674u;
    SET_GPR_U32(ctx, 31, 0x21E67Cu);
    ctx->pc = 0x226550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226550u, 0x21E674u, 0x21E67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E67Cu;
label_21e67c:
    // 0x21e67c: 0xc08a010  jal         func_228040
    ctx->pc = 0x21E67Cu;
    SET_GPR_U32(ctx, 31, 0x21E684u);
    ctx->pc = 0x21E680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E67Cu;
    // 0x21e680: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21E67Cu, 0x21E684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E684u;
label_21e684:
    // 0x21e684: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21e684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e688: 0x1043001c  beq         $v0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x21E688u;
    {
        const bool branch_taken_0x21e688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21e688) {
            ctx->pc = 0x21E6FCu;
            goto label_21e6fc;
        }
    }
    ctx->pc = 0x21E690u;
    // 0x21e690: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x21E690u;
    {
        const bool branch_taken_0x21e690 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e690) {
            ctx->pc = 0x21E6FCu;
            goto label_21e6fc;
        }
    }
    ctx->pc = 0x21E698u;
    // 0x21e698: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x21e698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x21e69c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x21E69Cu;
    {
        const bool branch_taken_0x21e69c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E69Cu;
        // 0x21e6a0: 0xa2030003  sb          $v1, 0x3($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e69c) {
            ctx->pc = 0x21E6FCu;
            goto label_21e6fc;
        }
    }
    ctx->pc = 0x21E6A4u;
label_21e6a4:
    // 0x21e6a4: 0xc089954  jal         func_226550
    ctx->pc = 0x21E6A4u;
    SET_GPR_U32(ctx, 31, 0x21E6ACu);
    ctx->pc = 0x226550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226550u, 0x21E6A4u, 0x21E6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E6ACu;
label_21e6ac:
    // 0x21e6ac: 0xc08a010  jal         func_228040
    ctx->pc = 0x21E6ACu;
    SET_GPR_U32(ctx, 31, 0x21E6B4u);
    ctx->pc = 0x21E6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E6ACu;
    // 0x21e6b0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21E6ACu, 0x21E6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E6B4u;
label_21e6b4:
    // 0x21e6b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21e6b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e6b8: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x21E6B8u;
    {
        const bool branch_taken_0x21e6b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21e6b8) {
            ctx->pc = 0x21E6FCu;
            goto label_21e6fc;
        }
    }
    ctx->pc = 0x21E6C0u;
    // 0x21e6c0: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x21E6C0u;
    {
        const bool branch_taken_0x21e6c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e6c0) {
            ctx->pc = 0x21E6FCu;
            goto label_21e6fc;
        }
    }
    ctx->pc = 0x21E6C8u;
    // 0x21e6c8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x21e6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x21e6cc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x21E6CCu;
    {
        const bool branch_taken_0x21e6cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E6CCu;
        // 0x21e6d0: 0xa2030003  sb          $v1, 0x3($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e6cc) {
            ctx->pc = 0x21E6FCu;
            goto label_21e6fc;
        }
    }
    ctx->pc = 0x21E6D4u;
label_21e6d4:
    // 0x21e6d4: 0xc089954  jal         func_226550
    ctx->pc = 0x21E6D4u;
    SET_GPR_U32(ctx, 31, 0x21E6DCu);
    ctx->pc = 0x226550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226550u, 0x21E6D4u, 0x21E6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E6DCu;
label_21e6dc:
    // 0x21e6dc: 0xc08a010  jal         func_228040
    ctx->pc = 0x21E6DCu;
    SET_GPR_U32(ctx, 31, 0x21E6E4u);
    ctx->pc = 0x21E6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E6DCu;
    // 0x21e6e0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21E6DCu, 0x21E6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E6E4u;
label_21e6e4:
    // 0x21e6e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21e6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e6e8: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x21E6E8u;
    {
        const bool branch_taken_0x21e6e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21e6e8) {
            ctx->pc = 0x21E6FCu;
            goto label_21e6fc;
        }
    }
    ctx->pc = 0x21E6F0u;
    // 0x21e6f0: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x21E6F0u;
    {
        const bool branch_taken_0x21e6f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e6f0) {
            ctx->pc = 0x21E6FCu;
            goto label_21e6fc;
        }
    }
    ctx->pc = 0x21E6F8u;
    // 0x21e6f8: 0xa2000003  sb          $zero, 0x3($s0)
    ctx->pc = 0x21e6f8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 0));
label_21e6fc:
    // 0x21e6fc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21e6fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21e700: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21e700u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21e704: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21e704u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21e708: 0x3e00008  jr          $ra
    ctx->pc = 0x21E708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21E70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E708u;
        // 0x21e70c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21E708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21E710u;
label_21e710:
    // 0x21e710: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21e710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21e714: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21e714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21e718: 0xc08a010  jal         func_228040
    ctx->pc = 0x21E718u;
    SET_GPR_U32(ctx, 31, 0x21E720u);
    ctx->pc = 0x21E71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E718u;
    // 0x21e71c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21E718u, 0x21E720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E720u;
label_21e720:
    // 0x21e720: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21e720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e724: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21E724u;
    {
        const bool branch_taken_0x21e724 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21e724) {
            ctx->pc = 0x21E728u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E724u;
            // 0x21e728: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E734u;
            goto label_21e734;
        }
    }
    ctx->pc = 0x21E72Cu;
    // 0x21e72c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21E72Cu;
    {
        const bool branch_taken_0x21e72c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E72Cu;
        // 0x21e730: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e72c) {
            ctx->pc = 0x21E740u;
            goto label_21e740;
        }
    }
    ctx->pc = 0x21E734u;
label_21e734:
    // 0x21e734: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21E734u;
    {
        const bool branch_taken_0x21e734 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e734) {
            ctx->pc = 0x21E738u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E734u;
            // 0x21e738: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E740u;
            goto label_21e740;
        }
    }
    ctx->pc = 0x21E73Cu;
    // 0x21e73c: 0x24504770  addiu       $s0, $v0, 0x4770
    ctx->pc = 0x21e73cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18288));
label_21e740:
    // 0x21e740: 0xc08a010  jal         func_228040
    ctx->pc = 0x21E740u;
    SET_GPR_U32(ctx, 31, 0x21E748u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21E740u, 0x21E748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E748u;
label_21e748:
    // 0x21e748: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21e748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e74c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21E74Cu;
    {
        const bool branch_taken_0x21e74c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21e74c) {
            ctx->pc = 0x21E75Cu;
            goto label_21e75c;
        }
    }
    ctx->pc = 0x21E754u;
    // 0x21e754: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x21E754u;
    {
        const bool branch_taken_0x21e754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E754u;
        // 0x21e758: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e754) {
            ctx->pc = 0x21E774u;
            goto label_21e774;
        }
    }
    ctx->pc = 0x21E75Cu;
label_21e75c:
    // 0x21e75c: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x21E75Cu;
    {
        const bool branch_taken_0x21e75c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21e75c) {
            ctx->pc = 0x21E760u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E75Cu;
            // 0x21e760: 0x92020005  lbu         $v0, 0x5($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E76Cu;
            goto label_21e76c;
        }
    }
    ctx->pc = 0x21E764u;
    // 0x21e764: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x21E764u;
    {
        const bool branch_taken_0x21e764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E764u;
        // 0x21e768: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e764) {
            ctx->pc = 0x21E774u;
            goto label_21e774;
        }
    }
    ctx->pc = 0x21E76Cu;
label_21e76c:
    // 0x21e76c: 0x216fc  dsll32      $v0, $v0, 27
    ctx->pc = 0x21e76cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 27));
    // 0x21e770: 0x2177e  dsrl32      $v0, $v0, 29
    ctx->pc = 0x21e770u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 29));
label_21e774:
    // 0x21e774: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21e774u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21e778: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21e778u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21e77c: 0x3e00008  jr          $ra
    ctx->pc = 0x21E77Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21E780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E77Cu;
        // 0x21e780: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21E77Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21E784u;
    // 0x21e784: 0x0  nop
    ctx->pc = 0x21e784u;
    // NOP
    // 0x21e788: 0x0  nop
    ctx->pc = 0x21e788u;
    // NOP
    // 0x21e78c: 0x0  nop
    ctx->pc = 0x21e78cu;
    // NOP
    // 0x21e790: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21e790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21e794: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21e794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21e798: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21e798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21e79c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21e79cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e7a0: 0xc08a010  jal         func_228040
    ctx->pc = 0x21E7A0u;
    SET_GPR_U32(ctx, 31, 0x21E7A8u);
    ctx->pc = 0x21E7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E7A0u;
    // 0x21e7a4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21E7A0u, 0x21E7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E7A8u;
label_21e7a8:
    // 0x21e7a8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21e7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e7ac: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21E7ACu;
    {
        const bool branch_taken_0x21e7ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21e7ac) {
            ctx->pc = 0x21E7B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E7ACu;
            // 0x21e7b0: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E7BCu;
            goto label_21e7bc;
        }
    }
    ctx->pc = 0x21E7B4u;
    // 0x21e7b4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21E7B4u;
    {
        const bool branch_taken_0x21e7b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E7B4u;
        // 0x21e7b8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e7b4) {
            ctx->pc = 0x21E7C8u;
            goto label_21e7c8;
        }
    }
    ctx->pc = 0x21E7BCu;
label_21e7bc:
    // 0x21e7bc: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21E7BCu;
    {
        const bool branch_taken_0x21e7bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e7bc) {
            ctx->pc = 0x21E7C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E7BCu;
            // 0x21e7c0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E7C8u;
            goto label_21e7c8;
        }
    }
    ctx->pc = 0x21E7C4u;
    // 0x21e7c4: 0x24504770  addiu       $s0, $v0, 0x4770
    ctx->pc = 0x21e7c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18288));
label_21e7c8:
    // 0x21e7c8: 0xc08a010  jal         func_228040
    ctx->pc = 0x21E7C8u;
    SET_GPR_U32(ctx, 31, 0x21E7D0u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21E7C8u, 0x21E7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E7D0u;
label_21e7d0:
    // 0x21e7d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21e7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e7d4: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x21E7D4u;
    {
        const bool branch_taken_0x21e7d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21e7d4) {
            ctx->pc = 0x21E800u;
            goto label_21e800;
        }
    }
    ctx->pc = 0x21E7DCu;
    // 0x21e7dc: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21E7DCu;
    {
        const bool branch_taken_0x21e7dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e7dc) {
            ctx->pc = 0x21E800u;
            goto label_21e800;
        }
    }
    ctx->pc = 0x21E7E4u;
    // 0x21e7e4: 0x92050005  lbu         $a1, 0x5($s0)
    ctx->pc = 0x21e7e4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x21e7e8: 0x32230007  andi        $v1, $s1, 0x7
    ctx->pc = 0x21e7e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)7);
    // 0x21e7ec: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21e7ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21e7f0: 0x2403ffe3  addiu       $v1, $zero, -0x1D
    ctx->pc = 0x21e7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967267));
    // 0x21e7f4: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x21e7f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x21e7f8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x21e7f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x21e7fc: 0xa2030005  sb          $v1, 0x5($s0)
    ctx->pc = 0x21e7fcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 3));
label_21e800:
    // 0x21e800: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21e800u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21e804: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21e804u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21e808: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21e808u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21e80c: 0x3e00008  jr          $ra
    ctx->pc = 0x21E80Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21E810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E80Cu;
        // 0x21e810: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21E80Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21E814u;
    // 0x21e814: 0x0  nop
    ctx->pc = 0x21e814u;
    // NOP
    // 0x21e818: 0x0  nop
    ctx->pc = 0x21e818u;
    // NOP
    // 0x21e81c: 0x0  nop
    ctx->pc = 0x21e81cu;
    // NOP
    // 0x21e820: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21e820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21e824: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21e824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21e828: 0xc08a010  jal         func_228040
    ctx->pc = 0x21E828u;
    SET_GPR_U32(ctx, 31, 0x21E830u);
    ctx->pc = 0x21E82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E828u;
    // 0x21e82c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21E828u, 0x21E830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E830u;
label_21e830:
    // 0x21e830: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21e830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e834: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21E834u;
    {
        const bool branch_taken_0x21e834 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21e834) {
            ctx->pc = 0x21E838u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E834u;
            // 0x21e838: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E844u;
            goto label_21e844;
        }
    }
    ctx->pc = 0x21E83Cu;
    // 0x21e83c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21E83Cu;
    {
        const bool branch_taken_0x21e83c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E83Cu;
        // 0x21e840: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e83c) {
            ctx->pc = 0x21E850u;
            goto label_21e850;
        }
    }
    ctx->pc = 0x21E844u;
label_21e844:
    // 0x21e844: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21E844u;
    {
        const bool branch_taken_0x21e844 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e844) {
            ctx->pc = 0x21E848u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E844u;
            // 0x21e848: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E850u;
            goto label_21e850;
        }
    }
    ctx->pc = 0x21E84Cu;
    // 0x21e84c: 0x24504770  addiu       $s0, $v0, 0x4770
    ctx->pc = 0x21e84cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18288));
label_21e850:
    // 0x21e850: 0xc08a010  jal         func_228040
    ctx->pc = 0x21E850u;
    SET_GPR_U32(ctx, 31, 0x21E858u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21E850u, 0x21E858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E858u;
label_21e858:
    // 0x21e858: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21e858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e85c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21E85Cu;
    {
        const bool branch_taken_0x21e85c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21e85c) {
            ctx->pc = 0x21E86Cu;
            goto label_21e86c;
        }
    }
    ctx->pc = 0x21E864u;
    // 0x21e864: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x21E864u;
    {
        const bool branch_taken_0x21e864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E864u;
        // 0x21e868: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e864) {
            ctx->pc = 0x21E884u;
            goto label_21e884;
        }
    }
    ctx->pc = 0x21E86Cu;
label_21e86c:
    // 0x21e86c: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x21E86Cu;
    {
        const bool branch_taken_0x21e86c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21e86c) {
            ctx->pc = 0x21E870u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E86Cu;
            // 0x21e870: 0x96020004  lhu         $v0, 0x4($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E87Cu;
            goto label_21e87c;
        }
    }
    ctx->pc = 0x21E874u;
    // 0x21e874: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x21E874u;
    {
        const bool branch_taken_0x21e874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E874u;
        // 0x21e878: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e874) {
            ctx->pc = 0x21E884u;
            goto label_21e884;
        }
    }
    ctx->pc = 0x21E87Cu;
label_21e87c:
    // 0x21e87c: 0x215bc  dsll32      $v0, $v0, 22
    ctx->pc = 0x21e87cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 22));
    // 0x21e880: 0x2177e  dsrl32      $v0, $v0, 29
    ctx->pc = 0x21e880u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 29));
label_21e884:
    // 0x21e884: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21e884u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21e888: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21e888u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21e88c: 0x3e00008  jr          $ra
    ctx->pc = 0x21E88Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21E890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E88Cu;
        // 0x21e890: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21E88Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21E894u;
    // 0x21e894: 0x0  nop
    ctx->pc = 0x21e894u;
    // NOP
    // 0x21e898: 0x0  nop
    ctx->pc = 0x21e898u;
    // NOP
    // 0x21e89c: 0x0  nop
    ctx->pc = 0x21e89cu;
    // NOP
    // 0x21e8a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21e8a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21e8a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21e8a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21e8a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21e8a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21e8ac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21e8acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e8b0: 0xc08a010  jal         func_228040
    ctx->pc = 0x21E8B0u;
    SET_GPR_U32(ctx, 31, 0x21E8B8u);
    ctx->pc = 0x21E8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E8B0u;
    // 0x21e8b4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21E8B0u, 0x21E8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E8B8u;
label_21e8b8:
    // 0x21e8b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21e8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e8bc: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21E8BCu;
    {
        const bool branch_taken_0x21e8bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21e8bc) {
            ctx->pc = 0x21E8C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E8BCu;
            // 0x21e8c0: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E8CCu;
            goto label_21e8cc;
        }
    }
    ctx->pc = 0x21E8C4u;
    // 0x21e8c4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21E8C4u;
    {
        const bool branch_taken_0x21e8c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E8C4u;
        // 0x21e8c8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e8c4) {
            ctx->pc = 0x21E8D8u;
            goto label_21e8d8;
        }
    }
    ctx->pc = 0x21E8CCu;
label_21e8cc:
    // 0x21e8cc: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21E8CCu;
    {
        const bool branch_taken_0x21e8cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e8cc) {
            ctx->pc = 0x21E8D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E8CCu;
            // 0x21e8d0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E8D8u;
            goto label_21e8d8;
        }
    }
    ctx->pc = 0x21E8D4u;
    // 0x21e8d4: 0x24504770  addiu       $s0, $v0, 0x4770
    ctx->pc = 0x21e8d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18288));
label_21e8d8:
    // 0x21e8d8: 0xc08a010  jal         func_228040
    ctx->pc = 0x21E8D8u;
    SET_GPR_U32(ctx, 31, 0x21E8E0u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21E8D8u, 0x21E8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E8E0u;
label_21e8e0:
    // 0x21e8e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21e8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e8e4: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x21E8E4u;
    {
        const bool branch_taken_0x21e8e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21e8e4) {
            ctx->pc = 0x21E910u;
            goto label_21e910;
        }
    }
    ctx->pc = 0x21E8ECu;
    // 0x21e8ec: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21E8ECu;
    {
        const bool branch_taken_0x21e8ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e8ec) {
            ctx->pc = 0x21E910u;
            goto label_21e910;
        }
    }
    ctx->pc = 0x21E8F4u;
    // 0x21e8f4: 0x96050004  lhu         $a1, 0x4($s0)
    ctx->pc = 0x21e8f4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x21e8f8: 0x32230007  andi        $v1, $s1, 0x7
    ctx->pc = 0x21e8f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)7);
    // 0x21e8fc: 0x321c0  sll         $a0, $v1, 7
    ctx->pc = 0x21e8fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 7));
    // 0x21e900: 0x2403fc7f  addiu       $v1, $zero, -0x381
    ctx->pc = 0x21e900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966399));
    // 0x21e904: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x21e904u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x21e908: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x21e908u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x21e90c: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x21e90cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
label_21e910:
    // 0x21e910: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21e910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21e914: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21e914u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21e918: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21e918u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21e91c: 0x3e00008  jr          $ra
    ctx->pc = 0x21E91Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21E920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E91Cu;
        // 0x21e920: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21E91Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21E924u;
    // 0x21e924: 0x0  nop
    ctx->pc = 0x21e924u;
    // NOP
    // 0x21e928: 0x0  nop
    ctx->pc = 0x21e928u;
    // NOP
    // 0x21e92c: 0x0  nop
    ctx->pc = 0x21e92cu;
    // NOP
    // 0x21e930: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21e930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21e934: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21e934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21e938: 0xc08a010  jal         func_228040
    ctx->pc = 0x21E938u;
    SET_GPR_U32(ctx, 31, 0x21E940u);
    ctx->pc = 0x21E93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E938u;
    // 0x21e93c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21E938u, 0x21E940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E940u;
label_21e940:
    // 0x21e940: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21e940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e944: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21E944u;
    {
        const bool branch_taken_0x21e944 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21e944) {
            ctx->pc = 0x21E948u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E944u;
            // 0x21e948: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E954u;
            goto label_21e954;
        }
    }
    ctx->pc = 0x21E94Cu;
    // 0x21e94c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21E94Cu;
    {
        const bool branch_taken_0x21e94c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E94Cu;
        // 0x21e950: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e94c) {
            ctx->pc = 0x21E960u;
            goto label_21e960;
        }
    }
    ctx->pc = 0x21E954u;
label_21e954:
    // 0x21e954: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21E954u;
    {
        const bool branch_taken_0x21e954 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e954) {
            ctx->pc = 0x21E958u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E954u;
            // 0x21e958: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E960u;
            goto label_21e960;
        }
    }
    ctx->pc = 0x21E95Cu;
    // 0x21e95c: 0x24504770  addiu       $s0, $v0, 0x4770
    ctx->pc = 0x21e95cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18288));
label_21e960:
    // 0x21e960: 0xc08a010  jal         func_228040
    ctx->pc = 0x21E960u;
    SET_GPR_U32(ctx, 31, 0x21E968u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21E960u, 0x21E968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E968u;
label_21e968:
    // 0x21e968: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21e968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e96c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21E96Cu;
    {
        const bool branch_taken_0x21e96c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21e96c) {
            ctx->pc = 0x21E97Cu;
            goto label_21e97c;
        }
    }
    ctx->pc = 0x21E974u;
    // 0x21e974: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x21E974u;
    {
        const bool branch_taken_0x21e974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E974u;
        // 0x21e978: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e974) {
            ctx->pc = 0x21E994u;
            goto label_21e994;
        }
    }
    ctx->pc = 0x21E97Cu;
label_21e97c:
    // 0x21e97c: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x21E97Cu;
    {
        const bool branch_taken_0x21e97c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21e97c) {
            ctx->pc = 0x21E980u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E97Cu;
            // 0x21e980: 0x92020005  lbu         $v0, 0x5($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E98Cu;
            goto label_21e98c;
        }
    }
    ctx->pc = 0x21E984u;
    // 0x21e984: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x21E984u;
    {
        const bool branch_taken_0x21e984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E984u;
        // 0x21e988: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e984) {
            ctx->pc = 0x21E994u;
            goto label_21e994;
        }
    }
    ctx->pc = 0x21E98Cu;
label_21e98c:
    // 0x21e98c: 0x216bc  dsll32      $v0, $v0, 26
    ctx->pc = 0x21e98cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 26));
    // 0x21e990: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x21e990u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
label_21e994:
    // 0x21e994: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21e994u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21e998: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21e998u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21e99c: 0x3e00008  jr          $ra
    ctx->pc = 0x21E99Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21E9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E99Cu;
        // 0x21e9a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21E99Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21E9A4u;
    // 0x21e9a4: 0x0  nop
    ctx->pc = 0x21e9a4u;
    // NOP
    // 0x21e9a8: 0x0  nop
    ctx->pc = 0x21e9a8u;
    // NOP
    // 0x21e9ac: 0x0  nop
    ctx->pc = 0x21e9acu;
    // NOP
    // 0x21e9b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21e9b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21e9b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21e9b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21e9b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21e9b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21e9bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21e9bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e9c0: 0xc08a010  jal         func_228040
    ctx->pc = 0x21E9C0u;
    SET_GPR_U32(ctx, 31, 0x21E9C8u);
    ctx->pc = 0x21E9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E9C0u;
    // 0x21e9c4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21E9C0u, 0x21E9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E9C8u;
label_21e9c8:
    // 0x21e9c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21e9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e9cc: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21E9CCu;
    {
        const bool branch_taken_0x21e9cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21e9cc) {
            ctx->pc = 0x21E9D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E9CCu;
            // 0x21e9d0: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E9DCu;
            goto label_21e9dc;
        }
    }
    ctx->pc = 0x21E9D4u;
    // 0x21e9d4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21E9D4u;
    {
        const bool branch_taken_0x21e9d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E9D4u;
        // 0x21e9d8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e9d4) {
            ctx->pc = 0x21E9E8u;
            goto label_21e9e8;
        }
    }
    ctx->pc = 0x21E9DCu;
label_21e9dc:
    // 0x21e9dc: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21E9DCu;
    {
        const bool branch_taken_0x21e9dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e9dc) {
            ctx->pc = 0x21E9E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E9DCu;
            // 0x21e9e0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E9E8u;
            goto label_21e9e8;
        }
    }
    ctx->pc = 0x21E9E4u;
    // 0x21e9e4: 0x24504770  addiu       $s0, $v0, 0x4770
    ctx->pc = 0x21e9e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18288));
label_21e9e8:
    // 0x21e9e8: 0xc08a010  jal         func_228040
    ctx->pc = 0x21E9E8u;
    SET_GPR_U32(ctx, 31, 0x21E9F0u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21E9E8u, 0x21E9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E9F0u;
label_21e9f0:
    // 0x21e9f0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21e9f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e9f4: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x21E9F4u;
    {
        const bool branch_taken_0x21e9f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21e9f4) {
            ctx->pc = 0x21EA20u;
            goto label_21ea20;
        }
    }
    ctx->pc = 0x21E9FCu;
    // 0x21e9fc: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21E9FCu;
    {
        const bool branch_taken_0x21e9fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e9fc) {
            ctx->pc = 0x21EA20u;
            goto label_21ea20;
        }
    }
    ctx->pc = 0x21EA04u;
    // 0x21ea04: 0x92050005  lbu         $a1, 0x5($s0)
    ctx->pc = 0x21ea04u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x21ea08: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x21ea08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x21ea0c: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x21ea0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x21ea10: 0x2403ffdf  addiu       $v1, $zero, -0x21
    ctx->pc = 0x21ea10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
    // 0x21ea14: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x21ea14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x21ea18: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x21ea18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x21ea1c: 0xa2030005  sb          $v1, 0x5($s0)
    ctx->pc = 0x21ea1cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 3));
label_21ea20:
    // 0x21ea20: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21ea20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21ea24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21ea24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21ea28: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21ea28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21ea2c: 0x3e00008  jr          $ra
    ctx->pc = 0x21EA2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21EA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EA2Cu;
        // 0x21ea30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21EA2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21EA34u;
    // 0x21ea34: 0x0  nop
    ctx->pc = 0x21ea34u;
    // NOP
    // 0x21ea38: 0x0  nop
    ctx->pc = 0x21ea38u;
    // NOP
    // 0x21ea3c: 0x0  nop
    ctx->pc = 0x21ea3cu;
    // NOP
    // 0x21ea40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21ea40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21ea44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21ea44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21ea48: 0xc08a010  jal         func_228040
    ctx->pc = 0x21EA48u;
    SET_GPR_U32(ctx, 31, 0x21EA50u);
    ctx->pc = 0x21EA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21EA48u;
    // 0x21ea4c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21EA48u, 0x21EA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EA50u;
label_21ea50:
    // 0x21ea50: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21ea50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ea54: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21EA54u;
    {
        const bool branch_taken_0x21ea54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21ea54) {
            ctx->pc = 0x21EA58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21EA54u;
            // 0x21ea58: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21EA64u;
            goto label_21ea64;
        }
    }
    ctx->pc = 0x21EA5Cu;
    // 0x21ea5c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21EA5Cu;
    {
        const bool branch_taken_0x21ea5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21EA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EA5Cu;
        // 0x21ea60: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ea5c) {
            ctx->pc = 0x21EA70u;
            goto label_21ea70;
        }
    }
    ctx->pc = 0x21EA64u;
label_21ea64:
    // 0x21ea64: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21EA64u;
    {
        const bool branch_taken_0x21ea64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ea64) {
            ctx->pc = 0x21EA68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21EA64u;
            // 0x21ea68: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21EA70u;
            goto label_21ea70;
        }
    }
    ctx->pc = 0x21EA6Cu;
    // 0x21ea6c: 0x24504770  addiu       $s0, $v0, 0x4770
    ctx->pc = 0x21ea6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18288));
label_21ea70:
    // 0x21ea70: 0xc08a010  jal         func_228040
    ctx->pc = 0x21EA70u;
    SET_GPR_U32(ctx, 31, 0x21EA78u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21EA70u, 0x21EA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EA78u;
label_21ea78:
    // 0x21ea78: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21ea78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ea7c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21EA7Cu;
    {
        const bool branch_taken_0x21ea7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21ea7c) {
            ctx->pc = 0x21EA8Cu;
            goto label_21ea8c;
        }
    }
    ctx->pc = 0x21EA84u;
    // 0x21ea84: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x21EA84u;
    {
        const bool branch_taken_0x21ea84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21EA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EA84u;
        // 0x21ea88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ea84) {
            ctx->pc = 0x21EAA4u;
            goto label_21eaa4;
        }
    }
    ctx->pc = 0x21EA8Cu;
label_21ea8c:
    // 0x21ea8c: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x21EA8Cu;
    {
        const bool branch_taken_0x21ea8c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21ea8c) {
            ctx->pc = 0x21EA90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21EA8Cu;
            // 0x21ea90: 0x92020004  lbu         $v0, 0x4($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21EA9Cu;
            goto label_21ea9c;
        }
    }
    ctx->pc = 0x21EA94u;
    // 0x21ea94: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x21EA94u;
    {
        const bool branch_taken_0x21ea94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21EA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EA94u;
        // 0x21ea98: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ea94) {
            ctx->pc = 0x21EAA4u;
            goto label_21eaa4;
        }
    }
    ctx->pc = 0x21EA9Cu;
label_21ea9c:
    // 0x21ea9c: 0x2167c  dsll32      $v0, $v0, 25
    ctx->pc = 0x21ea9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 25));
    // 0x21eaa0: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x21eaa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
label_21eaa4:
    // 0x21eaa4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21eaa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21eaa8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21eaa8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21eaac: 0x3e00008  jr          $ra
    ctx->pc = 0x21EAACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21EAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EAACu;
        // 0x21eab0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21EAACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21EAB4u;
    // 0x21eab4: 0x0  nop
    ctx->pc = 0x21eab4u;
    // NOP
    // 0x21eab8: 0x0  nop
    ctx->pc = 0x21eab8u;
    // NOP
    // 0x21eabc: 0x0  nop
    ctx->pc = 0x21eabcu;
    // NOP
    // 0x21eac0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21eac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21eac4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21eac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21eac8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21eac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21eacc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21eaccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ead0: 0xc08a010  jal         func_228040
    ctx->pc = 0x21EAD0u;
    SET_GPR_U32(ctx, 31, 0x21EAD8u);
    ctx->pc = 0x21EAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21EAD0u;
    // 0x21ead4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21EAD0u, 0x21EAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EAD8u;
label_21ead8:
    // 0x21ead8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21ead8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21eadc: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21EADCu;
    {
        const bool branch_taken_0x21eadc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21eadc) {
            ctx->pc = 0x21EAE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21EADCu;
            // 0x21eae0: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21EAECu;
            goto label_21eaec;
        }
    }
    ctx->pc = 0x21EAE4u;
    // 0x21eae4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21EAE4u;
    {
        const bool branch_taken_0x21eae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21EAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EAE4u;
        // 0x21eae8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21eae4) {
            ctx->pc = 0x21EAF8u;
            goto label_21eaf8;
        }
    }
    ctx->pc = 0x21EAECu;
label_21eaec:
    // 0x21eaec: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21EAECu;
    {
        const bool branch_taken_0x21eaec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21eaec) {
            ctx->pc = 0x21EAF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21EAECu;
            // 0x21eaf0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21EAF8u;
            goto label_21eaf8;
        }
    }
    ctx->pc = 0x21EAF4u;
    // 0x21eaf4: 0x24504770  addiu       $s0, $v0, 0x4770
    ctx->pc = 0x21eaf4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18288));
label_21eaf8:
    // 0x21eaf8: 0xc08a010  jal         func_228040
    ctx->pc = 0x21EAF8u;
    SET_GPR_U32(ctx, 31, 0x21EB00u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21EAF8u, 0x21EB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EB00u;
label_21eb00:
    // 0x21eb00: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21eb00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21eb04: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x21EB04u;
    {
        const bool branch_taken_0x21eb04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21eb04) {
            ctx->pc = 0x21EB30u;
            goto label_21eb30;
        }
    }
    ctx->pc = 0x21EB0Cu;
    // 0x21eb0c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21EB0Cu;
    {
        const bool branch_taken_0x21eb0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21eb0c) {
            ctx->pc = 0x21EB30u;
            goto label_21eb30;
        }
    }
    ctx->pc = 0x21EB14u;
    // 0x21eb14: 0x92050004  lbu         $a1, 0x4($s0)
    ctx->pc = 0x21eb14u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x21eb18: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x21eb18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x21eb1c: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x21eb1cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x21eb20: 0x2403ffbf  addiu       $v1, $zero, -0x41
    ctx->pc = 0x21eb20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
    // 0x21eb24: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x21eb24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x21eb28: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x21eb28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x21eb2c: 0xa2030004  sb          $v1, 0x4($s0)
    ctx->pc = 0x21eb2cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 3));
label_21eb30:
    // 0x21eb30: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21eb30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21eb34: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21eb34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21eb38: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21eb38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21eb3c: 0x3e00008  jr          $ra
    ctx->pc = 0x21EB3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21EB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EB3Cu;
        // 0x21eb40: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21EB3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21EB44u;
    // 0x21eb44: 0x0  nop
    ctx->pc = 0x21eb44u;
    // NOP
    // 0x21eb48: 0x0  nop
    ctx->pc = 0x21eb48u;
    // NOP
    // 0x21eb4c: 0x0  nop
    ctx->pc = 0x21eb4cu;
    // NOP
    // 0x21eb50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21eb50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21eb54: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21eb54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21eb58: 0xc08a010  jal         func_228040
    ctx->pc = 0x21EB58u;
    SET_GPR_U32(ctx, 31, 0x21EB60u);
    ctx->pc = 0x21EB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21EB58u;
    // 0x21eb5c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21EB58u, 0x21EB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EB60u;
label_21eb60:
    // 0x21eb60: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21eb60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21eb64: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21EB64u;
    {
        const bool branch_taken_0x21eb64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21eb64) {
            ctx->pc = 0x21EB68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21EB64u;
            // 0x21eb68: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21EB74u;
            goto label_21eb74;
        }
    }
    ctx->pc = 0x21EB6Cu;
    // 0x21eb6c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21EB6Cu;
    {
        const bool branch_taken_0x21eb6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21EB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EB6Cu;
        // 0x21eb70: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21eb6c) {
            ctx->pc = 0x21EB80u;
            goto label_21eb80;
        }
    }
    ctx->pc = 0x21EB74u;
label_21eb74:
    // 0x21eb74: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21EB74u;
    {
        const bool branch_taken_0x21eb74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21eb74) {
            ctx->pc = 0x21EB78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21EB74u;
            // 0x21eb78: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21EB80u;
            goto label_21eb80;
        }
    }
    ctx->pc = 0x21EB7Cu;
    // 0x21eb7c: 0x24504770  addiu       $s0, $v0, 0x4770
    ctx->pc = 0x21eb7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18288));
label_21eb80:
    // 0x21eb80: 0xc08a010  jal         func_228040
    ctx->pc = 0x21EB80u;
    SET_GPR_U32(ctx, 31, 0x21EB88u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21EB80u, 0x21EB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EB88u;
label_21eb88:
    // 0x21eb88: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21eb88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21eb8c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21EB8Cu;
    {
        const bool branch_taken_0x21eb8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21eb8c) {
            ctx->pc = 0x21EB9Cu;
            goto label_21eb9c;
        }
    }
    ctx->pc = 0x21EB94u;
    // 0x21eb94: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x21EB94u;
    {
        const bool branch_taken_0x21eb94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21EB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EB94u;
        // 0x21eb98: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21eb94) {
            ctx->pc = 0x21EBB4u;
            goto label_21ebb4;
        }
    }
    ctx->pc = 0x21EB9Cu;
label_21eb9c:
    // 0x21eb9c: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x21EB9Cu;
    {
        const bool branch_taken_0x21eb9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21eb9c) {
            ctx->pc = 0x21EBA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21EB9Cu;
            // 0x21eba0: 0x92020004  lbu         $v0, 0x4($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21EBACu;
            goto label_21ebac;
        }
    }
    ctx->pc = 0x21EBA4u;
    // 0x21eba4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x21EBA4u;
    {
        const bool branch_taken_0x21eba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21EBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EBA4u;
        // 0x21eba8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21eba4) {
            ctx->pc = 0x21EBB4u;
            goto label_21ebb4;
        }
    }
    ctx->pc = 0x21EBACu;
label_21ebac:
    // 0x21ebac: 0x216bc  dsll32      $v0, $v0, 26
    ctx->pc = 0x21ebacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 26));
    // 0x21ebb0: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x21ebb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
label_21ebb4:
    // 0x21ebb4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21ebb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21ebb8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21ebb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21ebbc: 0x3e00008  jr          $ra
    ctx->pc = 0x21EBBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21EBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EBBCu;
        // 0x21ebc0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21EBBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21EBC4u;
    // 0x21ebc4: 0x0  nop
    ctx->pc = 0x21ebc4u;
    // NOP
    // 0x21ebc8: 0x0  nop
    ctx->pc = 0x21ebc8u;
    // NOP
    // 0x21ebcc: 0x0  nop
    ctx->pc = 0x21ebccu;
    // NOP
    // 0x21ebd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21ebd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21ebd4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21ebd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21ebd8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21ebd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21ebdc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21ebdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ebe0: 0xc08a010  jal         func_228040
    ctx->pc = 0x21EBE0u;
    SET_GPR_U32(ctx, 31, 0x21EBE8u);
    ctx->pc = 0x21EBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21EBE0u;
    // 0x21ebe4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21EBE0u, 0x21EBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EBE8u;
label_21ebe8:
    // 0x21ebe8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21ebe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ebec: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21EBECu;
    {
        const bool branch_taken_0x21ebec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21ebec) {
            ctx->pc = 0x21EBF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21EBECu;
            // 0x21ebf0: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21EBFCu;
            goto label_21ebfc;
        }
    }
    ctx->pc = 0x21EBF4u;
    // 0x21ebf4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21EBF4u;
    {
        const bool branch_taken_0x21ebf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21EBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EBF4u;
        // 0x21ebf8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ebf4) {
            ctx->pc = 0x21EC08u;
            goto label_21ec08;
        }
    }
    ctx->pc = 0x21EBFCu;
label_21ebfc:
    // 0x21ebfc: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21EBFCu;
    {
        const bool branch_taken_0x21ebfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ebfc) {
            ctx->pc = 0x21EC00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21EBFCu;
            // 0x21ec00: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21EC08u;
            goto label_21ec08;
        }
    }
    ctx->pc = 0x21EC04u;
    // 0x21ec04: 0x24504770  addiu       $s0, $v0, 0x4770
    ctx->pc = 0x21ec04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18288));
label_21ec08:
    // 0x21ec08: 0xc08a010  jal         func_228040
    ctx->pc = 0x21EC08u;
    SET_GPR_U32(ctx, 31, 0x21EC10u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21EC08u, 0x21EC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EC10u;
label_21ec10:
    // 0x21ec10: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21ec10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ec14: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x21EC14u;
    {
        const bool branch_taken_0x21ec14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21ec14) {
            ctx->pc = 0x21EC40u;
            goto label_21ec40;
        }
    }
    ctx->pc = 0x21EC1Cu;
    // 0x21ec1c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21EC1Cu;
    {
        const bool branch_taken_0x21ec1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ec1c) {
            ctx->pc = 0x21EC40u;
            goto label_21ec40;
        }
    }
    ctx->pc = 0x21EC24u;
    // 0x21ec24: 0x92050004  lbu         $a1, 0x4($s0)
    ctx->pc = 0x21ec24u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x21ec28: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x21ec28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x21ec2c: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x21ec2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x21ec30: 0x2403ffdf  addiu       $v1, $zero, -0x21
    ctx->pc = 0x21ec30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
    // 0x21ec34: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x21ec34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x21ec38: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x21ec38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x21ec3c: 0xa2030004  sb          $v1, 0x4($s0)
    ctx->pc = 0x21ec3cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 3));
label_21ec40:
    // 0x21ec40: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21ec40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21ec44: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21ec44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21ec48: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21ec48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21ec4c: 0x3e00008  jr          $ra
    ctx->pc = 0x21EC4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21EC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EC4Cu;
        // 0x21ec50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21EC4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21EC54u;
    // 0x21ec54: 0x0  nop
    ctx->pc = 0x21ec54u;
    // NOP
    // 0x21ec58: 0x0  nop
    ctx->pc = 0x21ec58u;
    // NOP
    // 0x21ec5c: 0x0  nop
    ctx->pc = 0x21ec5cu;
    // NOP
    ctx->pc = 0x21ec60u;
}
