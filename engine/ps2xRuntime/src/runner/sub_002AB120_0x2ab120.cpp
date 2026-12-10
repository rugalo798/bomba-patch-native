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

// Function: sub_002AB120
// Address: 0x2ab120 - 0x2ab510
void sub_002AB120_0x2ab120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AB120_0x2ab120");
#endif

    switch (ctx->pc) {
        case 0x2ab154u: goto label_2ab154;
        case 0x2ab16cu: goto label_2ab16c;
        case 0x2ab184u: goto label_2ab184;
        case 0x2ab198u: goto label_2ab198;
        case 0x2ab21cu: goto label_2ab21c;
        case 0x2ab248u: goto label_2ab248;
        case 0x2ab260u: goto label_2ab260;
        case 0x2ab284u: goto label_2ab284;
        case 0x2ab2a0u: goto label_2ab2a0;
        case 0x2ab2b8u: goto label_2ab2b8;
        case 0x2ab2d0u: goto label_2ab2d0;
        case 0x2ab2e8u: goto label_2ab2e8;
        case 0x2ab300u: goto label_2ab300;
        case 0x2ab318u: goto label_2ab318;
        case 0x2ab330u: goto label_2ab330;
        case 0x2ab348u: goto label_2ab348;
        case 0x2ab360u: goto label_2ab360;
        case 0x2ab378u: goto label_2ab378;
        case 0x2ab390u: goto label_2ab390;
        case 0x2ab3a8u: goto label_2ab3a8;
        case 0x2ab3ccu: goto label_2ab3cc;
        case 0x2ab3e8u: goto label_2ab3e8;
        case 0x2ab440u: goto label_2ab440;
        case 0x2ab448u: goto label_2ab448;
        case 0x2ab45cu: goto label_2ab45c;
        case 0x2ab46cu: goto label_2ab46c;
        case 0x2ab478u: goto label_2ab478;
        case 0x2ab480u: goto label_2ab480;
        case 0x2ab488u: goto label_2ab488;
        case 0x2ab490u: goto label_2ab490;
        case 0x2ab498u: goto label_2ab498;
        case 0x2ab4a0u: goto label_2ab4a0;
        case 0x2ab4a8u: goto label_2ab4a8;
        case 0x2ab4b0u: goto label_2ab4b0;
        case 0x2ab4b8u: goto label_2ab4b8;
        case 0x2ab4c0u: goto label_2ab4c0;
        case 0x2ab4c8u: goto label_2ab4c8;
        case 0x2ab4d0u: goto label_2ab4d0;
        case 0x2ab4e4u: goto label_2ab4e4;
        case 0x2ab4ecu: goto label_2ab4ec;
        default: break;
    }

    ctx->pc = 0x2ab120u;

    // 0x2ab120: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2ab120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2ab124: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x2ab124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x2ab128: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2ab128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2ab12c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2ab12cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2ab130: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2ab130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2ab134: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ab134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2ab138: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2ab138u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab13c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ab13cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ab140: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2ab140u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab144: 0x1240001a  beqz        $s2, . + 4 + (0x1A << 2)
    ctx->pc = 0x2AB144u;
    {
        const bool branch_taken_0x2ab144 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AB148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB144u;
        // 0x2ab148: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab144) {
            ctx->pc = 0x2AB1B0u;
            goto label_2ab1b0;
        }
    }
    ctx->pc = 0x2AB14Cu;
    // 0x2ab14c: 0xc2f88d4  jal         func_BE2350
    ctx->pc = 0x2AB14Cu;
    SET_GPR_U32(ctx, 31, 0x2AB154u);
    ctx->pc = 0xBE2350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE2350u, 0x2AB14Cu, 0x2AB154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB154u;
