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

// Function: sub_002BA140
// Address: 0x2ba140 - 0x2ba810
void sub_002BA140_0x2ba140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BA140_0x2ba140");
#endif

    switch (ctx->pc) {
        case 0x2ba1a8u: goto label_2ba1a8;
        case 0x2ba1b4u: goto label_2ba1b4;
        case 0x2ba1dcu: goto label_2ba1dc;
        case 0x2ba1ecu: goto label_2ba1ec;
        case 0x2ba23cu: goto label_2ba23c;
        case 0x2ba26cu: goto label_2ba26c;
        case 0x2ba27cu: goto label_2ba27c;
        case 0x2ba294u: goto label_2ba294;
        case 0x2ba2a4u: goto label_2ba2a4;
        case 0x2ba2c8u: goto label_2ba2c8;
        case 0x2ba2f8u: goto label_2ba2f8;
        case 0x2ba33cu: goto label_2ba33c;
        case 0x2ba498u: goto label_2ba498;
        case 0x2ba524u: goto label_2ba524;
        case 0x2ba56cu: goto label_2ba56c;
        case 0x2ba574u: goto label_2ba574;
        case 0x2ba58cu: goto label_2ba58c;
        case 0x2ba5d0u: goto label_2ba5d0;
        case 0x2ba614u: goto label_2ba614;
        case 0x2ba668u: goto label_2ba668;
        case 0x2ba6bcu: goto label_2ba6bc;
        case 0x2ba6d0u: goto label_2ba6d0;
        case 0x2ba71cu: goto label_2ba71c;
        case 0x2ba730u: goto label_2ba730;
        case 0x2ba7b4u: goto label_2ba7b4;
        case 0x2ba7dcu: goto label_2ba7dc;
        default: break;
    }

    ctx->pc = 0x2ba140u;

    // 0x2ba140: 0x27bdfbd0  addiu       $sp, $sp, -0x430
    ctx->pc = 0x2ba140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966224));
    // 0x2ba144: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x2ba144u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2ba148: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x2ba148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x2ba14c: 0x7fbe00a0  sq          $fp, 0xA0($sp)
    ctx->pc = 0x2ba14cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 30));
    // 0x2ba150: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x2ba150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x2ba154: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x2ba154u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba158: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x2ba158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x2ba15c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x2ba15cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba160: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x2ba160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x2ba164: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x2ba164u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba168: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x2ba168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x2ba16c: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x2ba16cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba170: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x2ba170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x2ba174: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x2ba174u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba178: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2ba178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2ba17c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2ba17cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba180: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2ba180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2ba184: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2ba184u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba188: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2ba188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2ba18c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2ba18cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba190: 0xafa700dc  sw          $a3, 0xDC($sp)
    ctx->pc = 0x2ba190u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 7));
    // 0x2ba194: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2ba194u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba198: 0xafaa00d8  sw          $t2, 0xD8($sp)
    ctx->pc = 0x2ba198u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 10));
    // 0x2ba19c: 0xafab00d4  sw          $t3, 0xD4($sp)
    ctx->pc = 0x2ba19cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 11));
    // 0x2ba1a0: 0xc085748  jal         func_215D20
    ctx->pc = 0x2BA1A0u;
    SET_GPR_U32(ctx, 31, 0x2BA1A8u);
    ctx->pc = 0x2BA1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA1A0u;
    // 0x2ba1a4: 0xafa000c0  sw          $zero, 0xC0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215D20u, 0x2BA1A0u, 0x2BA1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA1A8u;
label_2ba1a8:
    // 0x2ba1a8: 0x3264ffff  andi        $a0, $s3, 0xFFFF
    ctx->pc = 0x2ba1a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x2ba1ac: 0xc085748  jal         func_215D20
    ctx->pc = 0x2BA1ACu;
    SET_GPR_U32(ctx, 31, 0x2BA1B4u);
    ctx->pc = 0x2BA1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA1ACu;
    // 0x2ba1b0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215D20u, 0x2BA1ACu, 0x2BA1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA1B4u;
label_2ba1b4:
    // 0x2ba1b4: 0x2e81000c  sltiu       $at, $s4, 0xC
    ctx->pc = 0x2ba1b4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x2ba1b8: 0x10200022  beqz        $at, . + 4 + (0x22 << 2)
    ctx->pc = 0x2BA1B8u;
    {
        const bool branch_taken_0x2ba1b8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ba1b8) {
            ctx->pc = 0x2BA244u;
            goto label_2ba244;
        }
    }
    ctx->pc = 0x2BA1C0u;
    // 0x2ba1c0: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x2ba1c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x2ba1c4: 0x141880  sll         $v1, $s4, 2
    ctx->pc = 0x2ba1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x2ba1c8: 0x2484b490  addiu       $a0, $a0, -0x4B70
    ctx->pc = 0x2ba1c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947984));
    // 0x2ba1cc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ba1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2ba1d0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2ba1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2ba1d4: 0x600008  jr          $v1
    ctx->pc = 0x2BA1D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2BA1DCu: goto label_2ba1dc;
            case 0x2BA1ECu: goto label_2ba1ec;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BA1D4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2BA1DCu;
label_2ba1dc:
    // 0x2ba1dc: 0xafb30420  sw          $s3, 0x420($sp)
    ctx->pc = 0x2ba1dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1056), GPR_U32(ctx, 19));
    // 0x2ba1e0: 0x26d60002  addiu       $s6, $s6, 0x2
    ctx->pc = 0x2ba1e0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 2));
    // 0x2ba1e4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2BA1E4u;
    {
        const bool branch_taken_0x2ba1e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA1E4u;
        // 0x2ba1e8: 0xafa20424  sw          $v0, 0x424($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1060), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba1e4) {
            ctx->pc = 0x2BA244u;
            goto label_2ba244;
        }
    }
    ctx->pc = 0x2BA1ECu;
