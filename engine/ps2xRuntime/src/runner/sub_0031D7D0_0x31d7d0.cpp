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

// Function: sub_0031D7D0
// Address: 0x31d7d0 - 0x31dea0
void sub_0031D7D0_0x31d7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031D7D0_0x31d7d0");
#endif

    switch (ctx->pc) {
        case 0x31d81cu: goto label_31d81c;
        case 0x31d830u: goto label_31d830;
        case 0x31d840u: goto label_31d840;
        case 0x31d864u: goto label_31d864;
        case 0x31d878u: goto label_31d878;
        case 0x31d888u: goto label_31d888;
        case 0x31d890u: goto label_31d890;
        case 0x31d8a8u: goto label_31d8a8;
        case 0x31d8b0u: goto label_31d8b0;
        case 0x31d8bcu: goto label_31d8bc;
        case 0x31d8c8u: goto label_31d8c8;
        case 0x31d8d4u: goto label_31d8d4;
        case 0x31d8e0u: goto label_31d8e0;
        case 0x31d8f8u: goto label_31d8f8;
        case 0x31d908u: goto label_31d908;
        case 0x31d918u: goto label_31d918;
        case 0x31d938u: goto label_31d938;
        case 0x31d940u: goto label_31d940;
        case 0x31d950u: goto label_31d950;
        case 0x31d960u: goto label_31d960;
        case 0x31d974u: goto label_31d974;
        case 0x31d97cu: goto label_31d97c;
        case 0x31d990u: goto label_31d990;
        case 0x31d998u: goto label_31d998;
        case 0x31d9b4u: goto label_31d9b4;
        case 0x31d9d8u: goto label_31d9d8;
        case 0x31d9f0u: goto label_31d9f0;
        case 0x31da18u: goto label_31da18;
        case 0x31da34u: goto label_31da34;
        case 0x31da5cu: goto label_31da5c;
        case 0x31da70u: goto label_31da70;
        case 0x31da84u: goto label_31da84;
        case 0x31daa8u: goto label_31daa8;
        case 0x31dac8u: goto label_31dac8;
        case 0x31daf0u: goto label_31daf0;
        case 0x31dafcu: goto label_31dafc;
        case 0x31db08u: goto label_31db08;
        case 0x31db1cu: goto label_31db1c;
        case 0x31db30u: goto label_31db30;
        case 0x31db44u: goto label_31db44;
        case 0x31db58u: goto label_31db58;
        case 0x31db6cu: goto label_31db6c;
        case 0x31db84u: goto label_31db84;
        case 0x31db98u: goto label_31db98;
        case 0x31dbacu: goto label_31dbac;
        case 0x31dbecu: goto label_31dbec;
        case 0x31dc00u: goto label_31dc00;
        case 0x31dc10u: goto label_31dc10;
        case 0x31dc20u: goto label_31dc20;
        case 0x31dc48u: goto label_31dc48;
        case 0x31dc5cu: goto label_31dc5c;
        case 0x31dc80u: goto label_31dc80;
        case 0x31dc94u: goto label_31dc94;
        case 0x31dca8u: goto label_31dca8;
        case 0x31dcb8u: goto label_31dcb8;
        case 0x31dcc8u: goto label_31dcc8;
        case 0x31dcecu: goto label_31dcec;
        case 0x31dcfcu: goto label_31dcfc;
        case 0x31dd30u: goto label_31dd30;
        case 0x31dd44u: goto label_31dd44;
        case 0x31dd58u: goto label_31dd58;
        case 0x31dd6cu: goto label_31dd6c;
        case 0x31dd80u: goto label_31dd80;
        case 0x31dd94u: goto label_31dd94;
        case 0x31dda0u: goto label_31dda0;
        case 0x31ddb0u: goto label_31ddb0;
        case 0x31ddc8u: goto label_31ddc8;
        case 0x31ddd4u: goto label_31ddd4;
        case 0x31dde4u: goto label_31dde4;
        case 0x31ddf4u: goto label_31ddf4;
        case 0x31de04u: goto label_31de04;
        case 0x31de18u: goto label_31de18;
        case 0x31de28u: goto label_31de28;
        case 0x31de40u: goto label_31de40;
        case 0x31de58u: goto label_31de58;
        case 0x31de60u: goto label_31de60;
        case 0x31de70u: goto label_31de70;
        default: break;
    }

    ctx->pc = 0x31d7d0u;

    // 0x31d7d0: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x31d7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x31d7d4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x31d7d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x31d7d8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x31d7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x31d7dc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x31d7dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x31d7e0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x31d7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x31d7e4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x31d7e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x31d7e8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x31d7e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x31d7ec: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x31d7ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x31d7f0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x31d7f0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d7f4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x31d7f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x31d7f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31d7f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x31d7fc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x31d7fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x31d800: 0x8ca20048  lw          $v0, 0x48($a1)
    ctx->pc = 0x31d800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 72)));
    // 0x31d804: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x31d804u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d808: 0x8cb30044  lw          $s3, 0x44($a1)
    ctx->pc = 0x31d808u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 68)));
    // 0x31d80c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31d80cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d810: 0xafa20150  sw          $v0, 0x150($sp)
    ctx->pc = 0x31d810u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 2));
    // 0x31d814: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x31D814u;
    SET_GPR_U32(ctx, 31, 0x31D81Cu);
    ctx->pc = 0x31D818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D814u;
    // 0x31d818: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x31D814u, 0x31D81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D81Cu;
label_31d81c:
    // 0x31d81c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x31d81cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x31d820: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31d820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d824: 0x7fa200e0  sq          $v0, 0xE0($sp)
    ctx->pc = 0x31d824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 2));
    // 0x31d828: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x31D828u;
    SET_GPR_U32(ctx, 31, 0x31D830u);
    ctx->pc = 0x31D82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D828u;
    // 0x31d82c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x31D828u, 0x31D830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D830u;
label_31d830:
    // 0x31d830: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31d830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d834: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x31d834u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d838: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x31D838u;
    SET_GPR_U32(ctx, 31, 0x31D840u);
    ctx->pc = 0x31D83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D838u;
    // 0x31d83c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x31D838u, 0x31D840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D840u;