label_2ab154:
    // 0x2ab154: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x2ab154u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x2ab158: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x2ab158u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ab15c: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x2ab15cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2ab160: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x2AB160u;
    {
        const bool branch_taken_0x2ab160 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AB164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB160u;
        // 0x2ab164: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab160) {
            ctx->pc = 0x2AB1B0u;
            goto label_2ab1b0;
        }
    }
    ctx->pc = 0x2AB168u;
    // 0x2ab168: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x2ab168u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_2ab16c:
    // 0x2ab16c: 0x251a821  addu        $s5, $s2, $s1
    ctx->pc = 0x2ab16cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x2ab170: 0x326500ff  andi        $a1, $s3, 0xFF
    ctx->pc = 0x2ab170u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x2ab174: 0x92b4000b  lbu         $s4, 0xB($s5)
    ctx->pc = 0x2ab174u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 11)));
    // 0x2ab178: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ab178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab17c: 0xc2f6fc0  jal         func_BDBF00
    ctx->pc = 0x2AB17Cu;
    SET_GPR_U32(ctx, 31, 0x2AB184u);
    ctx->pc = 0x2AB180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB17Cu;
    // 0x2ab180: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDBF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDBF00u, 0x2AB17Cu, 0x2AB184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB184u;
label_2ab184:
    // 0x2ab184: 0x92a20000  lbu         $v0, 0x0($s5)
    ctx->pc = 0x2ab184u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x2ab188: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2ab188u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab18c: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x2ab18cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x2ab190: 0xc2f6f8c  jal         func_BDBE30
    ctx->pc = 0x2AB190u;
    SET_GPR_U32(ctx, 31, 0x2AB198u);
    ctx->pc = 0x2AB194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB190u;
    // 0x2ab194: 0x3045001f  andi        $a1, $v0, 0x1F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDBE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDBE30u, 0x2AB190u, 0x2AB198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB198u;
label_2ab198:
    // 0x2ab198: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x2ab198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x2ab19c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2ab19cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2ab1a0: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x2ab1a0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2ab1a4: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x2AB1A4u;
    {
        const bool branch_taken_0x2ab1a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ab1a4) {
            ctx->pc = 0x2AB16Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ab16c;
        }
    }
    ctx->pc = 0x2AB1ACu;
    // 0x2ab1ac: 0x0  nop
    ctx->pc = 0x2ab1acu;
    // NOP
label_2ab1b0:
    // 0x2ab1b0: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2ab1b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2ab1b4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2ab1b4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2ab1b8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2ab1b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2ab1bc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2ab1bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ab1c0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ab1c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ab1c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ab1c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ab1c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ab1c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ab1cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2AB1CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AB1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB1CCu;
        // 0x2ab1d0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AB1CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AB1D4u;
    // 0x2ab1d4: 0x0  nop
    ctx->pc = 0x2ab1d4u;
    // NOP
    // 0x2ab1d8: 0x0  nop
    ctx->pc = 0x2ab1d8u;
    // NOP
    // 0x2ab1dc: 0x0  nop
    ctx->pc = 0x2ab1dcu;
    // NOP
    // 0x2ab1e0: 0x82f7274  j           func_BDC9D0
    ctx->pc = 0x2AB1E0u;
    ctx->pc = 0xBDC9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDC9D0u, 0x2AB1E0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2AB1E8u;
    // 0x2ab1e8: 0x0  nop
    ctx->pc = 0x2ab1e8u;
    // NOP
    // 0x2ab1ec: 0x0  nop
    ctx->pc = 0x2ab1ecu;
    // NOP
    // 0x2ab1f0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2ab1f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2ab1f4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2ab1f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2ab1f8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ab1f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2ab1fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ab1fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ab200: 0x2792a008  addiu       $s2, $gp, -0x5FF8
    ctx->pc = 0x2ab200u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942728));
    // 0x2ab204: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2ab204u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab208: 0x12200078  beqz        $s1, . + 4 + (0x78 << 2)
    ctx->pc = 0x2AB208u;
    {
        const bool branch_taken_0x2ab208 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AB20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB208u;
        // 0x2ab20c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab208) {
            ctx->pc = 0x2AB3ECu;
            goto label_2ab3ec;
        }
    }
    ctx->pc = 0x2AB210u;
    // 0x2ab210: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x2ab210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2ab214: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2AB214u;
    {
        const bool branch_taken_0x2ab214 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AB218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB214u;
        // 0x2ab218: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab214) {
            ctx->pc = 0x2AB238u;
            goto label_2ab238;
        }
    }
    ctx->pc = 0x2AB21Cu;