label_2ba1ec:
    // 0x2ba1ec: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x2ba1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2ba1f0: 0x12620012  beq         $s3, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2BA1F0u;
    {
        const bool branch_taken_0x2ba1f0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ba1f0) {
            ctx->pc = 0x2BA23Cu;
            goto label_2ba23c;
        }
    }
    ctx->pc = 0x2BA1F8u;
    // 0x2ba1f8: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x2ba1f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2ba1fc: 0x1264000f  beq         $s3, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x2BA1FCu;
    {
        const bool branch_taken_0x2ba1fc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 4));
        if (branch_taken_0x2ba1fc) {
            ctx->pc = 0x2BA23Cu;
            goto label_2ba23c;
        }
    }
    ctx->pc = 0x2BA204u;
    // 0x2ba204: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ba204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ba208: 0x1262000c  beq         $s3, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2BA208u;
    {
        const bool branch_taken_0x2ba208 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ba208) {
            ctx->pc = 0x2BA23Cu;
            goto label_2ba23c;
        }
    }
    ctx->pc = 0x2BA210u;
    // 0x2ba210: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x2ba210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x2ba214: 0x12620009  beq         $s3, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2BA214u;
    {
        const bool branch_taken_0x2ba214 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ba214) {
            ctx->pc = 0x2BA23Cu;
            goto label_2ba23c;
        }
    }
    ctx->pc = 0x2BA21Cu;
    // 0x2ba21c: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x2ba21cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2ba220: 0x12620006  beq         $s3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2BA220u;
    {
        const bool branch_taken_0x2ba220 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ba220) {
            ctx->pc = 0x2BA23Cu;
            goto label_2ba23c;
        }
    }
    ctx->pc = 0x2BA228u;
    // 0x2ba228: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2ba228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2ba22c: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BA22Cu;
    {
        const bool branch_taken_0x2ba22c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ba22c) {
            ctx->pc = 0x2BA23Cu;
            goto label_2ba23c;
        }
    }
    ctx->pc = 0x2BA234u;
    // 0x2ba234: 0x10000126  b           . + 4 + (0x126 << 2)
    ctx->pc = 0x2BA234u;
    {
        const bool branch_taken_0x2ba234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ba234) {
            ctx->pc = 0x2BA6D0u;
            goto label_2ba6d0;
        }
    }
    ctx->pc = 0x2BA23Cu;
label_2ba23c:
    // 0x2ba23c: 0xafb3042c  sw          $s3, 0x42C($sp)
    ctx->pc = 0x2ba23cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1068), GPR_U32(ctx, 19));
    // 0x2ba240: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x2ba240u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_2ba244:
    // 0x2ba244: 0x2e81000b  sltiu       $at, $s4, 0xB
    ctx->pc = 0x2ba244u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x2ba248: 0x1020001b  beqz        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x2BA248u;
    {
        const bool branch_taken_0x2ba248 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ba248) {
            ctx->pc = 0x2BA2B8u;
            goto label_2ba2b8;
        }
    }
    ctx->pc = 0x2BA250u;
    // 0x2ba250: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2ba250u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2ba254: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x2ba254u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x2ba258: 0x2463b460  addiu       $v1, $v1, -0x4BA0
    ctx->pc = 0x2ba258u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947936));
    // 0x2ba25c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ba25cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ba260: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2ba260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2ba264: 0x400008  jr          $v0
    ctx->pc = 0x2BA264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2BA26Cu: goto label_2ba26c;
            case 0x2BA27Cu: goto label_2ba27c;
            case 0x2BA294u: goto label_2ba294;
            case 0x2BA2A4u: goto label_2ba2a4;
            case 0x2BA2B8u: goto label_2ba2b8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BA264u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2BA26Cu;
label_2ba26c:
    // 0x2ba26c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ba26cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ba270: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2ba270u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2ba274: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2BA274u;
    {
        const bool branch_taken_0x2ba274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA274u;
        // 0x2ba278: 0xafa20400  sw          $v0, 0x400($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1024), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba274) {
            ctx->pc = 0x2BA2B8u;
            goto label_2ba2b8;
        }
    }
    ctx->pc = 0x2BA27Cu;
label_2ba27c:
    // 0x2ba27c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2ba27cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2ba280: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2ba280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2ba284: 0xafa30400  sw          $v1, 0x400($sp)
    ctx->pc = 0x2ba284u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1024), GPR_U32(ctx, 3));
    // 0x2ba288: 0x26520002  addiu       $s2, $s2, 0x2
    ctx->pc = 0x2ba288u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    // 0x2ba28c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2BA28Cu;
    {
        const bool branch_taken_0x2ba28c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA28Cu;
        // 0x2ba290: 0xafa20404  sw          $v0, 0x404($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1028), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba28c) {
            ctx->pc = 0x2BA2B8u;
            goto label_2ba2b8;
        }
    }
    ctx->pc = 0x2BA294u;
label_2ba294:
    // 0x2ba294: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2ba294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2ba298: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2ba298u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2ba29c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2BA29Cu;
    {
        const bool branch_taken_0x2ba29c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA29Cu;
        // 0x2ba2a0: 0xafa20400  sw          $v0, 0x400($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1024), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba29c) {
            ctx->pc = 0x2BA2B8u;
            goto label_2ba2b8;
        }
    }
    ctx->pc = 0x2BA2A4u;
label_2ba2a4:
    // 0x2ba2a4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2ba2a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ba2a8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2ba2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2ba2ac: 0xafa30400  sw          $v1, 0x400($sp)
    ctx->pc = 0x2ba2acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1024), GPR_U32(ctx, 3));
    // 0x2ba2b0: 0x26520002  addiu       $s2, $s2, 0x2
    ctx->pc = 0x2ba2b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    // 0x2ba2b4: 0xafa20404  sw          $v0, 0x404($sp)
    ctx->pc = 0x2ba2b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1028), GPR_U32(ctx, 2));