label_31d840:
    // 0x31d840: 0x8e720000  lw          $s2, 0x0($s3)
    ctx->pc = 0x31d840u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x31d844: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x31d844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    // 0x31d848: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31d848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31d84c: 0xafa20120  sw          $v0, 0x120($sp)
    ctx->pc = 0x31d84cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 2));
    // 0x31d850: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x31d850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x31d854: 0x12420006  beq         $s2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x31D854u;
    {
        const bool branch_taken_0x31d854 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x31d854) {
            ctx->pc = 0x31D870u;
            goto label_31d870;
        }
    }
    ctx->pc = 0x31D85Cu;
    // 0x31d85c: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x31D85Cu;
    SET_GPR_U32(ctx, 31, 0x31D864u);
    ctx->pc = 0x31D860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D85Cu;
    // 0x31d860: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x31D85Cu, 0x31D864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D864u;
label_31d864:
    // 0x31d864: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x31D864u;
    {
        const bool branch_taken_0x31d864 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31d864) {
            ctx->pc = 0x31D870u;
            goto label_31d870;
        }
    }
    ctx->pc = 0x31D86Cu;
    // 0x31d86c: 0xafa00120  sw          $zero, 0x120($sp)
    ctx->pc = 0x31d86cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 0));
label_31d870:
    // 0x31d870: 0xc0c2838  jal         func_30A0E0
    ctx->pc = 0x31D870u;
    SET_GPR_U32(ctx, 31, 0x31D878u);
    ctx->pc = 0x31D874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D870u;
    // 0x31d874: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A0E0u, 0x31D870u, 0x31D878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D878u;
label_31d878:
    // 0x31d878: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31d878u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d87c: 0x8f82a180  lw          $v0, -0x5E80($gp)
    ctx->pc = 0x31d87cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943104)));
    // 0x31d880: 0xc0a1db8  jal         func_2876E0
    ctx->pc = 0x31D880u;
    SET_GPR_U32(ctx, 31, 0x31D888u);
    ctx->pc = 0x31D884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D880u;
    // 0x31d884: 0xafa20140  sw          $v0, 0x140($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2876E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2876E0u, 0x31D880u, 0x31D888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D888u;
label_31d888:
    // 0x31d888: 0xc0bc974  jal         func_2F25D0
    ctx->pc = 0x31D888u;
    SET_GPR_U32(ctx, 31, 0x31D890u);
    ctx->pc = 0x31D88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D888u;
    // 0x31d88c: 0x7fa200c0  sq          $v0, 0xC0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F25D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F25D0u, 0x31D888u, 0x31D890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D890u;
label_31d890:
    // 0x31d890: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x31d890u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d894: 0x8fa40150  lw          $a0, 0x150($sp)
    ctx->pc = 0x31d894u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x31d898: 0x7ba200e0  lq          $v0, 0xE0($sp)
    ctx->pc = 0x31d898u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x31d89c: 0x305700ff  andi        $s7, $v0, 0xFF
    ctx->pc = 0x31d89cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x31d8a0: 0xc0c5ce4  jal         func_317390
    ctx->pc = 0x31D8A0u;
    SET_GPR_U32(ctx, 31, 0x31D8A8u);
    ctx->pc = 0x31D8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D8A0u;
    // 0x31d8a4: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317390u, 0x31D8A0u, 0x31D8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D8A8u;
label_31d8a8:
    // 0x31d8a8: 0xc0bc920  jal         func_2F2480
    ctx->pc = 0x31D8A8u;
    SET_GPR_U32(ctx, 31, 0x31D8B0u);
    ctx->pc = 0x31D8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D8A8u;
    // 0x31d8ac: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2480u, 0x31D8A8u, 0x31D8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D8B0u;
label_31d8b0:
    // 0x31d8b0: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x31d8b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x31d8b4: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x31D8B4u;
    SET_GPR_U32(ctx, 31, 0x31D8BCu);
    ctx->pc = 0x31D8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D8B4u;
    // 0x31d8b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x31D8B4u, 0x31D8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D8BCu;
label_31d8bc:
    // 0x31d8bc: 0xa7a200f0  sh          $v0, 0xF0($sp)
    ctx->pc = 0x31d8bcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 240), (uint16_t)GPR_U32(ctx, 2));
    // 0x31d8c0: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x31D8C0u;
    SET_GPR_U32(ctx, 31, 0x31D8C8u);
    ctx->pc = 0x31D8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D8C0u;
    // 0x31d8c4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x31D8C0u, 0x31D8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D8C8u;
label_31d8c8:
    // 0x31d8c8: 0xa7a20100  sh          $v0, 0x100($sp)
    ctx->pc = 0x31d8c8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 256), (uint16_t)GPR_U32(ctx, 2));
    // 0x31d8cc: 0xc0c2764  jal         func_309D90
    ctx->pc = 0x31D8CCu;
    SET_GPR_U32(ctx, 31, 0x31D8D4u);
    ctx->pc = 0x31D8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D8CCu;
    // 0x31d8d0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309D90u, 0x31D8CCu, 0x31D8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D8D4u;
label_31d8d4:
    // 0x31d8d4: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x31d8d4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d8d8: 0xc0c26f0  jal         func_309BC0
    ctx->pc = 0x31D8D8u;
    SET_GPR_U32(ctx, 31, 0x31D8E0u);
    ctx->pc = 0x31D8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D8D8u;
    // 0x31d8dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC0u, 0x31D8D8u, 0x31D8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D8E0u;
label_31d8e0:
    // 0x31d8e0: 0x87a600f0  lh          $a2, 0xF0($sp)
    ctx->pc = 0x31d8e0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x31d8e4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x31d8e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d8e8: 0x87a70100  lh          $a3, 0x100($sp)
    ctx->pc = 0x31d8e8u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x31d8ec: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x31d8ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x31d8f0: 0xc0a1994  jal         func_286650
    ctx->pc = 0x31D8F0u;
    SET_GPR_U32(ctx, 31, 0x31D8F8u);
    ctx->pc = 0x31D8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D8F0u;
    // 0x31d8f4: 0xafa2013c  sw          $v0, 0x13C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x286650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286650u, 0x31D8F0u, 0x31D8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D8F8u;