label_2ab21c:
    // 0x2ab21c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2ab21cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2ab220: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2ab220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2ab224: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2ab224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2ab228: 0x0  nop
    ctx->pc = 0x2ab228u;
    // NOP
    // 0x2ab22c: 0x0  nop
    ctx->pc = 0x2ab22cu;
    // NOP
    // 0x2ab230: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2AB230u;
    {
        const bool branch_taken_0x2ab230 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ab230) {
            ctx->pc = 0x2AB21Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ab21c;
        }
    }
    ctx->pc = 0x2AB238u;
label_2ab238:
    // 0x2ab238: 0x27a4006c  addiu       $a0, $sp, 0x6C
    ctx->pc = 0x2ab238u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x2ab23c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2ab23cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab240: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2AB240u;
    SET_GPR_U32(ctx, 31, 0x2AB248u);
    ctx->pc = 0x2AB244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB240u;
    // 0x2ab244: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2AB240u, 0x2AB248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB248u;
label_2ab248:
    // 0x2ab248: 0x8fa2006c  lw          $v0, 0x6C($sp)
    ctx->pc = 0x2ab248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x2ab24c: 0x26300004  addiu       $s0, $s1, 0x4
    ctx->pc = 0x2ab24cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x2ab250: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x2ab250u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2ab254: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2ab254u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab258: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2AB258u;
    SET_GPR_U32(ctx, 31, 0x2AB260u);
    ctx->pc = 0x2AB25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB258u;
    // 0x2ab25c: 0x23040  sll         $a2, $v0, 1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2AB258u, 0x2AB260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB260u;
label_2ab260:
    // 0x2ab260: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2ab260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2ab264: 0x8fa3006c  lw          $v1, 0x6C($sp)
    ctx->pc = 0x2ab264u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x2ab268: 0x24510001  addiu       $s1, $v0, 0x1
    ctx->pc = 0x2ab268u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2ab26c: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x2ab26cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x2ab270: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2ab270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2ab274: 0x94450040  lhu         $a1, 0x40($v0)
    ctx->pc = 0x2ab274u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x2ab278: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2ab278u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2ab27c: 0xc2f8a94  jal         func_BE2A50
    ctx->pc = 0x2AB27Cu;
    SET_GPR_U32(ctx, 31, 0x2AB284u);
    ctx->pc = 0x2AB280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB27Cu;
    // 0x2ab280: 0x2022021  addu        $a0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE2A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE2A50u, 0x2AB27Cu, 0x2AB284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB284u;
label_2ab284:
    // 0x2ab284: 0x26300001  addiu       $s0, $s1, 0x1
    ctx->pc = 0x2ab284u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2ab288: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2ab288u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab28c: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x2ab28cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2ab290: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2ab290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2ab294: 0x94450040  lhu         $a1, 0x40($v0)
    ctx->pc = 0x2ab294u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x2ab298: 0xc2f88a4  jal         func_BE2290
    ctx->pc = 0x2AB298u;
    SET_GPR_U32(ctx, 31, 0x2AB2A0u);
    ctx->pc = 0x2AB29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB298u;
    // 0x2ab29c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE2290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE2290u, 0x2AB298u, 0x2AB2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB2A0u;
label_2ab2a0:
    // 0x2ab2a0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2ab2a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2ab2a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2ab2a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab2a8: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x2ab2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2ab2ac: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2ab2acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2ab2b0: 0xc2f8610  jal         func_BE1840
    ctx->pc = 0x2AB2B0u;
    SET_GPR_U32(ctx, 31, 0x2AB2B8u);
    ctx->pc = 0x2AB2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB2B0u;
    // 0x2ab2b4: 0x94450040  lhu         $a1, 0x40($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE1840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE1840u, 0x2AB2B0u, 0x2AB2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB2B8u;