label_2ba2b8:
    // 0x2ba2b8: 0x8fa200dc  lw          $v0, 0xDC($sp)
    ctx->pc = 0x2ba2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x2ba2bc: 0x1440011c  bnez        $v0, . + 4 + (0x11C << 2)
    ctx->pc = 0x2BA2BCu;
    {
        const bool branch_taken_0x2ba2bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ba2bc) {
            ctx->pc = 0x2BA730u;
            goto label_2ba730;
        }
    }
    ctx->pc = 0x2BA2C4u;
    // 0x2ba2c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ba2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ba2c8:
    // 0x2ba2c8: 0x12820037  beq         $s4, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x2BA2C8u;
    {
        const bool branch_taken_0x2ba2c8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ba2c8) {
            ctx->pc = 0x2BA3A8u;
            goto label_2ba3a8;
        }
    }
    ctx->pc = 0x2BA2D0u;
    // 0x2ba2d0: 0x1280001a  beqz        $s4, . + 4 + (0x1A << 2)
    ctx->pc = 0x2BA2D0u;
    {
        const bool branch_taken_0x2ba2d0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ba2d0) {
            ctx->pc = 0x2BA33Cu;
            goto label_2ba33c;
        }
    }
    ctx->pc = 0x2BA2D8u;
    // 0x2ba2d8: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2ba2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2ba2dc: 0x12820006  beq         $s4, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2BA2DCu;
    {
        const bool branch_taken_0x2ba2dc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ba2dc) {
            ctx->pc = 0x2BA2F8u;
            goto label_2ba2f8;
        }
    }
    ctx->pc = 0x2BA2E4u;
    // 0x2ba2e4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2ba2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2ba2e8: 0x12820003  beq         $s4, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BA2E8u;
    {
        const bool branch_taken_0x2ba2e8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ba2e8) {
            ctx->pc = 0x2BA2F8u;
            goto label_2ba2f8;
        }
    }
    ctx->pc = 0x2BA2F0u;
    // 0x2ba2f0: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x2BA2F0u;
    {
        const bool branch_taken_0x2ba2f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ba2f0) {
            ctx->pc = 0x2BA508u;
            goto label_2ba508;
        }
    }
    ctx->pc = 0x2BA2F8u;
label_2ba2f8:
    // 0x2ba2f8: 0x2402004f  addiu       $v0, $zero, 0x4F
    ctx->pc = 0x2ba2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x2ba2fc: 0x2403004e  addiu       $v1, $zero, 0x4E
    ctx->pc = 0x2ba2fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x2ba300: 0xafa20294  sw          $v0, 0x294($sp)
    ctx->pc = 0x2ba300u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 660), GPR_U32(ctx, 2));
    // 0x2ba304: 0x26310005  addiu       $s1, $s1, 0x5
    ctx->pc = 0x2ba304u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 5));
    // 0x2ba308: 0x24020046  addiu       $v0, $zero, 0x46
    ctx->pc = 0x2ba308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x2ba30c: 0xafa30290  sw          $v1, 0x290($sp)
    ctx->pc = 0x2ba30cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 656), GPR_U32(ctx, 3));
    // 0x2ba310: 0xafa2029c  sw          $v0, 0x29C($sp)
    ctx->pc = 0x2ba310u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 668), GPR_U32(ctx, 2));
    // 0x2ba314: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x2ba314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x2ba318: 0xafa20130  sw          $v0, 0x130($sp)
    ctx->pc = 0x2ba318u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 2));
    // 0x2ba31c: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x2ba31cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2ba320: 0xafa30298  sw          $v1, 0x298($sp)
    ctx->pc = 0x2ba320u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 664), GPR_U32(ctx, 3));
    // 0x2ba324: 0x24030049  addiu       $v1, $zero, 0x49
    ctx->pc = 0x2ba324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x2ba328: 0xafa302a0  sw          $v1, 0x2A0($sp)
    ctx->pc = 0x2ba328u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 672), GPR_U32(ctx, 3));
    // 0x2ba32c: 0xafa30134  sw          $v1, 0x134($sp)
    ctx->pc = 0x2ba32cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 3));
    // 0x2ba330: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x2ba330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x2ba334: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x2BA334u;
    {
        const bool branch_taken_0x2ba334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA334u;
        // 0x2ba338: 0xafa200c0  sw          $v0, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba334) {
            ctx->pc = 0x2BA508u;
            goto label_2ba508;
        }
    }
    ctx->pc = 0x2BA33Cu;
label_2ba33c:
    // 0x2ba33c: 0x24020044  addiu       $v0, $zero, 0x44
    ctx->pc = 0x2ba33cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x2ba340: 0x24030045  addiu       $v1, $zero, 0x45
    ctx->pc = 0x2ba340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x2ba344: 0xafa20290  sw          $v0, 0x290($sp)
    ctx->pc = 0x2ba344u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 656), GPR_U32(ctx, 2));
    // 0x2ba348: 0x2631000d  addiu       $s1, $s1, 0xD
    ctx->pc = 0x2ba348u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 13));
    // 0x2ba34c: 0x24020046  addiu       $v0, $zero, 0x46
    ctx->pc = 0x2ba34cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x2ba350: 0xafa30294  sw          $v1, 0x294($sp)
    ctx->pc = 0x2ba350u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 660), GPR_U32(ctx, 3));
    // 0x2ba354: 0xafa20298  sw          $v0, 0x298($sp)
    ctx->pc = 0x2ba354u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 664), GPR_U32(ctx, 2));
    // 0x2ba358: 0x24030047  addiu       $v1, $zero, 0x47
    ctx->pc = 0x2ba358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x2ba35c: 0x24020048  addiu       $v0, $zero, 0x48
    ctx->pc = 0x2ba35cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x2ba360: 0xafa3029c  sw          $v1, 0x29C($sp)
    ctx->pc = 0x2ba360u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 668), GPR_U32(ctx, 3));
    // 0x2ba364: 0xafa202a0  sw          $v0, 0x2A0($sp)
    ctx->pc = 0x2ba364u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 672), GPR_U32(ctx, 2));
    // 0x2ba368: 0x24030049  addiu       $v1, $zero, 0x49
    ctx->pc = 0x2ba368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x2ba36c: 0x2402004a  addiu       $v0, $zero, 0x4A
    ctx->pc = 0x2ba36cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x2ba370: 0xafa302a4  sw          $v1, 0x2A4($sp)
    ctx->pc = 0x2ba370u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 676), GPR_U32(ctx, 3));
    // 0x2ba374: 0xafa202a8  sw          $v0, 0x2A8($sp)
    ctx->pc = 0x2ba374u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 680), GPR_U32(ctx, 2));
    // 0x2ba378: 0x2403004b  addiu       $v1, $zero, 0x4B
    ctx->pc = 0x2ba378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x2ba37c: 0x2402004c  addiu       $v0, $zero, 0x4C
    ctx->pc = 0x2ba37cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x2ba380: 0xafa302ac  sw          $v1, 0x2AC($sp)
    ctx->pc = 0x2ba380u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 684), GPR_U32(ctx, 3));
    // 0x2ba384: 0xafa202b0  sw          $v0, 0x2B0($sp)
    ctx->pc = 0x2ba384u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 688), GPR_U32(ctx, 2));
    // 0x2ba388: 0x2403004d  addiu       $v1, $zero, 0x4D
    ctx->pc = 0x2ba388u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x2ba38c: 0x2402004e  addiu       $v0, $zero, 0x4E
    ctx->pc = 0x2ba38cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x2ba390: 0xafa302b4  sw          $v1, 0x2B4($sp)
    ctx->pc = 0x2ba390u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 692), GPR_U32(ctx, 3));
    // 0x2ba394: 0xafa202b8  sw          $v0, 0x2B8($sp)
    ctx->pc = 0x2ba394u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 696), GPR_U32(ctx, 2));
    // 0x2ba398: 0x2403004f  addiu       $v1, $zero, 0x4F
    ctx->pc = 0x2ba398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x2ba39c: 0x24020050  addiu       $v0, $zero, 0x50
    ctx->pc = 0x2ba39cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x2ba3a0: 0xafa302bc  sw          $v1, 0x2BC($sp)
    ctx->pc = 0x2ba3a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 700), GPR_U32(ctx, 3));
    // 0x2ba3a4: 0xafa202c0  sw          $v0, 0x2C0($sp)
    ctx->pc = 0x2ba3a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 704), GPR_U32(ctx, 2));