label_31d8f8:
    // 0x31d8f8: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x31d8f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x31d8fc: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x31d8fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x31d900: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x31D900u;
    SET_GPR_U32(ctx, 31, 0x31D908u);
    ctx->pc = 0x31D904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D900u;
    // 0x31d904: 0xafa00110  sw          $zero, 0x110($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x31D900u, 0x31D908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D908u;
label_31d908:
    // 0x31d908: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x31D908u;
    {
        const bool branch_taken_0x31d908 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31d908) {
            ctx->pc = 0x31D928u;
            goto label_31d928;
        }
    }
    ctx->pc = 0x31D910u;
    // 0x31d910: 0xc0c28dc  jal         func_30A370
    ctx->pc = 0x31D910u;
    SET_GPR_U32(ctx, 31, 0x31D918u);
    ctx->pc = 0x31D914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D910u;
    // 0x31d914: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A370u, 0x31D910u, 0x31D918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D918u;
label_31d918:
    // 0x31d918: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x31D918u;
    {
        const bool branch_taken_0x31d918 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31d918) {
            ctx->pc = 0x31D928u;
            goto label_31d928;
        }
    }
    ctx->pc = 0x31D920u;
    // 0x31d920: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31d920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31d924: 0xafa20110  sw          $v0, 0x110($sp)
    ctx->pc = 0x31d924u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 2));
label_31d928:
    // 0x31d928: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x31d928u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d92c: 0x27a4016c  addiu       $a0, $sp, 0x16C
    ctx->pc = 0x31d92cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 364));
    // 0x31d930: 0xc0c27e4  jal         func_309F90
    ctx->pc = 0x31D930u;
    SET_GPR_U32(ctx, 31, 0x31D938u);
    ctx->pc = 0x31D934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D930u;
    // 0x31d934: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309F90u, 0x31D930u, 0x31D938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D938u;
label_31d938:
    // 0x31d938: 0xc0c27c4  jal         func_309F10
    ctx->pc = 0x31D938u;
    SET_GPR_U32(ctx, 31, 0x31D940u);
    ctx->pc = 0x31D93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D938u;
    // 0x31d93c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309F10u, 0x31D938u, 0x31D940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D940u;
label_31d940:
    // 0x31d940: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x31d940u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d944: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31d944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d948: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31D948u;
    SET_GPR_U32(ctx, 31, 0x31D950u);
    ctx->pc = 0x31D94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D948u;
    // 0x31d94c: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31D948u, 0x31D950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D950u;
label_31d950:
    // 0x31d950: 0x8fa6013c  lw          $a2, 0x13C($sp)
    ctx->pc = 0x31d950u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x31d954: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31d954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d958: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31D958u;
    SET_GPR_U32(ctx, 31, 0x31D960u);
    ctx->pc = 0x31D95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D958u;
    // 0x31d95c: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31D958u, 0x31D960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D960u;
label_31d960:
    // 0x31d960: 0x3a420012  xori        $v0, $s2, 0x12
    ctx->pc = 0x31d960u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)18);
    // 0x31d964: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31d964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d968: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31d968u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31d96c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31D96Cu;
    SET_GPR_U32(ctx, 31, 0x31D974u);
    ctx->pc = 0x31D970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D96Cu;
    // 0x31d970: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31D96Cu, 0x31D974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D974u;
label_31d974:
    // 0x31d974: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x31D974u;
    SET_GPR_U32(ctx, 31, 0x31D97Cu);
    ctx->pc = 0x31D978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D974u;
    // 0x31d978: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x31D974u, 0x31D97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D97Cu;
label_31d97c:
    // 0x31d97c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x31d97cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x31d980: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31d980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d984: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x31d984u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31d988: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31D988u;
    SET_GPR_U32(ctx, 31, 0x31D990u);
    ctx->pc = 0x31D98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D988u;
    // 0x31d98c: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31D988u, 0x31D990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D990u;
label_31d990:
    // 0x31d990: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x31D990u;
    SET_GPR_U32(ctx, 31, 0x31D998u);
    ctx->pc = 0x31D994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D990u;
    // 0x31d994: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x31D990u, 0x31D998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D998u;
label_31d998:
    // 0x31d998: 0x8fa30120  lw          $v1, 0x120($sp)
    ctx->pc = 0x31d998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x31d99c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31d99cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d9a0: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x31d9a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x31d9a4: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x31d9a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x31d9a8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x31d9a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x31d9ac: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31D9ACu;
    SET_GPR_U32(ctx, 31, 0x31D9B4u);
    ctx->pc = 0x31D9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D9ACu;
    // 0x31d9b0: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31D9ACu, 0x31D9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D9B4u;
label_31d9b4:
    // 0x31d9b4: 0x3a420006  xori        $v0, $s2, 0x6
    ctx->pc = 0x31d9b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)6);
    // 0x31d9b8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31d9b8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31d9bc: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x31D9BCu;
    {
        const bool branch_taken_0x31d9bc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x31d9bc) {
            ctx->pc = 0x31D9CCu;
            goto label_31d9cc;
        }
    }
    ctx->pc = 0x31D9C4u;
    // 0x31d9c4: 0x3a420007  xori        $v0, $s2, 0x7
    ctx->pc = 0x31d9c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)7);
    // 0x31d9c8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31d9c8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_31d9cc:
    // 0x31d9cc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31d9ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d9d0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31D9D0u;
    SET_GPR_U32(ctx, 31, 0x31D9D8u);
    ctx->pc = 0x31D9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D9D0u;
    // 0x31d9d4: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31D9D0u, 0x31D9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D9D8u;