label_2ab2b8:
    // 0x2ab2b8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2ab2b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2ab2bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2ab2bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab2c0: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x2ab2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2ab2c4: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2ab2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2ab2c8: 0xc2f8284  jal         func_BE0A10
    ctx->pc = 0x2AB2C8u;
    SET_GPR_U32(ctx, 31, 0x2AB2D0u);
    ctx->pc = 0x2AB2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB2C8u;
    // 0x2ab2cc: 0x94450040  lhu         $a1, 0x40($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE0A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE0A10u, 0x2AB2C8u, 0x2AB2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB2D0u;
label_2ab2d0:
    // 0x2ab2d0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2ab2d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2ab2d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2ab2d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab2d8: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x2ab2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2ab2dc: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2ab2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2ab2e0: 0xc2f7ecc  jal         func_BDFB30
    ctx->pc = 0x2AB2E0u;
    SET_GPR_U32(ctx, 31, 0x2AB2E8u);
    ctx->pc = 0x2AB2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB2E0u;
    // 0x2ab2e4: 0x94450040  lhu         $a1, 0x40($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDFB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDFB30u, 0x2AB2E0u, 0x2AB2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB2E8u;
label_2ab2e8:
    // 0x2ab2e8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2ab2e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2ab2ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2ab2ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab2f0: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x2ab2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2ab2f4: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2ab2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2ab2f8: 0xc2f87e8  jal         func_BE1FA0
    ctx->pc = 0x2AB2F8u;
    SET_GPR_U32(ctx, 31, 0x2AB300u);
    ctx->pc = 0x2AB2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB2F8u;
    // 0x2ab2fc: 0x94450040  lhu         $a1, 0x40($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE1FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE1FA0u, 0x2AB2F8u, 0x2AB300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB300u;
label_2ab300:
    // 0x2ab300: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2ab300u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2ab304: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2ab304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab308: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x2ab308u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2ab30c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2ab30cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2ab310: 0xc2f7608  jal         func_BDD820
    ctx->pc = 0x2AB310u;
    SET_GPR_U32(ctx, 31, 0x2AB318u);
    ctx->pc = 0x2AB314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB310u;
    // 0x2ab314: 0x94450040  lhu         $a1, 0x40($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD820u, 0x2AB310u, 0x2AB318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB318u;
label_2ab318:
    // 0x2ab318: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2ab318u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2ab31c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2ab31cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab320: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x2ab320u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2ab324: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2ab324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2ab328: 0xc2f7aec  jal         func_BDEBB0
    ctx->pc = 0x2AB328u;
    SET_GPR_U32(ctx, 31, 0x2AB330u);
    ctx->pc = 0x2AB32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB328u;
    // 0x2ab32c: 0x94450040  lhu         $a1, 0x40($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDEBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDEBB0u, 0x2AB328u, 0x2AB330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB330u;
label_2ab330:
    // 0x2ab330: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2ab330u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2ab334: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2ab334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab338: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x2ab338u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2ab33c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2ab33cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2ab340: 0xc2f7290  jal         func_BDCA40
    ctx->pc = 0x2AB340u;
    SET_GPR_U32(ctx, 31, 0x2AB348u);
    ctx->pc = 0x2AB344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB340u;
    // 0x2ab344: 0x94450040  lhu         $a1, 0x40($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCA40u, 0x2AB340u, 0x2AB348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB348u;
label_2ab348:
    // 0x2ab348: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2ab348u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2ab34c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2ab34cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab350: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x2ab350u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2ab354: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2ab354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2ab358: 0xc2f6e94  jal         func_BDBA50
    ctx->pc = 0x2AB358u;
    SET_GPR_U32(ctx, 31, 0x2AB360u);
    ctx->pc = 0x2AB35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB358u;
    // 0x2ab35c: 0x94450040  lhu         $a1, 0x40($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDBA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDBA50u, 0x2AB358u, 0x2AB360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB360u;