label_2ba3a8:
    // 0x2ba3a8: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x2ba3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x2ba3ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2ba3acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ba3b0: 0x5d2021  addu        $a0, $v0, $sp
    ctx->pc = 0x2ba3b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2ba3b4: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x2ba3b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2ba3b8: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x2ba3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2ba3bc: 0xac800290  sw          $zero, 0x290($a0)
    ctx->pc = 0x2ba3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 656), GPR_U32(ctx, 0));
    // 0x2ba3c0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ba3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2ba3c4: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2ba3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2ba3c8: 0xac430290  sw          $v1, 0x290($v0)
    ctx->pc = 0x2ba3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 656), GPR_U32(ctx, 3));
    // 0x2ba3cc: 0x26220002  addiu       $v0, $s1, 0x2
    ctx->pc = 0x2ba3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x2ba3d0: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x2ba3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2ba3d4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ba3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2ba3d8: 0x5d2021  addu        $a0, $v0, $sp
    ctx->pc = 0x2ba3d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2ba3dc: 0x26220003  addiu       $v0, $s1, 0x3
    ctx->pc = 0x2ba3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
    // 0x2ba3e0: 0xac850290  sw          $a1, 0x290($a0)
    ctx->pc = 0x2ba3e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 656), GPR_U32(ctx, 5));
    // 0x2ba3e4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ba3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2ba3e8: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x2ba3e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2ba3ec: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2ba3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2ba3f0: 0xac430290  sw          $v1, 0x290($v0)
    ctx->pc = 0x2ba3f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 656), GPR_U32(ctx, 3));
    // 0x2ba3f4: 0x26220004  addiu       $v0, $s1, 0x4
    ctx->pc = 0x2ba3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x2ba3f8: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x2ba3f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2ba3fc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ba3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2ba400: 0x5d2021  addu        $a0, $v0, $sp
    ctx->pc = 0x2ba400u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2ba404: 0x26220005  addiu       $v0, $s1, 0x5
    ctx->pc = 0x2ba404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 5));
    // 0x2ba408: 0xac850290  sw          $a1, 0x290($a0)
    ctx->pc = 0x2ba408u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 656), GPR_U32(ctx, 5));
    // 0x2ba40c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ba40cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2ba410: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x2ba410u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x2ba414: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2ba414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2ba418: 0xac430290  sw          $v1, 0x290($v0)
    ctx->pc = 0x2ba418u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 656), GPR_U32(ctx, 3));
    // 0x2ba41c: 0x26220006  addiu       $v0, $s1, 0x6
    ctx->pc = 0x2ba41cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 6));
    // 0x2ba420: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x2ba420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2ba424: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ba424u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2ba428: 0x5d2021  addu        $a0, $v0, $sp
    ctx->pc = 0x2ba428u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2ba42c: 0x26220007  addiu       $v0, $s1, 0x7
    ctx->pc = 0x2ba42cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 7));
    // 0x2ba430: 0xac850290  sw          $a1, 0x290($a0)
    ctx->pc = 0x2ba430u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 656), GPR_U32(ctx, 5));
    // 0x2ba434: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ba434u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2ba438: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x2ba438u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x2ba43c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2ba43cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2ba440: 0xac430290  sw          $v1, 0x290($v0)
    ctx->pc = 0x2ba440u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 656), GPR_U32(ctx, 3));
    // 0x2ba444: 0x26220008  addiu       $v0, $s1, 0x8
    ctx->pc = 0x2ba444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x2ba448: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x2ba448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x2ba44c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ba44cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2ba450: 0x5d2021  addu        $a0, $v0, $sp
    ctx->pc = 0x2ba450u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2ba454: 0x26220009  addiu       $v0, $s1, 0x9
    ctx->pc = 0x2ba454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 9));
    // 0x2ba458: 0xac850290  sw          $a1, 0x290($a0)
    ctx->pc = 0x2ba458u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 656), GPR_U32(ctx, 5));
    // 0x2ba45c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ba45cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2ba460: 0x24050031  addiu       $a1, $zero, 0x31
    ctx->pc = 0x2ba460u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x2ba464: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2ba464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2ba468: 0xac430290  sw          $v1, 0x290($v0)
    ctx->pc = 0x2ba468u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 656), GPR_U32(ctx, 3));
    // 0x2ba46c: 0x2622000a  addiu       $v0, $s1, 0xA
    ctx->pc = 0x2ba46cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 10));
    // 0x2ba470: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x2ba470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x2ba474: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ba474u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2ba478: 0x5d2021  addu        $a0, $v0, $sp
    ctx->pc = 0x2ba478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2ba47c: 0x2622000b  addiu       $v0, $s1, 0xB
    ctx->pc = 0x2ba47cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 11));
    // 0x2ba480: 0xac850290  sw          $a1, 0x290($a0)
    ctx->pc = 0x2ba480u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 656), GPR_U32(ctx, 5));
    // 0x2ba484: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ba484u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2ba488: 0x2631000c  addiu       $s1, $s1, 0xC
    ctx->pc = 0x2ba488u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x2ba48c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2ba48cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2ba490: 0xac430290  sw          $v1, 0x290($v0)
    ctx->pc = 0x2ba490u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 656), GPR_U32(ctx, 3));
    // 0x2ba494: 0x2402003a  addiu       $v0, $zero, 0x3A
    ctx->pc = 0x2ba494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