label_31d9d8:
    // 0x31d9d8: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x31d9d8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x31d9dc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31d9dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d9e0: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x31d9e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x31d9e4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x31d9e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31d9e8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31D9E8u;
    SET_GPR_U32(ctx, 31, 0x31D9F0u);
    ctx->pc = 0x31D9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D9E8u;
    // 0x31d9ec: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31D9E8u, 0x31D9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D9F0u;
label_31d9f0:
    // 0x31d9f0: 0x8e62002c  lw          $v0, 0x2C($s3)
    ctx->pc = 0x31d9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x31d9f4: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x31d9f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x31d9f8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31d9f8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31d9fc: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x31D9FCu;
    {
        const bool branch_taken_0x31d9fc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31d9fc) {
            ctx->pc = 0x31DA0Cu;
            goto label_31da0c;
        }
    }
    ctx->pc = 0x31DA04u;
    // 0x31da04: 0x2a22000e  slti        $v0, $s1, 0xE
    ctx->pc = 0x31da04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x31da08: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x31da08u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_31da0c:
    // 0x31da0c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31da0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31da10: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31DA10u;
    SET_GPR_U32(ctx, 31, 0x31DA18u);
    ctx->pc = 0x31DA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DA10u;
    // 0x31da14: 0x24050022  addiu       $a1, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31DA10u, 0x31DA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DA18u;
label_31da18:
    // 0x31da18: 0x1e102b  sltu        $v0, $zero, $fp
    ctx->pc = 0x31da18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x31da1c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31da1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31da20: 0x38430001  xori        $v1, $v0, 0x1
    ctx->pc = 0x31da20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31da24: 0x24050023  addiu       $a1, $zero, 0x23
    ctx->pc = 0x31da24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x31da28: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x31da28u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x31da2c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31DA2Cu;
    SET_GPR_U32(ctx, 31, 0x31DA34u);
    ctx->pc = 0x31DA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DA2Cu;
    // 0x31da30: 0x433024  and         $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31DA2Cu, 0x31DA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DA34u;
label_31da34:
    // 0x31da34: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x31da34u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x31da38: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x31da38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x31da3c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31da3cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31da40: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x31DA40u;
    {
        const bool branch_taken_0x31da40 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31da40) {
            ctx->pc = 0x31DA50u;
            goto label_31da50;
        }
    }
    ctx->pc = 0x31DA48u;
    // 0x31da48: 0x2a22000e  slti        $v0, $s1, 0xE
    ctx->pc = 0x31da48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x31da4c: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x31da4cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_31da50:
    // 0x31da50: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31da50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31da54: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31DA54u;
    SET_GPR_U32(ctx, 31, 0x31DA5Cu);
    ctx->pc = 0x31DA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DA54u;
    // 0x31da58: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31DA54u, 0x31DA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DA5Cu;
label_31da5c:
    // 0x31da5c: 0x2a22000e  slti        $v0, $s1, 0xE
    ctx->pc = 0x31da5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x31da60: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31da60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31da64: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x31da64u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31da68: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31DA68u;
    SET_GPR_U32(ctx, 31, 0x31DA70u);
    ctx->pc = 0x31DA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DA68u;
    // 0x31da6c: 0x24050025  addiu       $a1, $zero, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31DA68u, 0x31DA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DA70u;
label_31da70:
    // 0x31da70: 0x3a22000d  xori        $v0, $s1, 0xD
    ctx->pc = 0x31da70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)13);
    // 0x31da74: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31da74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31da78: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31da78u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31da7c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31DA7Cu;
    SET_GPR_U32(ctx, 31, 0x31DA84u);
    ctx->pc = 0x31DA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DA7Cu;
    // 0x31da80: 0x24050026  addiu       $a1, $zero, 0x26 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31DA7Cu, 0x31DA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DA84u;
label_31da84:
    // 0x31da84: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x31da84u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x31da88: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x31da88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x31da8c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31da8cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31da90: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x31DA90u;
    {
        const bool branch_taken_0x31da90 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31da90) {
            ctx->pc = 0x31DA9Cu;
            goto label_31da9c;
        }
    }
    ctx->pc = 0x31DA98u;
    // 0x31da98: 0x1e302b  sltu        $a2, $zero, $fp
    ctx->pc = 0x31da98u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
label_31da9c:
    // 0x31da9c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31da9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31daa0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31DAA0u;
    SET_GPR_U32(ctx, 31, 0x31DAA8u);
    ctx->pc = 0x31DAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DAA0u;
    // 0x31daa4: 0x24050027  addiu       $a1, $zero, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31DAA0u, 0x31DAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DAA8u;
label_31daa8:
    // 0x31daa8: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x31daa8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x31daac: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x31daacu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x31dab0: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x31DAB0u;
    {
        const bool branch_taken_0x31dab0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31dab0) {
            ctx->pc = 0x31DABCu;
            goto label_31dabc;
        }
    }
    ctx->pc = 0x31DAB8u;
    // 0x31dab8: 0x1e302b  sltu        $a2, $zero, $fp
    ctx->pc = 0x31dab8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
label_31dabc:
    // 0x31dabc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31dabcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31dac0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31DAC0u;
    SET_GPR_U32(ctx, 31, 0x31DAC8u);
    ctx->pc = 0x31DAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DAC0u;
    // 0x31dac4: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31DAC0u, 0x31DAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DAC8u;
label_31dac8:
    // 0x31dac8: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x31dac8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x31dacc: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x31daccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x31dad0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x31dad0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31dad4: 0x106200e2  beq         $v1, $v0, . + 4 + (0xE2 << 2)
    ctx->pc = 0x31DAD4u;
    {
        const bool branch_taken_0x31dad4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x31DAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DAD4u;
        // 0x31dad8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31dad4) {
            ctx->pc = 0x31DE60u;
            goto label_31de60;
        }
    }
    ctx->pc = 0x31DADCu;
    // 0x31dadc: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x31dadcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x31dae0: 0x106200df  beq         $v1, $v0, . + 4 + (0xDF << 2)
    ctx->pc = 0x31DAE0u;
    {
        const bool branch_taken_0x31dae0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x31dae0) {
            ctx->pc = 0x31DE60u;
            goto label_31de60;
        }
    }
    ctx->pc = 0x31DAE8u;
    // 0x31dae8: 0x100000dd  b           . + 4 + (0xDD << 2)
    ctx->pc = 0x31DAE8u;
    {
        const bool branch_taken_0x31dae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31DAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DAE8u;
        // 0x31daec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31dae8) {
            ctx->pc = 0x31DE60u;
            goto label_31de60;
        }
    }
    ctx->pc = 0x31DAF0u;