label_2ab360:
    // 0x2ab360: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2ab360u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2ab364: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2ab364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab368: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x2ab368u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2ab36c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2ab36cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2ab370: 0xc2f67ec  jal         func_BD9FB0
    ctx->pc = 0x2AB370u;
    SET_GPR_U32(ctx, 31, 0x2AB378u);
    ctx->pc = 0x2AB374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB370u;
    // 0x2ab374: 0x94450040  lhu         $a1, 0x40($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBD9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBD9FB0u, 0x2AB370u, 0x2AB378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB378u;
label_2ab378:
    // 0x2ab378: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2ab378u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2ab37c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2ab37cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab380: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x2ab380u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2ab384: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2ab384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2ab388: 0xc2faf88  jal         func_BEBE20
    ctx->pc = 0x2AB388u;
    SET_GPR_U32(ctx, 31, 0x2AB390u);
    ctx->pc = 0x2AB38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB388u;
    // 0x2ab38c: 0x94450040  lhu         $a1, 0x40($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBEBE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBEBE20u, 0x2AB388u, 0x2AB390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB390u;
label_2ab390:
    // 0x2ab390: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2ab390u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2ab394: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2ab394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab398: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x2ab398u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2ab39c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2ab39cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2ab3a0: 0xc2f6314  jal         func_BD8C50
    ctx->pc = 0x2AB3A0u;
    SET_GPR_U32(ctx, 31, 0x2AB3A8u);
    ctx->pc = 0x2AB3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB3A0u;
    // 0x2ab3a4: 0x94450040  lhu         $a1, 0x40($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBD8C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBD8C50u, 0x2AB3A0u, 0x2AB3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB3A8u;
label_2ab3a8:
    // 0x2ab3a8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2ab3a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab3ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2ab3acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab3b0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x2ab3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2ab3b4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2ab3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2ab3b8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2ab3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2ab3bc: 0x24520040  addiu       $s2, $v0, 0x40
    ctx->pc = 0x2ab3bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x2ab3c0: 0x96460000  lhu         $a2, 0x0($s2)
    ctx->pc = 0x2ab3c0u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2ab3c4: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2AB3C4u;
    SET_GPR_U32(ctx, 31, 0x2AB3CCu);
    ctx->pc = 0x2AB3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB3C4u;
    // 0x2ab3c8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2AB3C4u, 0x2AB3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB3CCu;
label_2ab3cc:
    // 0x2ab3cc: 0x26020002  addiu       $v0, $s0, 0x2
    ctx->pc = 0x2ab3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x2ab3d0: 0x96430000  lhu         $v1, 0x0($s2)
    ctx->pc = 0x2ab3d0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2ab3d4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2ab3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2ab3d8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2ab3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2ab3dc: 0x94450040  lhu         $a1, 0x40($v0)
    ctx->pc = 0x2ab3dcu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x2ab3e0: 0xc307130  jal         func_C1C4C0
    ctx->pc = 0x2AB3E0u;
    SET_GPR_U32(ctx, 31, 0x2AB3E8u);
    ctx->pc = 0x2AB3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB3E0u;
    // 0x2ab3e4: 0x2232021  addu        $a0, $s1, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC1C4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC1C4C0u, 0x2AB3E0u, 0x2AB3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB3E8u;
label_2ab3e8:
    // 0x2ab3e8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2ab3e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ab3ec:
    // 0x2ab3ec: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2ab3ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab3f0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2ab3f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ab3f4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ab3f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ab3f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ab3f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ab3fc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ab3fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ab400: 0x3e00008  jr          $ra
    ctx->pc = 0x2AB400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AB404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB400u;
        // 0x2ab404: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AB400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AB408u;
    // 0x2ab408: 0x0  nop
    ctx->pc = 0x2ab408u;
    // NOP
    // 0x2ab40c: 0x0  nop
    ctx->pc = 0x2ab40cu;
    // NOP
    // 0x2ab410: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2ab410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2ab414: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2ab414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2ab418: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ab418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ab41c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ab41cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ab420: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2ab420u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab424: 0x12200032  beqz        $s1, . + 4 + (0x32 << 2)
    ctx->pc = 0x2AB424u;
    {
        const bool branch_taken_0x2ab424 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AB428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB424u;
        // 0x2ab428: 0x2790a008  addiu       $s0, $gp, -0x5FF8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942728));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab424) {
            ctx->pc = 0x2AB4F0u;
            goto label_2ab4f0;
        }
    }
    ctx->pc = 0x2AB42Cu;
    // 0x2ab42c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x2ab42cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2ab430: 0x27a5003c  addiu       $a1, $sp, 0x3C
    ctx->pc = 0x2ab430u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x2ab434: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x2ab434u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
    // 0x2ab438: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2AB438u;
    SET_GPR_U32(ctx, 31, 0x2AB440u);
    ctx->pc = 0x2AB43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB438u;
    // 0x2ab43c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2AB438u, 0x2AB440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB440u;