label_2ba498:
    // 0x2ba498: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x2ba498u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x2ba49c: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x2ba49cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2ba4a0: 0x7d2821  addu        $a1, $v1, $sp
    ctx->pc = 0x2ba4a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x2ba4a4: 0x24460002  addiu       $a2, $v0, 0x2
    ctx->pc = 0x2ba4a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x2ba4a8: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x2ba4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2ba4ac: 0xaca20290  sw          $v0, 0x290($a1)
    ctx->pc = 0x2ba4acu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 656), GPR_U32(ctx, 2));
    // 0x2ba4b0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ba4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2ba4b4: 0x24450003  addiu       $a1, $v0, 0x3
    ctx->pc = 0x2ba4b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x2ba4b8: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x2ba4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x2ba4bc: 0xac640290  sw          $a0, 0x290($v1)
    ctx->pc = 0x2ba4bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 656), GPR_U32(ctx, 4));
    // 0x2ba4c0: 0x26230002  addiu       $v1, $s1, 0x2
    ctx->pc = 0x2ba4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x2ba4c4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ba4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2ba4c8: 0x7d2021  addu        $a0, $v1, $sp
    ctx->pc = 0x2ba4c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x2ba4cc: 0x26230003  addiu       $v1, $s1, 0x3
    ctx->pc = 0x2ba4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
    // 0x2ba4d0: 0xac860290  sw          $a2, 0x290($a0)
    ctx->pc = 0x2ba4d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 656), GPR_U32(ctx, 6));
    // 0x2ba4d4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ba4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2ba4d8: 0x24440004  addiu       $a0, $v0, 0x4
    ctx->pc = 0x2ba4d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x2ba4dc: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x2ba4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x2ba4e0: 0x24420005  addiu       $v0, $v0, 0x5
    ctx->pc = 0x2ba4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x2ba4e4: 0xac650290  sw          $a1, 0x290($v1)
    ctx->pc = 0x2ba4e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 656), GPR_U32(ctx, 5));
    // 0x2ba4e8: 0x28410044  slti        $at, $v0, 0x44
    ctx->pc = 0x2ba4e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)68) ? 1 : 0);
    // 0x2ba4ec: 0x26230004  addiu       $v1, $s1, 0x4
    ctx->pc = 0x2ba4ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x2ba4f0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ba4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2ba4f4: 0x26310005  addiu       $s1, $s1, 0x5
    ctx->pc = 0x2ba4f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 5));
    // 0x2ba4f8: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x2ba4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x2ba4fc: 0x1420ffe6  bnez        $at, . + 4 + (-0x1A << 2)
    ctx->pc = 0x2BA4FCu;
    {
        const bool branch_taken_0x2ba4fc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BA500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA4FCu;
        // 0x2ba500: 0xac640290  sw          $a0, 0x290($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 656), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba4fc) {
            ctx->pc = 0x2BA498u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ba498;
        }
    }
    ctx->pc = 0x2BA504u;
    // 0x2ba504: 0x0  nop
    ctx->pc = 0x2ba504u;
    // NOP
label_2ba508:
    // 0x2ba508: 0x16a0001a  bnez        $s5, . + 4 + (0x1A << 2)
    ctx->pc = 0x2BA508u;
    {
        const bool branch_taken_0x2ba508 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ba508) {
            ctx->pc = 0x2BA574u;
            goto label_2ba574;
        }
    }
    ctx->pc = 0x2BA510u;
    // 0x2ba510: 0x8fa200dc  lw          $v0, 0xDC($sp)
    ctx->pc = 0x2ba510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x2ba514: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BA514u;
    {
        const bool branch_taken_0x2ba514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ba514) {
            ctx->pc = 0x2BA524u;
            goto label_2ba524;
        }
    }
    ctx->pc = 0x2BA51Cu;
    // 0x2ba51c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2BA51Cu;
    {
        const bool branch_taken_0x2ba51c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA51Cu;
        // 0x2ba520: 0x27a90140  addiu       $t1, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba51c) {
            ctx->pc = 0x2BA528u;
            goto label_2ba528;
        }
    }
    ctx->pc = 0x2BA524u;
label_2ba524:
    // 0x2ba524: 0x27a90290  addiu       $t1, $sp, 0x290
    ctx->pc = 0x2ba524u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 656));
label_2ba528:
    // 0x2ba528: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x2ba528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x2ba52c: 0x27a203e0  addiu       $v0, $sp, 0x3E0
    ctx->pc = 0x2ba52cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 992));
    // 0x2ba530: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x2ba530u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x2ba534: 0x27a30130  addiu       $v1, $sp, 0x130
    ctx->pc = 0x2ba534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x2ba538: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x2ba538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2ba53c: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x2ba53cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x2ba540: 0x8fa200dc  lw          $v0, 0xDC($sp)
    ctx->pc = 0x2ba540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x2ba544: 0xffa30018  sd          $v1, 0x18($sp)
    ctx->pc = 0x2ba544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 3));
    // 0x2ba548: 0x222800a  movz        $s0, $s1, $v0
    ctx->pc = 0x2ba548u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 17));
    // 0x2ba54c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x2ba54cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba550: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2ba550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba554: 0x27a5042c  addiu       $a1, $sp, 0x42C
    ctx->pc = 0x2ba554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1068));
    // 0x2ba558: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2ba558u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba55c: 0x27a70400  addiu       $a3, $sp, 0x400
    ctx->pc = 0x2ba55cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1024));
    // 0x2ba560: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x2ba560u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba564: 0xc0aea04  jal         func_2BA810
    ctx->pc = 0x2BA564u;
    SET_GPR_U32(ctx, 31, 0x2BA56Cu);
    ctx->pc = 0x2BA568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA564u;
    // 0x2ba568: 0x27ab0420  addiu       $t3, $sp, 0x420 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 1056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BA810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA810u, 0x2BA564u, 0x2BA56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA56Cu;