label_31daf0:
    // 0x31daf0: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x31DAF0u;
    {
        const bool branch_taken_0x31daf0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x31daf0) {
            ctx->pc = 0x31DAFCu;
            goto label_31dafc;
        }
    }
    ctx->pc = 0x31DAF8u;
    // 0x31daf8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x31daf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31dafc:
    // 0x31dafc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31dafcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31db00: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31DB00u;
    SET_GPR_U32(ctx, 31, 0x31DB08u);
    ctx->pc = 0x31DB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DB00u;
    // 0x31db04: 0x24050029  addiu       $a1, $zero, 0x29 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31DB00u, 0x31DB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DB08u;
label_31db08:
    // 0x31db08: 0x3a020002  xori        $v0, $s0, 0x2
    ctx->pc = 0x31db08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)2);
    // 0x31db0c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31db0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31db10: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31db10u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31db14: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31DB14u;
    SET_GPR_U32(ctx, 31, 0x31DB1Cu);
    ctx->pc = 0x31DB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DB14u;
    // 0x31db18: 0x2405002a  addiu       $a1, $zero, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31DB14u, 0x31DB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DB1Cu;
label_31db1c:
    // 0x31db1c: 0x3a020003  xori        $v0, $s0, 0x3
    ctx->pc = 0x31db1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)3);
    // 0x31db20: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31db20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31db24: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31db24u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31db28: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31DB28u;
    SET_GPR_U32(ctx, 31, 0x31DB30u);
    ctx->pc = 0x31DB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DB28u;
    // 0x31db2c: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31DB28u, 0x31DB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DB30u;
label_31db30:
    // 0x31db30: 0x3a020004  xori        $v0, $s0, 0x4
    ctx->pc = 0x31db30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)4);
    // 0x31db34: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31db34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31db38: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31db38u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31db3c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31DB3Cu;
    SET_GPR_U32(ctx, 31, 0x31DB44u);
    ctx->pc = 0x31DB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DB3Cu;
    // 0x31db40: 0x2405002d  addiu       $a1, $zero, 0x2D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31DB3Cu, 0x31DB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DB44u;
label_31db44:
    // 0x31db44: 0x3a020005  xori        $v0, $s0, 0x5
    ctx->pc = 0x31db44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)5);
    // 0x31db48: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31db48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31db4c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31db4cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31db50: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31DB50u;
    SET_GPR_U32(ctx, 31, 0x31DB58u);
    ctx->pc = 0x31DB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DB50u;
    // 0x31db54: 0x2405002e  addiu       $a1, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31DB50u, 0x31DB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DB58u;
label_31db58:
    // 0x31db58: 0x3a020006  xori        $v0, $s0, 0x6
    ctx->pc = 0x31db58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)6);
    // 0x31db5c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31db5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31db60: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31db60u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31db64: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31DB64u;
    SET_GPR_U32(ctx, 31, 0x31DB6Cu);
    ctx->pc = 0x31DB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DB64u;
    // 0x31db68: 0x2405002f  addiu       $a1, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31DB64u, 0x31DB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DB6Cu;
label_31db6c:
    // 0x31db6c: 0x8fa2013c  lw          $v0, 0x13C($sp)
    ctx->pc = 0x31db6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x31db70: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x31db70u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x31db74: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x31DB74u;
    {
        const bool branch_taken_0x31db74 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31db74) {
            ctx->pc = 0x31DB8Cu;
            goto label_31db8c;
        }
    }
    ctx->pc = 0x31DB7Cu;
    // 0x31db7c: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x31DB7Cu;
    SET_GPR_U32(ctx, 31, 0x31DB84u);
    ctx->pc = 0x31DB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DB7Cu;
    // 0x31db80: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x31DB7Cu, 0x31DB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DB84u;
label_31db84:
    // 0x31db84: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x31db84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x31db88: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x31db88u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_31db8c:
    // 0x31db8c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31db8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31db90: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31DB90u;
    SET_GPR_U32(ctx, 31, 0x31DB98u);
    ctx->pc = 0x31DB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DB90u;
    // 0x31db94: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31DB90u, 0x31DB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DB98u;
label_31db98:
    // 0x31db98: 0x2a22000e  slti        $v0, $s1, 0xE
    ctx->pc = 0x31db98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x31db9c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31db9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31dba0: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x31dba0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31dba4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31DBA4u;
    SET_GPR_U32(ctx, 31, 0x31DBACu);
    ctx->pc = 0x31DBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DBA4u;
    // 0x31dba8: 0x24050031  addiu       $a1, $zero, 0x31 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31DBA4u, 0x31DBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DBACu;
label_31dbac:
    // 0x31dbac: 0x7ba200e0  lq          $v0, 0xE0($sp)
    ctx->pc = 0x31dbacu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x31dbb0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x31dbb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x31dbb4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x31dbb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x31dbb8: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x31dbb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x31dbbc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31dbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31dbc0: 0x247008d8  addiu       $s0, $v1, 0x8D8
    ctx->pc = 0x31dbc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 2264));
    // 0x31dbc4: 0x8c6308d8  lw          $v1, 0x8D8($v1)
    ctx->pc = 0x31dbc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 2264)));
    // 0x31dbc8: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x31DBC8u;
    {
        const bool branch_taken_0x31dbc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x31DBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DBC8u;
        // 0x31dbcc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31dbc8) {
            ctx->pc = 0x31DBE0u;
            goto label_31dbe0;
        }
    }
    ctx->pc = 0x31DBD0u;
    // 0x31dbd0: 0x2aa1000e  slti        $at, $s5, 0xE
    ctx->pc = 0x31dbd0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x31dbd4: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x31DBD4u;
    {
        const bool branch_taken_0x31dbd4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x31dbd4) {
            ctx->pc = 0x31DBE0u;
            goto label_31dbe0;
        }
    }
    ctx->pc = 0x31DBDCu;
    // 0x31dbdc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x31dbdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31dbe0:
    // 0x31dbe0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31dbe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31dbe4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31DBE4u;
    SET_GPR_U32(ctx, 31, 0x31DBECu);
    ctx->pc = 0x31DBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DBE4u;
    // 0x31dbe8: 0x24050032  addiu       $a1, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31DBE4u, 0x31DBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DBECu;