label_2ab440:
    // 0x2ab440: 0xc0aad44  jal         func_2AB510
    ctx->pc = 0x2AB440u;
    SET_GPR_U32(ctx, 31, 0x2AB448u);
    ctx->pc = 0x2AB444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB440u;
    // 0x2ab444: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AB510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AB510u, 0x2AB440u, 0x2AB448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB448u;
label_2ab448:
    // 0x2ab448: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2ab448u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab44c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ab44cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab450: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x2ab450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x2ab454: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2AB454u;
    SET_GPR_U32(ctx, 31, 0x2AB45Cu);
    ctx->pc = 0x2AB458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB454u;
    // 0x2ab458: 0x23040  sll         $a2, $v0, 1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2AB454u, 0x2AB45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB45Cu;
label_2ab45c:
    // 0x2ab45c: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x2ab45cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x2ab460: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2ab460u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2ab464: 0xc2f8aa8  jal         func_BE2AA0
    ctx->pc = 0x2AB464u;
    SET_GPR_U32(ctx, 31, 0x2AB46Cu);
    ctx->pc = 0x2AB468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB464u;
    // 0x2ab468: 0x2222021  addu        $a0, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE2AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE2AA0u, 0x2AB464u, 0x2AB46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB46Cu;
label_2ab46c:
    // 0x2ab46c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2ab46cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab470: 0xc2f88b8  jal         func_BE22E0
    ctx->pc = 0x2AB470u;
    SET_GPR_U32(ctx, 31, 0x2AB478u);
    ctx->pc = 0x2AB474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB470u;
    // 0x2ab474: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE22E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE22E0u, 0x2AB470u, 0x2AB478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB478u;
label_2ab478:
    // 0x2ab478: 0xc2f8624  jal         func_BE1890
    ctx->pc = 0x2AB478u;
    SET_GPR_U32(ctx, 31, 0x2AB480u);
    ctx->pc = 0x2AB47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB478u;
    // 0x2ab47c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE1890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE1890u, 0x2AB478u, 0x2AB480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB480u;
label_2ab480:
    // 0x2ab480: 0xc2f8298  jal         func_BE0A60
    ctx->pc = 0x2AB480u;
    SET_GPR_U32(ctx, 31, 0x2AB488u);
    ctx->pc = 0x2AB484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB480u;
    // 0x2ab484: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE0A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE0A60u, 0x2AB480u, 0x2AB488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB488u;
label_2ab488:
    // 0x2ab488: 0xc2f7ee0  jal         func_BDFB80
    ctx->pc = 0x2AB488u;
    SET_GPR_U32(ctx, 31, 0x2AB490u);
    ctx->pc = 0x2AB48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB488u;
    // 0x2ab48c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDFB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDFB80u, 0x2AB488u, 0x2AB490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB490u;
label_2ab490:
    // 0x2ab490: 0xc2f87fc  jal         func_BE1FF0
    ctx->pc = 0x2AB490u;
    SET_GPR_U32(ctx, 31, 0x2AB498u);
    ctx->pc = 0x2AB494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB490u;
    // 0x2ab494: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE1FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE1FF0u, 0x2AB490u, 0x2AB498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB498u;
label_2ab498:
    // 0x2ab498: 0xc2f761c  jal         func_BDD870
    ctx->pc = 0x2AB498u;
    SET_GPR_U32(ctx, 31, 0x2AB4A0u);
    ctx->pc = 0x2AB49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB498u;
    // 0x2ab49c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD870u, 0x2AB498u, 0x2AB4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB4A0u;