label_2ba56c:
    // 0x2ba56c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2BA56Cu;
    {
        const bool branch_taken_0x2ba56c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA56Cu;
        // 0x2ba570: 0xafc20000  sw          $v0, 0x0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba56c) {
            ctx->pc = 0x2BA594u;
            goto label_2ba594;
        }
    }
    ctx->pc = 0x2BA574u;
label_2ba574:
    // 0x2ba574: 0x8fc20000  lw          $v0, 0x0($fp)
    ctx->pc = 0x2ba574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x2ba578: 0x28420051  slti        $v0, $v0, 0x51
    ctx->pc = 0x2ba578u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)81) ? 1 : 0);
    // 0x2ba57c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2BA57Cu;
    {
        const bool branch_taken_0x2ba57c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ba57c) {
            ctx->pc = 0x2BA594u;
            goto label_2ba594;
        }
    }
    ctx->pc = 0x2BA584u;
    // 0x2ba584: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x2BA584u;
    SET_GPR_U32(ctx, 31, 0x2BA58Cu);
    ctx->pc = 0x2BA588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA584u;
    // 0x2ba588: 0x24040051  addiu       $a0, $zero, 0x51 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x2BA584u, 0x2BA58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA58Cu;
label_2ba58c:
    // 0x2ba58c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2ba58cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2ba590: 0xafc20000  sw          $v0, 0x0($fp)
    ctx->pc = 0x2ba590u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 2));
label_2ba594:
    // 0x2ba594: 0x8fc30000  lw          $v1, 0x0($fp)
    ctx->pc = 0x2ba594u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x2ba598: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2ba598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2ba59c: 0x1282000c  beq         $s4, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2BA59Cu;
    {
        const bool branch_taken_0x2ba59c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BA5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA59Cu;
        // 0x2ba5a0: 0xafa30130  sw          $v1, 0x130($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba59c) {
            ctx->pc = 0x2BA5D0u;
            goto label_2ba5d0;
        }
    }
    ctx->pc = 0x2BA5A4u;
    // 0x2ba5a4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2ba5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2ba5a8: 0x12820009  beq         $s4, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2BA5A8u;
    {
        const bool branch_taken_0x2ba5a8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ba5a8) {
            ctx->pc = 0x2BA5D0u;
            goto label_2ba5d0;
        }
    }
    ctx->pc = 0x2BA5B0u;
    // 0x2ba5b0: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x2ba5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2ba5b4: 0x12820006  beq         $s4, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2BA5B4u;
    {
        const bool branch_taken_0x2ba5b4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ba5b4) {
            ctx->pc = 0x2BA5D0u;
            goto label_2ba5d0;
        }
    }
    ctx->pc = 0x2BA5BCu;
    // 0x2ba5bc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2ba5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2ba5c0: 0x12820003  beq         $s4, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BA5C0u;
    {
        const bool branch_taken_0x2ba5c0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ba5c0) {
            ctx->pc = 0x2BA5D0u;
            goto label_2ba5d0;
        }
    }
    ctx->pc = 0x2BA5C8u;
    // 0x2ba5c8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2BA5C8u;
    {
        const bool branch_taken_0x2ba5c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA5C8u;
        // 0x2ba5cc: 0xffa00000  sd          $zero, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba5c8) {
            ctx->pc = 0x2BA5D8u;
            goto label_2ba5d8;
        }
    }
    ctx->pc = 0x2BA5D0u;
label_2ba5d0:
    // 0x2ba5d0: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x2ba5d0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba5d4: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x2ba5d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
label_2ba5d8:
    // 0x2ba5d8: 0x27a203e0  addiu       $v0, $sp, 0x3E0
    ctx->pc = 0x2ba5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 992));
    // 0x2ba5dc: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x2ba5dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x2ba5e0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2ba5e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba5e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ba5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ba5e8: 0x27a5042c  addiu       $a1, $sp, 0x42C
    ctx->pc = 0x2ba5e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1068));
    // 0x2ba5ec: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x2ba5ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x2ba5f0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2ba5f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba5f4: 0x27a20130  addiu       $v0, $sp, 0x130
    ctx->pc = 0x2ba5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x2ba5f8: 0x27a70400  addiu       $a3, $sp, 0x400
    ctx->pc = 0x2ba5f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1024));
    // 0x2ba5fc: 0xffa20018  sd          $v0, 0x18($sp)
    ctx->pc = 0x2ba5fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 2));
    // 0x2ba600: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2ba600u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba604: 0x27a90290  addiu       $t1, $sp, 0x290
    ctx->pc = 0x2ba604u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 656));
    // 0x2ba608: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x2ba608u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba60c: 0xc0aea04  jal         func_2BA810
    ctx->pc = 0x2BA60Cu;
    SET_GPR_U32(ctx, 31, 0x2BA614u);
    ctx->pc = 0x2BA610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA60Cu;
    // 0x2ba610: 0x27ab0420  addiu       $t3, $sp, 0x420 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 1056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BA810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA810u, 0x2BA60Cu, 0x2BA614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA614u;
label_2ba614:
    // 0x2ba614: 0x8fa300d8  lw          $v1, 0xD8($sp)
    ctx->pc = 0x2ba614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x2ba618: 0x27ac03e0  addiu       $t4, $sp, 0x3E0
    ctx->pc = 0x2ba618u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 992));
    // 0x2ba61c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2ba61cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba620: 0x27a5042c  addiu       $a1, $sp, 0x42C
    ctx->pc = 0x2ba620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1068));
    // 0x2ba624: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2ba624u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba628: 0x27a70400  addiu       $a3, $sp, 0x400
    ctx->pc = 0x2ba628u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1024));
    // 0x2ba62c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2ba62cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba630: 0x27a90290  addiu       $t1, $sp, 0x290
    ctx->pc = 0x2ba630u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 656));
    // 0x2ba634: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x2ba634u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba638: 0x27ab0420  addiu       $t3, $sp, 0x420
    ctx->pc = 0x2ba638u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 1056));
    // 0x2ba63c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x2ba63cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x2ba640: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x2ba640u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba644: 0x8c4d0000  lw          $t5, 0x0($v0)
    ctx->pc = 0x2ba644u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2ba648: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2ba648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2ba64c: 0xafad0134  sw          $t5, 0x134($sp)
    ctx->pc = 0x2ba64cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 13));
    // 0x2ba650: 0x27a20130  addiu       $v0, $sp, 0x130
    ctx->pc = 0x2ba650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x2ba654: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x2ba654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x2ba658: 0xffac0008  sd          $t4, 0x8($sp)
    ctx->pc = 0x2ba658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 12));
    // 0x2ba65c: 0xffa30010  sd          $v1, 0x10($sp)
    ctx->pc = 0x2ba65cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 3));
    // 0x2ba660: 0xc0aea04  jal         func_2BA810
    ctx->pc = 0x2BA660u;
    SET_GPR_U32(ctx, 31, 0x2BA668u);
    ctx->pc = 0x2BA664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA660u;
    // 0x2ba664: 0xffa20018  sd          $v0, 0x18($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BA810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA810u, 0x2BA660u, 0x2BA668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA668u;