label_31dbec:
    // 0x31dbec: 0x3aa2000d  xori        $v0, $s5, 0xD
    ctx->pc = 0x31dbecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) ^ (uint64_t)(uint16_t)13);
    // 0x31dbf0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31dbf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31dbf4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31dbf4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31dbf8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31DBF8u;
    SET_GPR_U32(ctx, 31, 0x31DC00u);
    ctx->pc = 0x31DBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DBF8u;
    // 0x31dbfc: 0x24050033  addiu       $a1, $zero, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31DBF8u, 0x31DC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DC00u;
label_31dc00:
    // 0x31dc00: 0x2aa6000d  slti        $a2, $s5, 0xD
    ctx->pc = 0x31dc00u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x31dc04: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31dc04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31dc08: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31DC08u;
    SET_GPR_U32(ctx, 31, 0x31DC10u);
    ctx->pc = 0x31DC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DC08u;
    // 0x31dc0c: 0x24050034  addiu       $a1, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31DC08u, 0x31DC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DC10u;
label_31dc10:
    // 0x31dc10: 0x2a26000d  slti        $a2, $s1, 0xD
    ctx->pc = 0x31dc10u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x31dc14: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31dc14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31dc18: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31DC18u;
    SET_GPR_U32(ctx, 31, 0x31DC20u);
    ctx->pc = 0x31DC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DC18u;
    // 0x31dc1c: 0x24050035  addiu       $a1, $zero, 0x35 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31DC18u, 0x31DC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DC20u;
label_31dc20:
    // 0x31dc20: 0x2aa2000e  slti        $v0, $s5, 0xE
    ctx->pc = 0x31dc20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x31dc24: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x31dc24u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31dc28: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x31DC28u;
    {
        const bool branch_taken_0x31dc28 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31dc28) {
            ctx->pc = 0x31DC3Cu;
            goto label_31dc3c;
        }
    }
    ctx->pc = 0x31DC30u;
    // 0x31dc30: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x31dc30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x31dc34: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x31dc34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31dc38: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x31dc38u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_31dc3c:
    // 0x31dc3c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31dc3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31dc40: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31DC40u;
    SET_GPR_U32(ctx, 31, 0x31DC48u);
    ctx->pc = 0x31DC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DC40u;
    // 0x31dc44: 0x24050036  addiu       $a1, $zero, 0x36 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31DC40u, 0x31DC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DC48u;
label_31dc48:
    // 0x31dc48: 0x3aa2000d  xori        $v0, $s5, 0xD
    ctx->pc = 0x31dc48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) ^ (uint64_t)(uint16_t)13);
    // 0x31dc4c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31dc4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31dc50: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31dc50u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31dc54: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31DC54u;
    SET_GPR_U32(ctx, 31, 0x31DC5Cu);
    ctx->pc = 0x31DC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DC54u;
    // 0x31dc58: 0x24050037  addiu       $a1, $zero, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31DC54u, 0x31DC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DC5Cu;
label_31dc5c:
    // 0x31dc5c: 0x2aa6000d  slti        $a2, $s5, 0xD
    ctx->pc = 0x31dc5cu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x31dc60: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x31DC60u;
    {
        const bool branch_taken_0x31dc60 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31dc60) {
            ctx->pc = 0x31DC74u;
            goto label_31dc74;
        }
    }
    ctx->pc = 0x31DC68u;
    // 0x31dc68: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x31dc68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x31dc6c: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x31dc6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x31dc70: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31dc70u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_31dc74:
    // 0x31dc74: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31dc74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31dc78: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31DC78u;
    SET_GPR_U32(ctx, 31, 0x31DC80u);
    ctx->pc = 0x31DC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DC78u;
    // 0x31dc7c: 0x24050038  addiu       $a1, $zero, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31DC78u, 0x31DC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DC80u;
label_31dc80:
    // 0x31dc80: 0x3a22000d  xori        $v0, $s1, 0xD
    ctx->pc = 0x31dc80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)13);
    // 0x31dc84: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31dc84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31dc88: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31dc88u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31dc8c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31DC8Cu;
    SET_GPR_U32(ctx, 31, 0x31DC94u);
    ctx->pc = 0x31DC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DC8Cu;
    // 0x31dc90: 0x24050039  addiu       $a1, $zero, 0x39 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31DC8Cu, 0x31DC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DC94u;
label_31dc94:
    // 0x31dc94: 0x2a22000e  slti        $v0, $s1, 0xE
    ctx->pc = 0x31dc94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x31dc98: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31dc98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31dc9c: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x31dc9cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31dca0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31DCA0u;
    SET_GPR_U32(ctx, 31, 0x31DCA8u);
    ctx->pc = 0x31DCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DCA0u;
    // 0x31dca4: 0x2405003a  addiu       $a1, $zero, 0x3A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31DCA0u, 0x31DCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DCA8u;
label_31dca8:
    // 0x31dca8: 0x8fa60140  lw          $a2, 0x140($sp)
    ctx->pc = 0x31dca8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x31dcac: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31dcacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31dcb0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31DCB0u;
    SET_GPR_U32(ctx, 31, 0x31DCB8u);
    ctx->pc = 0x31DCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DCB0u;
    // 0x31dcb4: 0x2405003b  addiu       $a1, $zero, 0x3B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31DCB0u, 0x31DCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DCB8u;