label_2ab4a0:
    // 0x2ab4a0: 0xc2f7b00  jal         func_BDEC00
    ctx->pc = 0x2AB4A0u;
    SET_GPR_U32(ctx, 31, 0x2AB4A8u);
    ctx->pc = 0x2AB4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB4A0u;
    // 0x2ab4a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDEC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDEC00u, 0x2AB4A0u, 0x2AB4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB4A8u;
label_2ab4a8:
    // 0x2ab4a8: 0xc2f72a8  jal         func_BDCAA0
    ctx->pc = 0x2AB4A8u;
    SET_GPR_U32(ctx, 31, 0x2AB4B0u);
    ctx->pc = 0x2AB4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB4A8u;
    // 0x2ab4ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCAA0u, 0x2AB4A8u, 0x2AB4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB4B0u;
label_2ab4b0:
    // 0x2ab4b0: 0xc2f6ea8  jal         func_BDBAA0
    ctx->pc = 0x2AB4B0u;
    SET_GPR_U32(ctx, 31, 0x2AB4B8u);
    ctx->pc = 0x2AB4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB4B0u;
    // 0x2ab4b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDBAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDBAA0u, 0x2AB4B0u, 0x2AB4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB4B8u;
label_2ab4b8:
    // 0x2ab4b8: 0xc2f67f0  jal         func_BD9FC0
    ctx->pc = 0x2AB4B8u;
    SET_GPR_U32(ctx, 31, 0x2AB4C0u);
    ctx->pc = 0x2AB4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB4B8u;
    // 0x2ab4bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBD9FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBD9FC0u, 0x2AB4B8u, 0x2AB4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB4C0u;
label_2ab4c0:
    // 0x2ab4c0: 0xc2faf9c  jal         func_BEBE70
    ctx->pc = 0x2AB4C0u;
    SET_GPR_U32(ctx, 31, 0x2AB4C8u);
    ctx->pc = 0x2AB4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB4C0u;
    // 0x2ab4c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBEBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBEBE70u, 0x2AB4C0u, 0x2AB4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB4C8u;
label_2ab4c8:
    // 0x2ab4c8: 0xc2f6328  jal         func_BD8CA0
    ctx->pc = 0x2AB4C8u;
    SET_GPR_U32(ctx, 31, 0x2AB4D0u);
    ctx->pc = 0x2AB4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB4C8u;
    // 0x2ab4cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBD8CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBD8CA0u, 0x2AB4C8u, 0x2AB4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB4D0u;
label_2ab4d0:
    // 0x2ab4d0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2ab4d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab4d4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2ab4d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab4d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ab4d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab4dc: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2AB4DCu;
    SET_GPR_U32(ctx, 31, 0x2AB4E4u);
    ctx->pc = 0x2AB4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB4DCu;
    // 0x2ab4e0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2AB4DCu, 0x2AB4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB4E4u;
label_2ab4e4:
    // 0x2ab4e4: 0xc307144  jal         func_C1C510
    ctx->pc = 0x2AB4E4u;
    SET_GPR_U32(ctx, 31, 0x2AB4ECu);
    ctx->pc = 0x2AB4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB4E4u;
    // 0x2ab4e8: 0x26240004  addiu       $a0, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC1C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC1C510u, 0x2AB4E4u, 0x2AB4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB4ECu;
label_2ab4ec:
    // 0x2ab4ec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2ab4ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ab4f0:
    // 0x2ab4f0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2ab4f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab4f4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2ab4f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ab4f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ab4f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ab4fc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ab4fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ab500: 0x3e00008  jr          $ra
    ctx->pc = 0x2AB500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AB504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB500u;
        // 0x2ab504: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AB500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AB508u;
    // 0x2ab508: 0x0  nop
    ctx->pc = 0x2ab508u;
    // NOP
    // 0x2ab50c: 0x0  nop
    ctx->pc = 0x2ab50cu;
    // NOP
    ctx->pc = 0x2ab510u;
}