label_2ba668:
    // 0x2ba668: 0x8fa300d4  lw          $v1, 0xD4($sp)
    ctx->pc = 0x2ba668u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x2ba66c: 0x27ac03e0  addiu       $t4, $sp, 0x3E0
    ctx->pc = 0x2ba66cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 992));
    // 0x2ba670: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2ba670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba674: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2ba674u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba678: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2ba678u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba67c: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x2ba67cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba680: 0x27a5042c  addiu       $a1, $sp, 0x42C
    ctx->pc = 0x2ba680u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1068));
    // 0x2ba684: 0x27a70400  addiu       $a3, $sp, 0x400
    ctx->pc = 0x2ba684u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1024));
    // 0x2ba688: 0x27a90290  addiu       $t1, $sp, 0x290
    ctx->pc = 0x2ba688u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 656));
    // 0x2ba68c: 0x27ab0420  addiu       $t3, $sp, 0x420
    ctx->pc = 0x2ba68cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 1056));
    // 0x2ba690: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x2ba690u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x2ba694: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x2ba694u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba698: 0x8c4d0000  lw          $t5, 0x0($v0)
    ctx->pc = 0x2ba698u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2ba69c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2ba69cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2ba6a0: 0xafad0138  sw          $t5, 0x138($sp)
    ctx->pc = 0x2ba6a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 13));
    // 0x2ba6a4: 0x27a20130  addiu       $v0, $sp, 0x130
    ctx->pc = 0x2ba6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x2ba6a8: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x2ba6a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x2ba6ac: 0xffac0008  sd          $t4, 0x8($sp)
    ctx->pc = 0x2ba6acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 12));
    // 0x2ba6b0: 0xffa30010  sd          $v1, 0x10($sp)
    ctx->pc = 0x2ba6b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 3));
    // 0x2ba6b4: 0xc0aea04  jal         func_2BA810
    ctx->pc = 0x2BA6B4u;
    SET_GPR_U32(ctx, 31, 0x2BA6BCu);
    ctx->pc = 0x2BA6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA6B4u;
    // 0x2ba6b8: 0xffa20018  sd          $v0, 0x18($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BA810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA810u, 0x2BA6B4u, 0x2BA6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA6BCu;
label_2ba6bc:
    // 0x2ba6bc: 0x8fa30430  lw          $v1, 0x430($sp)
    ctx->pc = 0x2ba6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
    // 0x2ba6c0: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x2ba6c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x2ba6c4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2ba6c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2ba6c8: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x2BA6C8u;
    {
        const bool branch_taken_0x2ba6c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA6C8u;
        // 0x2ba6cc: 0xafa3013c  sw          $v1, 0x13C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba6c8) {
            ctx->pc = 0x2BA7DCu;
            goto label_2ba7dc;
        }
    }
    ctx->pc = 0x2BA6D0u;