label_31dcb8:
    // 0x31dcb8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31dcb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31dcbc: 0x2405003c  addiu       $a1, $zero, 0x3C
    ctx->pc = 0x31dcbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x31dcc0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31DCC0u;
    SET_GPR_U32(ctx, 31, 0x31DCC8u);
    ctx->pc = 0x31DCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DCC0u;
    // 0x31dcc4: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31DCC0u, 0x31DCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DCC8u;
label_31dcc8:
    // 0x31dcc8: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x31dcc8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x31dccc: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x31dcccu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x31dcd0: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x31DCD0u;
    {
        const bool branch_taken_0x31dcd0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31dcd0) {
            ctx->pc = 0x31DCE0u;
            goto label_31dce0;
        }
    }
    ctx->pc = 0x31DCD8u;
    // 0x31dcd8: 0x2a22000e  slti        $v0, $s1, 0xE
    ctx->pc = 0x31dcd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x31dcdc: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x31dcdcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_31dce0:
    // 0x31dce0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31dce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31dce4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31DCE4u;
    SET_GPR_U32(ctx, 31, 0x31DCECu);
    ctx->pc = 0x31DCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DCE4u;
    // 0x31dce8: 0x2405003e  addiu       $a1, $zero, 0x3E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31DCE4u, 0x31DCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DCECu;
label_31dcec:
    // 0x31dcec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31dcecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31dcf0: 0x2405003f  addiu       $a1, $zero, 0x3F
    ctx->pc = 0x31dcf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x31dcf4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31DCF4u;
    SET_GPR_U32(ctx, 31, 0x31DCFCu);
    ctx->pc = 0x31DCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DCF4u;
    // 0x31dcf8: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31DCF4u, 0x31DCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DCFCu;
label_31dcfc:
    // 0x31dcfc: 0x3a220010  xori        $v0, $s1, 0x10
    ctx->pc = 0x31dcfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)16);
    // 0x31dd00: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31dd00u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31dd04: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x31DD04u;
    {
        const bool branch_taken_0x31dd04 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31dd04) {
            ctx->pc = 0x31DD24u;
            goto label_31dd24;
        }
    }
    ctx->pc = 0x31DD0Cu;
    // 0x31dd0c: 0x8fa20150  lw          $v0, 0x150($sp)
    ctx->pc = 0x31dd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x31dd10: 0x90430037  lbu         $v1, 0x37($v0)
    ctx->pc = 0x31dd10u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 55)));
    // 0x31dd14: 0x7ba200e0  lq          $v0, 0xE0($sp)
    ctx->pc = 0x31dd14u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x31dd18: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x31dd18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x31dd1c: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x31dd1cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x31dd20: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x31dd20u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_31dd24:
    // 0x31dd24: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31dd24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31dd28: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31DD28u;
    SET_GPR_U32(ctx, 31, 0x31DD30u);
    ctx->pc = 0x31DD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DD28u;
    // 0x31dd2c: 0x24050041  addiu       $a1, $zero, 0x41 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31DD28u, 0x31DD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DD30u;
label_31dd30:
    // 0x31dd30: 0x3a220010  xori        $v0, $s1, 0x10
    ctx->pc = 0x31dd30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)16);
    // 0x31dd34: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31dd34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31dd38: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31dd38u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31dd3c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31DD3Cu;
    SET_GPR_U32(ctx, 31, 0x31DD44u);
    ctx->pc = 0x31DD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DD3Cu;
    // 0x31dd40: 0x24050042  addiu       $a1, $zero, 0x42 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31DD3Cu, 0x31DD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DD44u;
label_31dd44:
    // 0x31dd44: 0x3a220011  xori        $v0, $s1, 0x11
    ctx->pc = 0x31dd44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)17);
    // 0x31dd48: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31dd48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31dd4c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31dd4cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31dd50: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31DD50u;
    SET_GPR_U32(ctx, 31, 0x31DD58u);
    ctx->pc = 0x31DD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DD50u;
    // 0x31dd54: 0x24050043  addiu       $a1, $zero, 0x43 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31DD50u, 0x31DD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DD58u;
label_31dd58:
    // 0x31dd58: 0x3a220012  xori        $v0, $s1, 0x12
    ctx->pc = 0x31dd58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)18);
    // 0x31dd5c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31dd5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31dd60: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31dd60u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31dd64: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31DD64u;
    SET_GPR_U32(ctx, 31, 0x31DD6Cu);
    ctx->pc = 0x31DD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DD64u;
    // 0x31dd68: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31DD64u, 0x31DD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DD6Cu;
label_31dd6c:
    // 0x31dd6c: 0x3a220013  xori        $v0, $s1, 0x13
    ctx->pc = 0x31dd6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)19);
    // 0x31dd70: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31dd70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31dd74: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31dd74u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31dd78: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31DD78u;
    SET_GPR_U32(ctx, 31, 0x31DD80u);
    ctx->pc = 0x31DD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DD78u;
    // 0x31dd7c: 0x24050045  addiu       $a1, $zero, 0x45 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31DD78u, 0x31DD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DD80u;
label_31dd80:
    // 0x31dd80: 0x2a220014  slti        $v0, $s1, 0x14
    ctx->pc = 0x31dd80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x31dd84: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31dd84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31dd88: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x31dd88u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31dd8c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31DD8Cu;
    SET_GPR_U32(ctx, 31, 0x31DD94u);
    ctx->pc = 0x31DD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DD8Cu;
    // 0x31dd90: 0x24050046  addiu       $a1, $zero, 0x46 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31DD8Cu, 0x31DD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DD94u;
label_31dd94:
    // 0x31dd94: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31dd94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31dd98: 0xc0c2974  jal         func_30A5D0
    ctx->pc = 0x31DD98u;
    SET_GPR_U32(ctx, 31, 0x31DDA0u);
    ctx->pc = 0x31DD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DD98u;
    // 0x31dd9c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A5D0u, 0x31DD98u, 0x31DDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DDA0u;