label_2ba6d0:
    // 0x2ba6d0: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2ba6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2ba6d4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ba6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ba6d8: 0xc46511d0  lwc1        $f5, 0x11D0($v1)
    ctx->pc = 0x2ba6d8u;
    { uint32_t bits = FAST_READ32(0x3911D0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x2ba6dc: 0xc44411d4  lwc1        $f4, 0x11D4($v0)
    ctx->pc = 0x2ba6dcu;
    { uint32_t bits = FAST_READ32(0x3911D4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2ba6e0: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2ba6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2ba6e4: 0xc46311d8  lwc1        $f3, 0x11D8($v1)
    ctx->pc = 0x2ba6e4u;
    { uint32_t bits = FAST_READ32(0x3911D8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2ba6e8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ba6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ba6ec: 0xc44211dc  lwc1        $f2, 0x11DC($v0)
    ctx->pc = 0x2ba6ecu;
    { uint32_t bits = FAST_READ32(0x3911DCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2ba6f0: 0xe7a50110  swc1        $f5, 0x110($sp)
    ctx->pc = 0x2ba6f0u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x2ba6f4: 0xe7a40114  swc1        $f4, 0x114($sp)
    ctx->pc = 0x2ba6f4u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 276), bits); }
    // 0x2ba6f8: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2ba6f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2ba6fc: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ba6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ba700: 0xc46111e0  lwc1        $f1, 0x11E0($v1)
    ctx->pc = 0x2ba700u;
    { uint32_t bits = FAST_READ32(0x3911E0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2ba704: 0xc44011e4  lwc1        $f0, 0x11E4($v0)
    ctx->pc = 0x2ba704u;
    { uint32_t bits = FAST_READ32(0x3911E4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ba708: 0xe7a30118  swc1        $f3, 0x118($sp)
    ctx->pc = 0x2ba708u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 280), bits); }
    // 0x2ba70c: 0xe7a2011c  swc1        $f2, 0x11C($sp)
    ctx->pc = 0x2ba70cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 284), bits); }
    // 0x2ba710: 0xe7a10120  swc1        $f1, 0x120($sp)
    ctx->pc = 0x2ba710u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x2ba714: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x2BA714u;
    SET_GPR_U32(ctx, 31, 0x2BA71Cu);
    ctx->pc = 0x2BA718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA714u;
    // 0x2ba718: 0xe7a00124  swc1        $f0, 0x124($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 292), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x2BA714u, 0x2BA71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA71Cu;
label_2ba71c:
    // 0x2ba71c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2ba71cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2ba720: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ba720u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2ba724: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2ba724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2ba728: 0x1000fec4  b           . + 4 + (-0x13C << 2)
    ctx->pc = 0x2BA728u;
    {
        const bool branch_taken_0x2ba728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA728u;
        // 0x2ba72c: 0x8c530110  lw          $s3, 0x110($v0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba728) {
            ctx->pc = 0x2BA23Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ba23c;
        }
    }
    ctx->pc = 0x2BA730u;
label_2ba730:
    // 0x2ba730: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ba730u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ba734: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x2ba734u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x2ba738: 0xc44011f0  lwc1        $f0, 0x11F0($v0)
    ctx->pc = 0x2ba738u;
    { uint32_t bits = FAST_READ32(0x3911F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ba73c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2ba73cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba740: 0x27a40140  addiu       $a0, $sp, 0x140
    ctx->pc = 0x2ba740u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x2ba744: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ba744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ba748: 0xc44511f4  lwc1        $f5, 0x11F4($v0)
    ctx->pc = 0x2ba748u;
    { uint32_t bits = FAST_READ32(0x3911F4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x2ba74c: 0xe7a000e0  swc1        $f0, 0xE0($sp)
    ctx->pc = 0x2ba74cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x2ba750: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ba750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ba754: 0xc44211f8  lwc1        $f2, 0x11F8($v0)
    ctx->pc = 0x2ba754u;
    { uint32_t bits = FAST_READ32(0x3911F8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2ba758: 0xe7a500e4  swc1        $f5, 0xE4($sp)
    ctx->pc = 0x2ba758u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
    // 0x2ba75c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ba75cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ba760: 0xc44411fc  lwc1        $f4, 0x11FC($v0)
    ctx->pc = 0x2ba760u;
    { uint32_t bits = FAST_READ32(0x3911FCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2ba764: 0xe7a200e8  swc1        $f2, 0xE8($sp)
    ctx->pc = 0x2ba764u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x2ba768: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ba768u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ba76c: 0xc4411200  lwc1        $f1, 0x1200($v0)
    ctx->pc = 0x2ba76cu;
    { uint32_t bits = FAST_READ32(0x391200u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2ba770: 0xe7a400ec  swc1        $f4, 0xEC($sp)
    ctx->pc = 0x2ba770u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 236), bits); }
    // 0x2ba774: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ba774u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ba778: 0xc4431204  lwc1        $f3, 0x1204($v0)
    ctx->pc = 0x2ba778u;
    { uint32_t bits = FAST_READ32(0x391204u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2ba77c: 0xe7a100f0  swc1        $f1, 0xF0($sp)
    ctx->pc = 0x2ba77cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x2ba780: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ba780u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ba784: 0xc4401208  lwc1        $f0, 0x1208($v0)
    ctx->pc = 0x2ba784u;
    { uint32_t bits = FAST_READ32(0x391208u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ba788: 0xe7a300f4  swc1        $f3, 0xF4($sp)
    ctx->pc = 0x2ba788u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 244), bits); }
    // 0x2ba78c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ba78cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ba790: 0xc442120c  lwc1        $f2, 0x120C($v0)
    ctx->pc = 0x2ba790u;
    { uint32_t bits = FAST_READ32(0x39120Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2ba794: 0xe7a000f8  swc1        $f0, 0xF8($sp)
    ctx->pc = 0x2ba794u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
    // 0x2ba798: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ba798u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ba79c: 0xc4411210  lwc1        $f1, 0x1210($v0)
    ctx->pc = 0x2ba79cu;
    { uint32_t bits = FAST_READ32(0x391210u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2ba7a0: 0xe7a200fc  swc1        $f2, 0xFC($sp)
    ctx->pc = 0x2ba7a0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 252), bits); }
    // 0x2ba7a4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ba7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ba7a8: 0xc4401214  lwc1        $f0, 0x1214($v0)
    ctx->pc = 0x2ba7a8u;
    { uint32_t bits = FAST_READ32(0x391214u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ba7ac: 0xe7a10100  swc1        $f1, 0x100($sp)
    ctx->pc = 0x2ba7acu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x2ba7b0: 0xe7a00104  swc1        $f0, 0x104($sp)
    ctx->pc = 0x2ba7b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 260), bits); }
label_2ba7b4:
    // 0x2ba7b4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2ba7b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2ba7b8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2ba7b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2ba7bc: 0x2cc2000a  sltiu       $v0, $a2, 0xA
    ctx->pc = 0x2ba7bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x2ba7c0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2ba7c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2ba7c4: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x2ba7c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x2ba7c8: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x2ba7c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x2ba7cc: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2BA7CCu;
    {
        const bool branch_taken_0x2ba7cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BA7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA7CCu;
        // 0x2ba7d0: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba7cc) {
            ctx->pc = 0x2BA7B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ba7b4;
        }
    }
    ctx->pc = 0x2BA7D4u;
    // 0x2ba7d4: 0x1000febc  b           . + 4 + (-0x144 << 2)
    ctx->pc = 0x2BA7D4u;
    {
        const bool branch_taken_0x2ba7d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA7D4u;
        // 0x2ba7d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba7d4) {
            ctx->pc = 0x2BA2C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ba2c8;
        }
    }
    ctx->pc = 0x2BA7DCu;
label_2ba7dc:
    // 0x2ba7dc: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x2ba7dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2ba7e0: 0x7bbe00a0  lq          $fp, 0xA0($sp)
    ctx->pc = 0x2ba7e0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2ba7e4: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x2ba7e4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2ba7e8: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x2ba7e8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2ba7ec: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x2ba7ecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2ba7f0: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x2ba7f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2ba7f4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x2ba7f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2ba7f8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2ba7f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2ba7fc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2ba7fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ba800: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2ba800u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ba804: 0x3e00008  jr          $ra
    ctx->pc = 0x2BA804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BA808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA804u;
        // 0x2ba808: 0x27bd0430  addiu       $sp, $sp, 0x430 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1072));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BA804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BA80Cu;
    // 0x2ba80c: 0x0  nop
    ctx->pc = 0x2ba80cu;
    // NOP
    ctx->pc = 0x2ba810u;
}