label_31dda0:
    // 0x31dda0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x31dda0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31dda4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31dda4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31dda8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31DDA8u;
    SET_GPR_U32(ctx, 31, 0x31DDB0u);
    ctx->pc = 0x31DDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DDA8u;
    // 0x31ddac: 0x24050048  addiu       $a1, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31DDA8u, 0x31DDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DDB0u;
label_31ddb0:
    // 0x31ddb0: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x31ddb0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x31ddb4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31ddb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ddb8: 0x24050049  addiu       $a1, $zero, 0x49
    ctx->pc = 0x31ddb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x31ddbc: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x31ddbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x31ddc0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31DDC0u;
    SET_GPR_U32(ctx, 31, 0x31DDC8u);
    ctx->pc = 0x31DDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DDC0u;
    // 0x31ddc4: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31DDC0u, 0x31DDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DDC8u;
label_31ddc8:
    // 0x31ddc8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31ddc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ddcc: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x31DDCCu;
    SET_GPR_U32(ctx, 31, 0x31DDD4u);
    ctx->pc = 0x31DDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DDCCu;
    // 0x31ddd0: 0x24050049  addiu       $a1, $zero, 0x49 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x31DDCCu, 0x31DDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DDD4u;
label_31ddd4:
    // 0x31ddd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31ddd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ddd8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31ddd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31dddc: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x31DDDCu;
    SET_GPR_U32(ctx, 31, 0x31DDE4u);
    ctx->pc = 0x31DDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DDDCu;
    // 0x31dde0: 0x24050048  addiu       $a1, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x31DDDCu, 0x31DDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DDE4u;
label_31dde4:
    // 0x31dde4: 0x2023025  or          $a2, $s0, $v0
    ctx->pc = 0x31dde4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x31dde8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31dde8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ddec: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31DDECu;
    SET_GPR_U32(ctx, 31, 0x31DDF4u);
    ctx->pc = 0x31DDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DDECu;
    // 0x31ddf0: 0x24050047  addiu       $a1, $zero, 0x47 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31DDECu, 0x31DDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DDF4u;
label_31ddf4:
    // 0x31ddf4: 0x2a26000d  slti        $a2, $s1, 0xD
    ctx->pc = 0x31ddf4u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x31ddf8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31ddf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ddfc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31DDFCu;
    SET_GPR_U32(ctx, 31, 0x31DE04u);
    ctx->pc = 0x31DE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DDFCu;
    // 0x31de00: 0x2405004b  addiu       $a1, $zero, 0x4B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31DDFCu, 0x31DE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DE04u;
label_31de04:
    // 0x31de04: 0x3a220007  xori        $v0, $s1, 0x7
    ctx->pc = 0x31de04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)7);
    // 0x31de08: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31de08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31de0c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31de0cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31de10: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31DE10u;
    SET_GPR_U32(ctx, 31, 0x31DE18u);
    ctx->pc = 0x31DE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DE10u;
    // 0x31de14: 0x2405004c  addiu       $a1, $zero, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31DE10u, 0x31DE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DE18u;
label_31de18:
    // 0x31de18: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x31de18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31de1c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31de1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31de20: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31DE20u;
    SET_GPR_U32(ctx, 31, 0x31DE28u);
    ctx->pc = 0x31DE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DE20u;
    // 0x31de24: 0x2405004d  addiu       $a1, $zero, 0x4D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31DE20u, 0x31DE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DE28u;
label_31de28:
    // 0x31de28: 0x8fa30140  lw          $v1, 0x140($sp)
    ctx->pc = 0x31de28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x31de2c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31de2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31de30: 0x8fa20110  lw          $v0, 0x110($sp)
    ctx->pc = 0x31de30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x31de34: 0x2405004e  addiu       $a1, $zero, 0x4E
    ctx->pc = 0x31de34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x31de38: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31DE38u;
    SET_GPR_U32(ctx, 31, 0x31DE40u);
    ctx->pc = 0x31DE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DE38u;
    // 0x31de3c: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31DE38u, 0x31DE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DE40u;
label_31de40:
    // 0x31de40: 0x7ba300b0  lq          $v1, 0xB0($sp)
    ctx->pc = 0x31de40u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x31de44: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31de44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31de48: 0x8fa20110  lw          $v0, 0x110($sp)
    ctx->pc = 0x31de48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x31de4c: 0x2405004f  addiu       $a1, $zero, 0x4F
    ctx->pc = 0x31de4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x31de50: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31DE50u;
    SET_GPR_U32(ctx, 31, 0x31DE58u);
    ctx->pc = 0x31DE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DE50u;
    // 0x31de54: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31DE50u, 0x31DE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DE58u;
label_31de58:
    // 0x31de58: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x31DE58u;
    {
        const bool branch_taken_0x31de58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31DE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DE58u;
        // 0x31de5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31de58) {
            ctx->pc = 0x31DE70u;
            goto label_31de70;
        }
    }
    ctx->pc = 0x31DE60u;
label_31de60:
    // 0x31de60: 0x1080ff26  beqz        $a0, . + 4 + (-0xDA << 2)
    ctx->pc = 0x31DE60u;
    {
        const bool branch_taken_0x31de60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x31de60) {
            ctx->pc = 0x31DAFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31dafc;
        }
    }
    ctx->pc = 0x31DE68u;
    // 0x31de68: 0x1000ff21  b           . + 4 + (-0xDF << 2)
    ctx->pc = 0x31DE68u;
    {
        const bool branch_taken_0x31de68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31DE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DE68u;
        // 0x31de6c: 0x2a21000e  slti        $at, $s1, 0xE (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)14) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31de68) {
            ctx->pc = 0x31DAF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31daf0;
        }
    }
    ctx->pc = 0x31DE70u;
label_31de70:
    // 0x31de70: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x31de70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x31de74: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x31de74u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x31de78: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x31de78u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x31de7c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x31de7cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x31de80: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x31de80u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x31de84: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x31de84u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x31de88: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x31de88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x31de8c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x31de8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31de90: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31de90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31de94: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x31de94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31de98: 0x3e00008  jr          $ra
    ctx->pc = 0x31DE98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31DE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DE98u;
        // 0x31de9c: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31DE98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31DEA0u;
}
