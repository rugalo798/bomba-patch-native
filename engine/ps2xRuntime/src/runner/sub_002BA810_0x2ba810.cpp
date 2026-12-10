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

// Function: sub_002BA810
// Address: 0x2ba810 - 0x2bb3f0
void sub_002BA810_0x2ba810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BA810_0x2ba810");
#endif

    switch (ctx->pc) {
        case 0x2ba8c8u: goto label_2ba8c8;
        case 0x2ba954u: goto label_2ba954;
        case 0x2ba988u: goto label_2ba988;
        case 0x2baa0cu: goto label_2baa0c;
        case 0x2baa30u: goto label_2baa30;
        case 0x2baa3cu: goto label_2baa3c;
        case 0x2baaacu: goto label_2baaac;
        case 0x2baaf8u: goto label_2baaf8;
        case 0x2bab10u: goto label_2bab10;
        case 0x2bab60u: goto label_2bab60;
        case 0x2babc8u: goto label_2babc8;
        case 0x2babecu: goto label_2babec;
        case 0x2babfcu: goto label_2babfc;
        case 0x2bac6cu: goto label_2bac6c;
        case 0x2bacb8u: goto label_2bacb8;
        case 0x2bacd0u: goto label_2bacd0;
        case 0x2bad58u: goto label_2bad58;
        case 0x2bad7cu: goto label_2bad7c;
        case 0x2bad8cu: goto label_2bad8c;
        case 0x2badfcu: goto label_2badfc;
        case 0x2bae50u: goto label_2bae50;
        case 0x2bae88u: goto label_2bae88;
        case 0x2baeb8u: goto label_2baeb8;
        case 0x2baf10u: goto label_2baf10;
        case 0x2baf34u: goto label_2baf34;
        case 0x2baf44u: goto label_2baf44;
        case 0x2bafb4u: goto label_2bafb4;
        case 0x2bb010u: goto label_2bb010;
        case 0x2bb028u: goto label_2bb028;
        case 0x2bb070u: goto label_2bb070;
        case 0x2bb080u: goto label_2bb080;
        case 0x2bb0a0u: goto label_2bb0a0;
        case 0x2bb0b8u: goto label_2bb0b8;
        case 0x2bb110u: goto label_2bb110;
        case 0x2bb134u: goto label_2bb134;
        case 0x2bb144u: goto label_2bb144;
        case 0x2bb1b4u: goto label_2bb1b4;
        case 0x2bb210u: goto label_2bb210;
        case 0x2bb228u: goto label_2bb228;
        case 0x2bb258u: goto label_2bb258;
        case 0x2bb2b0u: goto label_2bb2b0;
        case 0x2bb2d4u: goto label_2bb2d4;
        case 0x2bb2e0u: goto label_2bb2e0;
        case 0x2bb354u: goto label_2bb354;
        case 0x2bb384u: goto label_2bb384;
        case 0x2bb39cu: goto label_2bb39c;
        case 0x2bb3a8u: goto label_2bb3a8;
        case 0x2bb3b8u: goto label_2bb3b8;
        case 0x2bb3d8u: goto label_2bb3d8;
        default: break;
    }

    ctx->pc = 0x2ba810u;

    // 0x2ba810: 0x27bdfcd0  addiu       $sp, $sp, -0x330
    ctx->pc = 0x2ba810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966480));
    // 0x2ba814: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ba814u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ba818: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2ba818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2ba81c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2ba81cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2ba820: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2ba820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2ba824: 0x27af01e0  addiu       $t7, $sp, 0x1E0
    ctx->pc = 0x2ba824u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    // 0x2ba828: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ba828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2ba82c: 0x24190051  addiu       $t9, $zero, 0x51
    ctx->pc = 0x2ba82cu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x2ba830: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ba830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ba834: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x2ba834u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba838: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ba838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ba83c: 0xc4411190  lwc1        $f1, 0x1190($v0)
    ctx->pc = 0x2ba83cu;
    { uint32_t bits = FAST_READ32(0x391190u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2ba840: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ba840u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ba844: 0xc4451194  lwc1        $f5, 0x1194($v0)
    ctx->pc = 0x2ba844u;
    { uint32_t bits = FAST_READ32(0x391194u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x2ba848: 0xe7a10070  swc1        $f1, 0x70($sp)
    ctx->pc = 0x2ba848u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x2ba84c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ba84cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ba850: 0xc4401198  lwc1        $f0, 0x1198($v0)
    ctx->pc = 0x2ba850u;
    { uint32_t bits = FAST_READ32(0x391198u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ba854: 0xe7a50074  swc1        $f5, 0x74($sp)
    ctx->pc = 0x2ba854u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x2ba858: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ba858u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ba85c: 0xc444119c  lwc1        $f4, 0x119C($v0)
    ctx->pc = 0x2ba85cu;
    { uint32_t bits = FAST_READ32(0x39119Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2ba860: 0xe7a00078  swc1        $f0, 0x78($sp)
    ctx->pc = 0x2ba860u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x2ba864: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ba864u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ba868: 0xc44311a0  lwc1        $f3, 0x11A0($v0)
    ctx->pc = 0x2ba868u;
    { uint32_t bits = FAST_READ32(0x3911A0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2ba86c: 0xe7a4007c  swc1        $f4, 0x7C($sp)
    ctx->pc = 0x2ba86cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x2ba870: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ba870u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ba874: 0xc44211a4  lwc1        $f2, 0x11A4($v0)
    ctx->pc = 0x2ba874u;
    { uint32_t bits = FAST_READ32(0x3911A4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2ba878: 0xe7a30080  swc1        $f3, 0x80($sp)
    ctx->pc = 0x2ba878u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x2ba87c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ba87cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ba880: 0xc44111b0  lwc1        $f1, 0x11B0($v0)
    ctx->pc = 0x2ba880u;
    { uint32_t bits = FAST_READ32(0x3911B0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2ba884: 0xe7a20084  swc1        $f2, 0x84($sp)
    ctx->pc = 0x2ba884u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x2ba888: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ba888u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ba88c: 0xc44011b4  lwc1        $f0, 0x11B4($v0)
    ctx->pc = 0x2ba88cu;
    { uint32_t bits = FAST_READ32(0x3911B4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ba890: 0xe7a10050  swc1        $f1, 0x50($sp)
    ctx->pc = 0x2ba890u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x2ba894: 0xc46111c0  lwc1        $f1, 0x11C0($v1)
    ctx->pc = 0x2ba894u;
    { uint32_t bits = FAST_READ32(0x3911C0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2ba898: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ba898u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ba89c: 0xc44311b8  lwc1        $f3, 0x11B8($v0)
    ctx->pc = 0x2ba89cu;
    { uint32_t bits = FAST_READ32(0x3911B8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2ba8a0: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x2ba8a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x2ba8a4: 0x1e0182d  daddu       $v1, $t7, $zero
    ctx->pc = 0x2ba8a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba8a8: 0xe7a10060  swc1        $f1, 0x60($sp)
    ctx->pc = 0x2ba8a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x2ba8ac: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ba8acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ba8b0: 0xc44211bc  lwc1        $f2, 0x11BC($v0)
    ctx->pc = 0x2ba8b0u;
    { uint32_t bits = FAST_READ32(0x3911BCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2ba8b4: 0xe7a30058  swc1        $f3, 0x58($sp)
    ctx->pc = 0x2ba8b4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x2ba8b8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ba8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ba8bc: 0xc44011c4  lwc1        $f0, 0x11C4($v0)
    ctx->pc = 0x2ba8bcu;
    { uint32_t bits = FAST_READ32(0x3911C4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ba8c0: 0xe7a2005c  swc1        $f2, 0x5C($sp)
    ctx->pc = 0x2ba8c0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x2ba8c4: 0xe7a00064  swc1        $f0, 0x64($sp)
    ctx->pc = 0x2ba8c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
label_2ba8c8:
    // 0x2ba8c8: 0xac6c0000  sw          $t4, 0x0($v1)
    ctx->pc = 0x2ba8c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 12));
    // 0x2ba8cc: 0x25820001  addiu       $v0, $t4, 0x1
    ctx->pc = 0x2ba8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x2ba8d0: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x2ba8d0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x2ba8d4: 0x25820002  addiu       $v0, $t4, 0x2
    ctx->pc = 0x2ba8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), 2));
    // 0x2ba8d8: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x2ba8d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x2ba8dc: 0x25820003  addiu       $v0, $t4, 0x3
    ctx->pc = 0x2ba8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), 3));
    // 0x2ba8e0: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x2ba8e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    // 0x2ba8e4: 0x25820004  addiu       $v0, $t4, 0x4
    ctx->pc = 0x2ba8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
    // 0x2ba8e8: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x2ba8e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
    // 0x2ba8ec: 0x25820005  addiu       $v0, $t4, 0x5
    ctx->pc = 0x2ba8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), 5));
    // 0x2ba8f0: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x2ba8f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    // 0x2ba8f4: 0x25820006  addiu       $v0, $t4, 0x6
    ctx->pc = 0x2ba8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), 6));
    // 0x2ba8f8: 0xac620018  sw          $v0, 0x18($v1)
    ctx->pc = 0x2ba8f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 2));
    // 0x2ba8fc: 0x25820007  addiu       $v0, $t4, 0x7
    ctx->pc = 0x2ba8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), 7));
    // 0x2ba900: 0xac62001c  sw          $v0, 0x1C($v1)
    ctx->pc = 0x2ba900u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 2));
    // 0x2ba904: 0x258c0008  addiu       $t4, $t4, 0x8
    ctx->pc = 0x2ba904u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 8));
    // 0x2ba908: 0x29820049  slti        $v0, $t4, 0x49
    ctx->pc = 0x2ba908u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)73) ? 1 : 0);
    // 0x2ba90c: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x2BA90Cu;
    {
        const bool branch_taken_0x2ba90c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BA910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA90Cu;
        // 0x2ba910: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba90c) {
            ctx->pc = 0x2BA8C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ba8c8;
        }
    }
    ctx->pc = 0x2BA914u;
    // 0x2ba914: 0xc1080  sll         $v0, $t4, 2
    ctx->pc = 0x2ba914u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x2ba918: 0x4082a  slt         $at, $zero, $a0
    ctx->pc = 0x2ba918u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x2ba91c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2ba91cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2ba920: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2ba920u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba924: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x2BA924u;
    {
        const bool branch_taken_0x2ba924 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA924u;
        // 0x2ba928: 0xac4c01e0  sw          $t4, 0x1E0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 480), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba924) {
            ctx->pc = 0x2BA930u;
            goto label_2ba930;
        }
    }
    ctx->pc = 0x2BA92Cu;
    // 0x2ba92c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2ba92cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ba930:
    // 0x2ba930: 0x10600065  beqz        $v1, . + 4 + (0x65 << 2)
    ctx->pc = 0x2BA930u;
    {
        const bool branch_taken_0x2ba930 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ba930) {
            ctx->pc = 0x2BAAC8u;
            goto label_2baac8;
        }
    }
    ctx->pc = 0x2BA938u;
    // 0x2ba938: 0x27ae0090  addiu       $t6, $sp, 0x90
    ctx->pc = 0x2ba938u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2ba93c: 0x3c120039  lui         $s2, 0x39
    ctx->pc = 0x2ba93cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)57 << 16));
    // 0x2ba940: 0xc82d  daddu       $t9, $zero, $zero
    ctx->pc = 0x2ba940u;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba944: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2ba944u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba948: 0x1e0682d  daddu       $t5, $t7, $zero
    ctx->pc = 0x2ba948u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba94c: 0x1c0602d  daddu       $t4, $t6, $zero
    ctx->pc = 0x2ba94cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba950: 0x2652f0a0  addiu       $s2, $s2, -0xF60
    ctx->pc = 0x2ba950u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294963360));
label_2ba954:
    // 0x2ba954: 0x8da20000  lw          $v0, 0x0($t5)
    ctx->pc = 0x2ba954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x2ba958: 0x4082a  slt         $at, $zero, $a0
    ctx->pc = 0x2ba958u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x2ba95c: 0xc02d  daddu       $t8, $zero, $zero
    ctx->pc = 0x2ba95cu;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba960: 0x28040  sll         $s0, $v0, 1
    ctx->pc = 0x2ba960u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2ba964: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x2ba964u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2ba968: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x2ba968u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2ba96c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x2ba96cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2ba970: 0x1080c0  sll         $s0, $s0, 3
    ctx->pc = 0x2ba970u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2ba974: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x2BA974u;
    {
        const bool branch_taken_0x2ba974 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA974u;
        // 0x2ba978: 0x2508021  addu        $s0, $s2, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba974) {
            ctx->pc = 0x2BA9B8u;
            goto label_2ba9b8;
        }
    }
    ctx->pc = 0x2BA97Cu;
    // 0x2ba97c: 0x96110004  lhu         $s1, 0x4($s0)
    ctx->pc = 0x2ba97cu;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2ba980: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2ba980u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba984: 0x0  nop
    ctx->pc = 0x2ba984u;
    // NOP
label_2ba988:
    // 0x2ba988: 0x8e700000  lw          $s0, 0x0($s3)
    ctx->pc = 0x2ba988u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2ba98c: 0x16300006  bne         $s1, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2BA98Cu;
    {
        const bool branch_taken_0x2ba98c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        if (branch_taken_0x2ba98c) {
            ctx->pc = 0x2BA9A8u;
            goto label_2ba9a8;
        }
    }
    ctx->pc = 0x2BA994u;
    // 0x2ba994: 0xad820000  sw          $v0, 0x0($t4)
    ctx->pc = 0x2ba994u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 2));
    // 0x2ba998: 0x27390001  addiu       $t9, $t9, 0x1
    ctx->pc = 0x2ba998u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 1));
    // 0x2ba99c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2BA99Cu;
    {
        const bool branch_taken_0x2ba99c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA99Cu;
        // 0x2ba9a0: 0x258c0004  addiu       $t4, $t4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba99c) {
            ctx->pc = 0x2BA9B8u;
            goto label_2ba9b8;
        }
    }
    ctx->pc = 0x2BA9A4u;
    // 0x2ba9a4: 0x0  nop
    ctx->pc = 0x2ba9a4u;
    // NOP
label_2ba9a8:
    // 0x2ba9a8: 0x27180001  addiu       $t8, $t8, 0x1
    ctx->pc = 0x2ba9a8u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 1));
    // 0x2ba9ac: 0x304802a  slt         $s0, $t8, $a0
    ctx->pc = 0x2ba9acu;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 24) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x2ba9b0: 0x1600fff5  bnez        $s0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2BA9B0u;
    {
        const bool branch_taken_0x2ba9b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BA9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA9B0u;
        // 0x2ba9b4: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba9b0) {
            ctx->pc = 0x2BA988u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ba988;
        }
    }
    ctx->pc = 0x2BA9B8u;
label_2ba9b8:
    // 0x2ba9b8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2ba9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2ba9bc: 0x28620051  slti        $v0, $v1, 0x51
    ctx->pc = 0x2ba9bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)81) ? 1 : 0);
    // 0x2ba9c0: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x2BA9C0u;
    {
        const bool branch_taken_0x2ba9c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BA9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA9C0u;
        // 0x2ba9c4: 0x25ad0004  addiu       $t5, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba9c0) {
            ctx->pc = 0x2BA954u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ba954;
        }
    }
    ctx->pc = 0x2BA9C8u;
    // 0x2ba9c8: 0x19082a  slt         $at, $zero, $t9
    ctx->pc = 0x2ba9c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 25)) ? 1 : 0);
    // 0x2ba9cc: 0x1020003e  beqz        $at, . + 4 + (0x3E << 2)
    ctx->pc = 0x2BA9CCu;
    {
        const bool branch_taken_0x2ba9cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA9CCu;
        // 0x2ba9d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba9cc) {
            ctx->pc = 0x2BAAC8u;
            goto label_2baac8;
        }
    }
    ctx->pc = 0x2BA9D4u;
    // 0x2ba9d4: 0x2b210009  slti        $at, $t9, 0x9
    ctx->pc = 0x2ba9d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 25) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x2ba9d8: 0x1420002d  bnez        $at, . + 4 + (0x2D << 2)
    ctx->pc = 0x2BA9D8u;
    {
        const bool branch_taken_0x2ba9d8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BA9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA9D8u;
        // 0x2ba9dc: 0x2731fff8  addiu       $s1, $t9, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 25), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba9d8) {
            ctx->pc = 0x2BAA90u;
            goto label_2baa90;
        }
    }
    ctx->pc = 0x2BA9E0u;
    // 0x2ba9e0: 0x320082a  slt         $at, $t9, $zero
    ctx->pc = 0x2ba9e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x2ba9e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2ba9e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba9e8: 0x14200059  bnez        $at, . + 4 + (0x59 << 2)
    ctx->pc = 0x2BA9E8u;
    {
        const bool branch_taken_0x2ba9e8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BA9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA9E8u;
        // 0x2ba9ec: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba9e8) {
            ctx->pc = 0x2BAB50u;
            goto label_2bab50;
        }
    }
    ctx->pc = 0x2BA9F0u;
    // 0x2ba9f0: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x2ba9f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x2ba9f4: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x2ba9f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x2ba9f8: 0x321082a  slt         $at, $t9, $at
    ctx->pc = 0x2ba9f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x2ba9fc: 0x10200054  beqz        $at, . + 4 + (0x54 << 2)
    ctx->pc = 0x2BA9FCu;
    {
        const bool branch_taken_0x2ba9fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ba9fc) {
            ctx->pc = 0x2BAB50u;
            goto label_2bab50;
        }
    }
    ctx->pc = 0x2BAA04u;
    // 0x2baa04: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x2BAA04u;
    {
        const bool branch_taken_0x2baa04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAA04u;
        // 0x2baa08: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2baa04) {
            ctx->pc = 0x2BAB50u;
            goto label_2bab50;
        }
    }
    ctx->pc = 0x2BAA0Cu;
label_2baa0c:
    // 0x2baa0c: 0x3231824  and         $v1, $t9, $v1
    ctx->pc = 0x2baa0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 25) & GPR_U64(ctx, 3));
    // 0x2baa10: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2BAA10u;
    {
        const bool branch_taken_0x2baa10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BAA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAA10u;
        // 0x2baa14: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2baa10) {
            ctx->pc = 0x2BAA24u;
            goto label_2baa24;
        }
    }
    ctx->pc = 0x2BAA18u;
    // 0x2baa18: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2BAA18u;
    {
        const bool branch_taken_0x2baa18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2baa18) {
            ctx->pc = 0x2BAA24u;
            goto label_2baa24;
        }
    }
    ctx->pc = 0x2BAA20u;
    // 0x2baa20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2baa20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2baa24:
    // 0x2baa24: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2BAA24u;
    {
        const bool branch_taken_0x2baa24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2baa24) {
            ctx->pc = 0x2BAA30u;
            goto label_2baa30;
        }
    }
    ctx->pc = 0x2BAA2Cu;
    // 0x2baa2c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2baa2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2baa30:
    // 0x2baa30: 0x10a00017  beqz        $a1, . + 4 + (0x17 << 2)
    ctx->pc = 0x2BAA30u;
    {
        const bool branch_taken_0x2baa30 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2baa30) {
            ctx->pc = 0x2BAA90u;
            goto label_2baa90;
        }
    }
    ctx->pc = 0x2BAA38u;
    // 0x2baa38: 0x1e0902d  daddu       $s2, $t7, $zero
    ctx->pc = 0x2baa38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_2baa3c:
    // 0x2baa3c: 0x8dd00000  lw          $s0, 0x0($t6)
    ctx->pc = 0x2baa3cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x2baa40: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x2baa40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x2baa44: 0x8dd80004  lw          $t8, 0x4($t6)
    ctx->pc = 0x2baa44u;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x2baa48: 0x51182a  slt         $v1, $v0, $s1
    ctx->pc = 0x2baa48u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x2baa4c: 0x8dcd0008  lw          $t5, 0x8($t6)
    ctx->pc = 0x2baa4cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x2baa50: 0x8dcc000c  lw          $t4, 0xC($t6)
    ctx->pc = 0x2baa50u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x2baa54: 0x8dc50010  lw          $a1, 0x10($t6)
    ctx->pc = 0x2baa54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x2baa58: 0x8dc40014  lw          $a0, 0x14($t6)
    ctx->pc = 0x2baa58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
    // 0x2baa5c: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x2baa5cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
    // 0x2baa60: 0xae580004  sw          $t8, 0x4($s2)
    ctx->pc = 0x2baa60u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 24));
    // 0x2baa64: 0xae4d0008  sw          $t5, 0x8($s2)
    ctx->pc = 0x2baa64u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 13));
    // 0x2baa68: 0xae4c000c  sw          $t4, 0xC($s2)
    ctx->pc = 0x2baa68u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 12));
    // 0x2baa6c: 0xae450010  sw          $a1, 0x10($s2)
    ctx->pc = 0x2baa6cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 5));
    // 0x2baa70: 0xae440014  sw          $a0, 0x14($s2)
    ctx->pc = 0x2baa70u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 4));
    // 0x2baa74: 0x8dc50018  lw          $a1, 0x18($t6)
    ctx->pc = 0x2baa74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
    // 0x2baa78: 0x8dc4001c  lw          $a0, 0x1C($t6)
    ctx->pc = 0x2baa78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 28)));
    // 0x2baa7c: 0xae450018  sw          $a1, 0x18($s2)
    ctx->pc = 0x2baa7cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 5));
    // 0x2baa80: 0xae44001c  sw          $a0, 0x1C($s2)
    ctx->pc = 0x2baa80u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 4));
    // 0x2baa84: 0x25ce0020  addiu       $t6, $t6, 0x20
    ctx->pc = 0x2baa84u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 32));
    // 0x2baa88: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x2BAA88u;
    {
        const bool branch_taken_0x2baa88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BAA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAA88u;
        // 0x2baa8c: 0x26520020  addiu       $s2, $s2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2baa88) {
            ctx->pc = 0x2BAA3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2baa3c;
        }
    }
    ctx->pc = 0x2BAA90u;
label_2baa90:
    // 0x2baa90: 0x59082a  slt         $at, $v0, $t9
    ctx->pc = 0x2baa90u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 25)) ? 1 : 0);
    // 0x2baa94: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x2BAA94u;
    {
        const bool branch_taken_0x2baa94 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2baa94) {
            ctx->pc = 0x2BAAC8u;
            goto label_2baac8;
        }
    }
    ctx->pc = 0x2BAA9Cu;
    // 0x2baa9c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2baa9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2baaa0: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x2baaa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x2baaa4: 0x246c0090  addiu       $t4, $v1, 0x90
    ctx->pc = 0x2baaa4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 3), 144));
    // 0x2baaa8: 0x246501e0  addiu       $a1, $v1, 0x1E0
    ctx->pc = 0x2baaa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 480));
label_2baaac:
    // 0x2baaac: 0x8d840000  lw          $a0, 0x0($t4)
    ctx->pc = 0x2baaacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x2baab0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2baab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2baab4: 0x59182a  slt         $v1, $v0, $t9
    ctx->pc = 0x2baab4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 25)) ? 1 : 0);
    // 0x2baab8: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x2baab8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x2baabc: 0x258c0004  addiu       $t4, $t4, 0x4
    ctx->pc = 0x2baabcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
    // 0x2baac0: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2BAAC0u;
    {
        const bool branch_taken_0x2baac0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BAAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAAC0u;
        // 0x2baac4: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2baac0) {
            ctx->pc = 0x2BAAACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2baaac;
        }
    }
    ctx->pc = 0x2BAAC8u;
label_2baac8:
    // 0x2baac8: 0x19102a  slt         $v0, $zero, $t9
    ctx->pc = 0x2baac8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 25)) ? 1 : 0);
    // 0x2baacc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2BAACCu;
    {
        const bool branch_taken_0x2baacc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2baacc) {
            ctx->pc = 0x2BAAD8u;
            goto label_2baad8;
        }
    }
    ctx->pc = 0x2BAAD4u;
    // 0x2baad4: 0x6102a  slt         $v0, $zero, $a2
    ctx->pc = 0x2baad4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
label_2baad8:
    // 0x2baad8: 0x1040006b  beqz        $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x2BAAD8u;
    {
        const bool branch_taken_0x2baad8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2baad8) {
            ctx->pc = 0x2BAC88u;
            goto label_2bac88;
        }
    }
    ctx->pc = 0x2BAAE0u;
    // 0x2baae0: 0x19082a  slt         $at, $zero, $t9
    ctx->pc = 0x2baae0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 25)) ? 1 : 0);
    // 0x2baae4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2baae4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2baae8: 0x10200025  beqz        $at, . + 4 + (0x25 << 2)
    ctx->pc = 0x2BAAE8u;
    {
        const bool branch_taken_0x2baae8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAAE8u;
        // 0x2baaec: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2baae8) {
            ctx->pc = 0x2BAB80u;
            goto label_2bab80;
        }
    }
    ctx->pc = 0x2BAAF0u;
    // 0x2baaf0: 0x1e0882d  daddu       $s1, $t7, $zero
    ctx->pc = 0x2baaf0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2baaf4: 0x27b00090  addiu       $s0, $sp, 0x90
    ctx->pc = 0x2baaf4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_2baaf8:
    // 0x2baaf8: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x2baaf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2baafc: 0x6082a  slt         $at, $zero, $a2
    ctx->pc = 0x2baafcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x2bab00: 0x1020001b  beqz        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x2BAB00u;
    {
        const bool branch_taken_0x2bab00 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAB00u;
        // 0x2bab04: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bab00) {
            ctx->pc = 0x2BAB70u;
            goto label_2bab70;
        }
    }
    ctx->pc = 0x2BAB08u;
    // 0x2bab08: 0xe0702d  daddu       $t6, $a3, $zero
    ctx->pc = 0x2bab08u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bab0c: 0x0  nop
    ctx->pc = 0x2bab0cu;
    // NOP
label_2bab10:
    // 0x2bab10: 0x8dc30000  lw          $v1, 0x0($t6)
    ctx->pc = 0x2bab10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x2bab14: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2bab14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2bab18: 0x7d2021  addu        $a0, $v1, $sp
    ctx->pc = 0x2bab18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x2bab1c: 0x8c830070  lw          $v1, 0x70($a0)
    ctx->pc = 0x2bab1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 112)));
    // 0x2bab20: 0xa3082a  slt         $at, $a1, $v1
    ctx->pc = 0x2bab20u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2bab24: 0x1420000e  bnez        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x2BAB24u;
    {
        const bool branch_taken_0x2bab24 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bab24) {
            ctx->pc = 0x2BAB60u;
            goto label_2bab60;
        }
    }
    ctx->pc = 0x2BAB2Cu;
    // 0x2bab2c: 0x8c830050  lw          $v1, 0x50($a0)
    ctx->pc = 0x2bab2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x2bab30: 0xa3082a  slt         $at, $a1, $v1
    ctx->pc = 0x2bab30u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2bab34: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x2BAB34u;
    {
        const bool branch_taken_0x2bab34 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bab34) {
            ctx->pc = 0x2BAB60u;
            goto label_2bab60;
        }
    }
    ctx->pc = 0x2BAB3Cu;
    // 0x2bab3c: 0xae050000  sw          $a1, 0x0($s0)
    ctx->pc = 0x2bab3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 5));
    // 0x2bab40: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2bab40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2bab44: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2BAB44u;
    {
        const bool branch_taken_0x2bab44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAB44u;
        // 0x2bab48: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bab44) {
            ctx->pc = 0x2BAB70u;
            goto label_2bab70;
        }
    }
    ctx->pc = 0x2BAB4Cu;
    // 0x2bab4c: 0x0  nop
    ctx->pc = 0x2bab4cu;
    // NOP
label_2bab50:
    // 0x2bab50: 0x1060ffb7  beqz        $v1, . + 4 + (-0x49 << 2)
    ctx->pc = 0x2BAB50u;
    {
        const bool branch_taken_0x2bab50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bab50) {
            ctx->pc = 0x2BAA30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2baa30;
        }
    }
    ctx->pc = 0x2BAB58u;
    // 0x2bab58: 0x1000ffac  b           . + 4 + (-0x54 << 2)
    ctx->pc = 0x2BAB58u;
    {
        const bool branch_taken_0x2bab58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAB58u;
        // 0x2bab5c: 0x3c038000  lui         $v1, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bab58) {
            ctx->pc = 0x2BAA0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2baa0c;
        }
    }
    ctx->pc = 0x2BAB60u;
label_2bab60:
    // 0x2bab60: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x2bab60u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x2bab64: 0x186182a  slt         $v1, $t4, $a2
    ctx->pc = 0x2bab64u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x2bab68: 0x1460ffe9  bnez        $v1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x2BAB68u;
    {
        const bool branch_taken_0x2bab68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BAB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAB68u;
        // 0x2bab6c: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bab68) {
            ctx->pc = 0x2BAB10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bab10;
        }
    }
    ctx->pc = 0x2BAB70u;
label_2bab70:
    // 0x2bab70: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x2bab70u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x2bab74: 0x1b9182a  slt         $v1, $t5, $t9
    ctx->pc = 0x2bab74u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 25)) ? 1 : 0);
    // 0x2bab78: 0x1460ffdf  bnez        $v1, . + 4 + (-0x21 << 2)
    ctx->pc = 0x2BAB78u;
    {
        const bool branch_taken_0x2bab78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BAB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAB78u;
        // 0x2bab7c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bab78) {
            ctx->pc = 0x2BAAF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2baaf8;
        }
    }
    ctx->pc = 0x2BAB80u;
label_2bab80:
    // 0x2bab80: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x2bab80u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2bab84: 0x40c82d  daddu       $t9, $v0, $zero
    ctx->pc = 0x2bab84u;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bab88: 0x1020003f  beqz        $at, . + 4 + (0x3F << 2)
    ctx->pc = 0x2BAB88u;
    {
        const bool branch_taken_0x2bab88 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAB88u;
        // 0x2bab8c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bab88) {
            ctx->pc = 0x2BAC88u;
            goto label_2bac88;
        }
    }
    ctx->pc = 0x2BAB90u;
    // 0x2bab90: 0x28410009  slti        $at, $v0, 0x9
    ctx->pc = 0x2bab90u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x2bab94: 0x1420002e  bnez        $at, . + 4 + (0x2E << 2)
    ctx->pc = 0x2BAB94u;
    {
        const bool branch_taken_0x2bab94 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BAB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAB94u;
        // 0x2bab98: 0x2458fff8  addiu       $t8, $v0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bab94) {
            ctx->pc = 0x2BAC50u;
            goto label_2bac50;
        }
    }
    ctx->pc = 0x2BAB9Cu;
    // 0x2bab9c: 0x40082a  slt         $at, $v0, $zero
    ctx->pc = 0x2bab9cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x2baba0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2baba0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2baba4: 0x1420012e  bnez        $at, . + 4 + (0x12E << 2)
    ctx->pc = 0x2BABA4u;
    {
        const bool branch_taken_0x2baba4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BABA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BABA4u;
        // 0x2baba8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2baba4) {
            ctx->pc = 0x2BB060u;
            goto label_2bb060;
        }
    }
    ctx->pc = 0x2BABACu;
    // 0x2babac: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x2babacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x2babb0: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x2babb0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x2babb4: 0x41082a  slt         $at, $v0, $at
    ctx->pc = 0x2babb4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x2babb8: 0x10200129  beqz        $at, . + 4 + (0x129 << 2)
    ctx->pc = 0x2BABB8u;
    {
        const bool branch_taken_0x2babb8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2babb8) {
            ctx->pc = 0x2BB060u;
            goto label_2bb060;
        }
    }
    ctx->pc = 0x2BABC0u;
    // 0x2babc0: 0x10000127  b           . + 4 + (0x127 << 2)
    ctx->pc = 0x2BABC0u;
    {
        const bool branch_taken_0x2babc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BABC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BABC0u;
        // 0x2babc4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2babc0) {
            ctx->pc = 0x2BB060u;
            goto label_2bb060;
        }
    }
    ctx->pc = 0x2BABC8u;
label_2babc8:
    // 0x2babc8: 0x442024  and         $a0, $v0, $a0
    ctx->pc = 0x2babc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x2babcc: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2BABCCu;
    {
        const bool branch_taken_0x2babcc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BABD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BABCCu;
        // 0x2babd0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2babcc) {
            ctx->pc = 0x2BABE0u;
            goto label_2babe0;
        }
    }
    ctx->pc = 0x2BABD4u;
    // 0x2babd4: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2BABD4u;
    {
        const bool branch_taken_0x2babd4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2babd4) {
            ctx->pc = 0x2BABE0u;
            goto label_2babe0;
        }
    }
    ctx->pc = 0x2BABDCu;
    // 0x2babdc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2babdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2babe0:
    // 0x2babe0: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2BABE0u;
    {
        const bool branch_taken_0x2babe0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2babe0) {
            ctx->pc = 0x2BABECu;
            goto label_2babec;
        }
    }
    ctx->pc = 0x2BABE8u;
    // 0x2babe8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2babe8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2babec:
    // 0x2babec: 0x10c00018  beqz        $a2, . + 4 + (0x18 << 2)
    ctx->pc = 0x2BABECu;
    {
        const bool branch_taken_0x2babec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2babec) {
            ctx->pc = 0x2BAC50u;
            goto label_2bac50;
        }
    }
    ctx->pc = 0x2BABF4u;
    // 0x2babf4: 0x27b10090  addiu       $s1, $sp, 0x90
    ctx->pc = 0x2babf4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2babf8: 0x1e0802d  daddu       $s0, $t7, $zero
    ctx->pc = 0x2babf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_2babfc:
    // 0x2babfc: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x2babfcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2bac00: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x2bac00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x2bac04: 0x8e2d0004  lw          $t5, 0x4($s1)
    ctx->pc = 0x2bac04u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2bac08: 0x78202a  slt         $a0, $v1, $t8
    ctx->pc = 0x2bac08u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 24)) ? 1 : 0);
    // 0x2bac0c: 0x8e2c0008  lw          $t4, 0x8($s1)
    ctx->pc = 0x2bac0cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2bac10: 0x8e27000c  lw          $a3, 0xC($s1)
    ctx->pc = 0x2bac10u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x2bac14: 0x8e260010  lw          $a2, 0x10($s1)
    ctx->pc = 0x2bac14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x2bac18: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x2bac18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x2bac1c: 0xae0e0000  sw          $t6, 0x0($s0)
    ctx->pc = 0x2bac1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
    // 0x2bac20: 0xae0d0004  sw          $t5, 0x4($s0)
    ctx->pc = 0x2bac20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 13));
    // 0x2bac24: 0xae0c0008  sw          $t4, 0x8($s0)
    ctx->pc = 0x2bac24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 12));
    // 0x2bac28: 0xae07000c  sw          $a3, 0xC($s0)
    ctx->pc = 0x2bac28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 7));
    // 0x2bac2c: 0xae060010  sw          $a2, 0x10($s0)
    ctx->pc = 0x2bac2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 6));
    // 0x2bac30: 0xae050014  sw          $a1, 0x14($s0)
    ctx->pc = 0x2bac30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 5));
    // 0x2bac34: 0x8e260018  lw          $a2, 0x18($s1)
    ctx->pc = 0x2bac34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x2bac38: 0x8e25001c  lw          $a1, 0x1C($s1)
    ctx->pc = 0x2bac38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2bac3c: 0xae060018  sw          $a2, 0x18($s0)
    ctx->pc = 0x2bac3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 6));
    // 0x2bac40: 0xae05001c  sw          $a1, 0x1C($s0)
    ctx->pc = 0x2bac40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 5));
    // 0x2bac44: 0x26310020  addiu       $s1, $s1, 0x20
    ctx->pc = 0x2bac44u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x2bac48: 0x1480ffec  bnez        $a0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x2BAC48u;
    {
        const bool branch_taken_0x2bac48 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BAC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAC48u;
        // 0x2bac4c: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bac48) {
            ctx->pc = 0x2BABFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2babfc;
        }
    }
    ctx->pc = 0x2BAC50u;
label_2bac50:
    // 0x2bac50: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x2bac50u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2bac54: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x2BAC54u;
    {
        const bool branch_taken_0x2bac54 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bac54) {
            ctx->pc = 0x2BAC88u;
            goto label_2bac88;
        }
    }
    ctx->pc = 0x2BAC5Cu;
    // 0x2bac5c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2bac5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2bac60: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2bac60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2bac64: 0x24460090  addiu       $a2, $v0, 0x90
    ctx->pc = 0x2bac64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    // 0x2bac68: 0x244501e0  addiu       $a1, $v0, 0x1E0
    ctx->pc = 0x2bac68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 480));
label_2bac6c:
    // 0x2bac6c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2bac6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2bac70: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2bac70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2bac74: 0x79102a  slt         $v0, $v1, $t9
    ctx->pc = 0x2bac74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 25)) ? 1 : 0);
    // 0x2bac78: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x2bac78u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x2bac7c: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x2bac7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x2bac80: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2BAC80u;
    {
        const bool branch_taken_0x2bac80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BAC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAC80u;
        // 0x2bac84: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bac80) {
            ctx->pc = 0x2BAC6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bac6c;
        }
    }
    ctx->pc = 0x2BAC88u;
label_2bac88:
    // 0x2bac88: 0x19102a  slt         $v0, $zero, $t9
    ctx->pc = 0x2bac88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 25)) ? 1 : 0);
    // 0x2bac8c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2BAC8Cu;
    {
        const bool branch_taken_0x2bac8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bac8c) {
            ctx->pc = 0x2BAC98u;
            goto label_2bac98;
        }
    }
    ctx->pc = 0x2BAC94u;
    // 0x2bac94: 0x8102a  slt         $v0, $zero, $t0
    ctx->pc = 0x2bac94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
label_2bac98:
    // 0x2bac98: 0x1040005f  beqz        $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x2BAC98u;
    {
        const bool branch_taken_0x2bac98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bac98) {
            ctx->pc = 0x2BAE18u;
            goto label_2bae18;
        }
    }
    ctx->pc = 0x2BACA0u;
    // 0x2baca0: 0x19082a  slt         $at, $zero, $t9
    ctx->pc = 0x2baca0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 25)) ? 1 : 0);
    // 0x2baca4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2baca4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2baca8: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x2BACA8u;
    {
        const bool branch_taken_0x2baca8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BACACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BACA8u;
        // 0x2bacac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2baca8) {
            ctx->pc = 0x2BAD10u;
            goto label_2bad10;
        }
    }
    ctx->pc = 0x2BACB0u;
    // 0x2bacb0: 0x1e0682d  daddu       $t5, $t7, $zero
    ctx->pc = 0x2bacb0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bacb4: 0x27ac0090  addiu       $t4, $sp, 0x90
    ctx->pc = 0x2bacb4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_2bacb8:
    // 0x2bacb8: 0x8da40000  lw          $a0, 0x0($t5)
    ctx->pc = 0x2bacb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x2bacbc: 0x8082a  slt         $at, $zero, $t0
    ctx->pc = 0x2bacbcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x2bacc0: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x2BACC0u;
    {
        const bool branch_taken_0x2bacc0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BACC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BACC0u;
        // 0x2bacc4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bacc0) {
            ctx->pc = 0x2BAD00u;
            goto label_2bad00;
        }
    }
    ctx->pc = 0x2BACC8u;
    // 0x2bacc8: 0x120382d  daddu       $a3, $t1, $zero
    ctx->pc = 0x2bacc8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2baccc: 0x0  nop
    ctx->pc = 0x2bacccu;
    // NOP
label_2bacd0:
    // 0x2bacd0: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x2bacd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2bacd4: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2BACD4u;
    {
        const bool branch_taken_0x2bacd4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2bacd4) {
            ctx->pc = 0x2BACF0u;
            goto label_2bacf0;
        }
    }
    ctx->pc = 0x2BACDCu;
    // 0x2bacdc: 0xad840000  sw          $a0, 0x0($t4)
    ctx->pc = 0x2bacdcu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 4));
    // 0x2bace0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2bace0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2bace4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2BACE4u;
    {
        const bool branch_taken_0x2bace4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BACE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BACE4u;
        // 0x2bace8: 0x258c0004  addiu       $t4, $t4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bace4) {
            ctx->pc = 0x2BAD00u;
            goto label_2bad00;
        }
    }
    ctx->pc = 0x2BACECu;
    // 0x2bacec: 0x0  nop
    ctx->pc = 0x2bacecu;
    // NOP
label_2bacf0:
    // 0x2bacf0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2bacf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2bacf4: 0xa8182a  slt         $v1, $a1, $t0
    ctx->pc = 0x2bacf4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x2bacf8: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x2BACF8u;
    {
        const bool branch_taken_0x2bacf8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BACFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BACF8u;
        // 0x2bacfc: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bacf8) {
            ctx->pc = 0x2BACD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bacd0;
        }
    }
    ctx->pc = 0x2BAD00u;
label_2bad00:
    // 0x2bad00: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2bad00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2bad04: 0xd9182a  slt         $v1, $a2, $t9
    ctx->pc = 0x2bad04u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 25)) ? 1 : 0);
    // 0x2bad08: 0x1460ffeb  bnez        $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x2BAD08u;
    {
        const bool branch_taken_0x2bad08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BAD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAD08u;
        // 0x2bad0c: 0x25ad0004  addiu       $t5, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bad08) {
            ctx->pc = 0x2BACB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bacb8;
        }
    }
    ctx->pc = 0x2BAD10u;
label_2bad10:
    // 0x2bad10: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x2bad10u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2bad14: 0x40c82d  daddu       $t9, $v0, $zero
    ctx->pc = 0x2bad14u;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bad18: 0x1020003f  beqz        $at, . + 4 + (0x3F << 2)
    ctx->pc = 0x2BAD18u;
    {
        const bool branch_taken_0x2bad18 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAD18u;
        // 0x2bad1c: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bad18) {
            ctx->pc = 0x2BAE18u;
            goto label_2bae18;
        }
    }
    ctx->pc = 0x2BAD20u;
    // 0x2bad20: 0x28410009  slti        $at, $v0, 0x9
    ctx->pc = 0x2bad20u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x2bad24: 0x1420002e  bnez        $at, . + 4 + (0x2E << 2)
    ctx->pc = 0x2BAD24u;
    {
        const bool branch_taken_0x2bad24 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BAD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAD24u;
        // 0x2bad28: 0x244cfff8  addiu       $t4, $v0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bad24) {
            ctx->pc = 0x2BADE0u;
            goto label_2bade0;
        }
    }
    ctx->pc = 0x2BAD2Cu;
    // 0x2bad2c: 0x40082a  slt         $at, $v0, $zero
    ctx->pc = 0x2bad2cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x2bad30: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2bad30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bad34: 0x142000ce  bnez        $at, . + 4 + (0xCE << 2)
    ctx->pc = 0x2BAD34u;
    {
        const bool branch_taken_0x2bad34 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BAD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAD34u;
        // 0x2bad38: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bad34) {
            ctx->pc = 0x2BB070u;
            goto label_2bb070;
        }
    }
    ctx->pc = 0x2BAD3Cu;
    // 0x2bad3c: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x2bad3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x2bad40: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x2bad40u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x2bad44: 0x41082a  slt         $at, $v0, $at
    ctx->pc = 0x2bad44u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x2bad48: 0x102000c9  beqz        $at, . + 4 + (0xC9 << 2)
    ctx->pc = 0x2BAD48u;
    {
        const bool branch_taken_0x2bad48 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bad48) {
            ctx->pc = 0x2BB070u;
            goto label_2bb070;
        }
    }
    ctx->pc = 0x2BAD50u;
    // 0x2bad50: 0x100000c7  b           . + 4 + (0xC7 << 2)
    ctx->pc = 0x2BAD50u;
    {
        const bool branch_taken_0x2bad50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAD50u;
        // 0x2bad54: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bad50) {
            ctx->pc = 0x2BB070u;
            goto label_2bb070;
        }
    }
    ctx->pc = 0x2BAD58u;
label_2bad58:
    // 0x2bad58: 0x431824  and         $v1, $v0, $v1
    ctx->pc = 0x2bad58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x2bad5c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2BAD5Cu;
    {
        const bool branch_taken_0x2bad5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BAD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAD5Cu;
        // 0x2bad60: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bad5c) {
            ctx->pc = 0x2BAD70u;
            goto label_2bad70;
        }
    }
    ctx->pc = 0x2BAD64u;
    // 0x2bad64: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2BAD64u;
    {
        const bool branch_taken_0x2bad64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bad64) {
            ctx->pc = 0x2BAD70u;
            goto label_2bad70;
        }
    }
    ctx->pc = 0x2BAD6Cu;
    // 0x2bad6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2bad6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2bad70:
    // 0x2bad70: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2BAD70u;
    {
        const bool branch_taken_0x2bad70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bad70) {
            ctx->pc = 0x2BAD7Cu;
            goto label_2bad7c;
        }
    }
    ctx->pc = 0x2BAD78u;
    // 0x2bad78: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2bad78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2bad7c:
    // 0x2bad7c: 0x10a00018  beqz        $a1, . + 4 + (0x18 << 2)
    ctx->pc = 0x2BAD7Cu;
    {
        const bool branch_taken_0x2bad7c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bad7c) {
            ctx->pc = 0x2BADE0u;
            goto label_2bade0;
        }
    }
    ctx->pc = 0x2BAD84u;
    // 0x2bad84: 0x27b00090  addiu       $s0, $sp, 0x90
    ctx->pc = 0x2bad84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2bad88: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x2bad88u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_2bad8c:
    // 0x2bad8c: 0x8e090000  lw          $t1, 0x0($s0)
    ctx->pc = 0x2bad8cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2bad90: 0x25ad0008  addiu       $t5, $t5, 0x8
    ctx->pc = 0x2bad90u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 8));
    // 0x2bad94: 0x8e080004  lw          $t0, 0x4($s0)
    ctx->pc = 0x2bad94u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2bad98: 0x1ac182a  slt         $v1, $t5, $t4
    ctx->pc = 0x2bad98u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x2bad9c: 0x8e070008  lw          $a3, 0x8($s0)
    ctx->pc = 0x2bad9cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2bada0: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x2bada0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2bada4: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x2bada4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2bada8: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x2bada8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2badac: 0xadc90000  sw          $t1, 0x0($t6)
    ctx->pc = 0x2badacu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 9));
    // 0x2badb0: 0xadc80004  sw          $t0, 0x4($t6)
    ctx->pc = 0x2badb0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 8));
    // 0x2badb4: 0xadc70008  sw          $a3, 0x8($t6)
    ctx->pc = 0x2badb4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 7));
    // 0x2badb8: 0xadc6000c  sw          $a2, 0xC($t6)
    ctx->pc = 0x2badb8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 6));
    // 0x2badbc: 0xadc50010  sw          $a1, 0x10($t6)
    ctx->pc = 0x2badbcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 5));
    // 0x2badc0: 0xadc40014  sw          $a0, 0x14($t6)
    ctx->pc = 0x2badc0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 4));
    // 0x2badc4: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x2badc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2badc8: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x2badc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2badcc: 0xadc50018  sw          $a1, 0x18($t6)
    ctx->pc = 0x2badccu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 24), GPR_U32(ctx, 5));
    // 0x2badd0: 0xadc4001c  sw          $a0, 0x1C($t6)
    ctx->pc = 0x2badd0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 28), GPR_U32(ctx, 4));
    // 0x2badd4: 0x26100020  addiu       $s0, $s0, 0x20
    ctx->pc = 0x2badd4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x2badd8: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x2BADD8u;
    {
        const bool branch_taken_0x2badd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BADDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BADD8u;
        // 0x2baddc: 0x25ce0020  addiu       $t6, $t6, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2badd8) {
            ctx->pc = 0x2BAD8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bad8c;
        }
    }
    ctx->pc = 0x2BADE0u;
label_2bade0:
    // 0x2bade0: 0x1a2082a  slt         $at, $t5, $v0
    ctx->pc = 0x2bade0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2bade4: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x2BADE4u;
    {
        const bool branch_taken_0x2bade4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bade4) {
            ctx->pc = 0x2BAE18u;
            goto label_2bae18;
        }
    }
    ctx->pc = 0x2BADECu;
    // 0x2badec: 0xd1080  sll         $v0, $t5, 2
    ctx->pc = 0x2badecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x2badf0: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2badf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2badf4: 0x24450090  addiu       $a1, $v0, 0x90
    ctx->pc = 0x2badf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    // 0x2badf8: 0x244401e0  addiu       $a0, $v0, 0x1E0
    ctx->pc = 0x2badf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 480));
label_2badfc:
    // 0x2badfc: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2badfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2bae00: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x2bae00u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x2bae04: 0x1b9102a  slt         $v0, $t5, $t9
    ctx->pc = 0x2bae04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 25)) ? 1 : 0);
    // 0x2bae08: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x2bae08u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x2bae0c: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x2bae0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x2bae10: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2BAE10u;
    {
        const bool branch_taken_0x2bae10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BAE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAE10u;
        // 0x2bae14: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bae10) {
            ctx->pc = 0x2BADFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2badfc;
        }
    }
    ctx->pc = 0x2BAE18u;
label_2bae18:
    // 0x2bae18: 0x19182a  slt         $v1, $zero, $t9
    ctx->pc = 0x2bae18u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 25)) ? 1 : 0);
    // 0x2bae1c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2BAE1Cu;
    {
        const bool branch_taken_0x2bae1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bae1c) {
            ctx->pc = 0x2BAE28u;
            goto label_2bae28;
        }
    }
    ctx->pc = 0x2BAE24u;
    // 0x2bae24: 0xa182a  slt         $v1, $zero, $t2
    ctx->pc = 0x2bae24u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
label_2bae28:
    // 0x2bae28: 0x10600069  beqz        $v1, . + 4 + (0x69 << 2)
    ctx->pc = 0x2BAE28u;
    {
        const bool branch_taken_0x2bae28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAE28u;
        // 0x2bae2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bae28) {
            ctx->pc = 0x2BAFD0u;
            goto label_2bafd0;
        }
    }
    ctx->pc = 0x2BAE30u;
    // 0x2bae30: 0x19082a  slt         $at, $zero, $t9
    ctx->pc = 0x2bae30u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 25)) ? 1 : 0);
    // 0x2bae34: 0x10200024  beqz        $at, . + 4 + (0x24 << 2)
    ctx->pc = 0x2BAE34u;
    {
        const bool branch_taken_0x2bae34 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAE34u;
        // 0x2bae38: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bae34) {
            ctx->pc = 0x2BAEC8u;
            goto label_2baec8;
        }
    }
    ctx->pc = 0x2BAE3Cu;
    // 0x2bae3c: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x2bae3cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x2bae40: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x2bae40u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bae44: 0x27ad0090  addiu       $t5, $sp, 0x90
    ctx->pc = 0x2bae44u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2bae48: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2bae48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bae4c: 0x24c6f0a0  addiu       $a2, $a2, -0xF60
    ctx->pc = 0x2bae4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294963360));
label_2bae50:
    // 0x2bae50: 0x8dc70000  lw          $a3, 0x0($t6)
    ctx->pc = 0x2bae50u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x2bae54: 0xa082a  slt         $at, $zero, $t2
    ctx->pc = 0x2bae54u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x2bae58: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2bae58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bae5c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2bae5cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bae60: 0x71840  sll         $v1, $a3, 1
    ctx->pc = 0x2bae60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x2bae64: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x2bae64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2bae68: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2bae68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2bae6c: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x2bae6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2bae70: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2bae70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2bae74: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x2BAE74u;
    {
        const bool branch_taken_0x2bae74 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAE74u;
        // 0x2bae78: 0xc31821  addu        $v1, $a2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bae74) {
            ctx->pc = 0x2BAEB0u;
            goto label_2baeb0;
        }
    }
    ctx->pc = 0x2BAE7Cu;
    // 0x2bae7c: 0x94650004  lhu         $a1, 0x4($v1)
    ctx->pc = 0x2bae7cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2bae80: 0x160602d  daddu       $t4, $t3, $zero
    ctx->pc = 0x2bae80u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bae84: 0x0  nop
    ctx->pc = 0x2bae84u;
    // NOP
label_2bae88:
    // 0x2bae88: 0x8d830000  lw          $v1, 0x0($t4)
    ctx->pc = 0x2bae88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x2bae8c: 0x14a30004  bne         $a1, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2BAE8Cu;
    {
        const bool branch_taken_0x2bae8c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x2bae8c) {
            ctx->pc = 0x2BAEA0u;
            goto label_2baea0;
        }
    }
    ctx->pc = 0x2BAE94u;
    // 0x2bae94: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2BAE94u;
    {
        const bool branch_taken_0x2bae94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAE94u;
        // 0x2bae98: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bae94) {
            ctx->pc = 0x2BAEB0u;
            goto label_2baeb0;
        }
    }
    ctx->pc = 0x2BAE9Cu;
    // 0x2bae9c: 0x0  nop
    ctx->pc = 0x2bae9cu;
    // NOP
label_2baea0:
    // 0x2baea0: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x2baea0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x2baea4: 0x10a182a  slt         $v1, $t0, $t2
    ctx->pc = 0x2baea4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x2baea8: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x2BAEA8u;
    {
        const bool branch_taken_0x2baea8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BAEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAEA8u;
        // 0x2baeac: 0x258c0004  addiu       $t4, $t4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2baea8) {
            ctx->pc = 0x2BAE88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bae88;
        }
    }
    ctx->pc = 0x2BAEB0u;
label_2baeb0:
    // 0x2baeb0: 0x52000073  beql        $s0, $zero, . + 4 + (0x73 << 2)
    ctx->pc = 0x2BAEB0u;
    {
        const bool branch_taken_0x2baeb0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2baeb0) {
            ctx->pc = 0x2BAEB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BAEB0u;
            // 0x2baeb4: 0xada70000  sw          $a3, 0x0($t5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BB080u;
            goto label_2bb080;
        }
    }
    ctx->pc = 0x2BAEB8u;
label_2baeb8:
    // 0x2baeb8: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x2baeb8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x2baebc: 0x139182a  slt         $v1, $t1, $t9
    ctx->pc = 0x2baebcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 25)) ? 1 : 0);
    // 0x2baec0: 0x1460ffe3  bnez        $v1, . + 4 + (-0x1D << 2)
    ctx->pc = 0x2BAEC0u;
    {
        const bool branch_taken_0x2baec0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BAEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAEC0u;
        // 0x2baec4: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2baec0) {
            ctx->pc = 0x2BAE50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bae50;
        }
    }
    ctx->pc = 0x2BAEC8u;
label_2baec8:
    // 0x2baec8: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x2baec8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2baecc: 0x40c82d  daddu       $t9, $v0, $zero
    ctx->pc = 0x2baeccu;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2baed0: 0x1020003f  beqz        $at, . + 4 + (0x3F << 2)
    ctx->pc = 0x2BAED0u;
    {
        const bool branch_taken_0x2baed0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAED0u;
        // 0x2baed4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2baed0) {
            ctx->pc = 0x2BAFD0u;
            goto label_2bafd0;
        }
    }
    ctx->pc = 0x2BAED8u;
    // 0x2baed8: 0x28410009  slti        $at, $v0, 0x9
    ctx->pc = 0x2baed8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x2baedc: 0x1420002e  bnez        $at, . + 4 + (0x2E << 2)
    ctx->pc = 0x2BAEDCu;
    {
        const bool branch_taken_0x2baedc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BAEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAEDCu;
        // 0x2baee0: 0x244afff8  addiu       $t2, $v0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2baedc) {
            ctx->pc = 0x2BAF98u;
            goto label_2baf98;
        }
    }
    ctx->pc = 0x2BAEE4u;
    // 0x2baee4: 0x40082a  slt         $at, $v0, $zero
    ctx->pc = 0x2baee4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x2baee8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2baee8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2baeec: 0x14200068  bnez        $at, . + 4 + (0x68 << 2)
    ctx->pc = 0x2BAEECu;
    {
        const bool branch_taken_0x2baeec = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BAEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAEECu;
        // 0x2baef0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2baeec) {
            ctx->pc = 0x2BB090u;
            goto label_2bb090;
        }
    }
    ctx->pc = 0x2BAEF4u;
    // 0x2baef4: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x2baef4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x2baef8: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x2baef8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x2baefc: 0x41082a  slt         $at, $v0, $at
    ctx->pc = 0x2baefcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x2baf00: 0x10200063  beqz        $at, . + 4 + (0x63 << 2)
    ctx->pc = 0x2BAF00u;
    {
        const bool branch_taken_0x2baf00 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2baf00) {
            ctx->pc = 0x2BB090u;
            goto label_2bb090;
        }
    }
    ctx->pc = 0x2BAF08u;
    // 0x2baf08: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x2BAF08u;
    {
        const bool branch_taken_0x2baf08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAF08u;
        // 0x2baf0c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2baf08) {
            ctx->pc = 0x2BB090u;
            goto label_2bb090;
        }
    }
    ctx->pc = 0x2BAF10u;
label_2baf10:
    // 0x2baf10: 0x431824  and         $v1, $v0, $v1
    ctx->pc = 0x2baf10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x2baf14: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2BAF14u;
    {
        const bool branch_taken_0x2baf14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BAF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAF14u;
        // 0x2baf18: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2baf14) {
            ctx->pc = 0x2BAF28u;
            goto label_2baf28;
        }
    }
    ctx->pc = 0x2BAF1Cu;
    // 0x2baf1c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2BAF1Cu;
    {
        const bool branch_taken_0x2baf1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2baf1c) {
            ctx->pc = 0x2BAF28u;
            goto label_2baf28;
        }
    }
    ctx->pc = 0x2BAF24u;
    // 0x2baf24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2baf24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2baf28:
    // 0x2baf28: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2BAF28u;
    {
        const bool branch_taken_0x2baf28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2baf28) {
            ctx->pc = 0x2BAF34u;
            goto label_2baf34;
        }
    }
    ctx->pc = 0x2BAF30u;
    // 0x2baf30: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2baf30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2baf34:
    // 0x2baf34: 0x10a00018  beqz        $a1, . + 4 + (0x18 << 2)
    ctx->pc = 0x2BAF34u;
    {
        const bool branch_taken_0x2baf34 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2baf34) {
            ctx->pc = 0x2BAF98u;
            goto label_2baf98;
        }
    }
    ctx->pc = 0x2BAF3Cu;
    // 0x2baf3c: 0x27ad0090  addiu       $t5, $sp, 0x90
    ctx->pc = 0x2baf3cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2baf40: 0x1e0602d  daddu       $t4, $t7, $zero
    ctx->pc = 0x2baf40u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_2baf44:
    // 0x2baf44: 0x8da90000  lw          $t1, 0x0($t5)
    ctx->pc = 0x2baf44u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x2baf48: 0x256b0008  addiu       $t3, $t3, 0x8
    ctx->pc = 0x2baf48u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 8));
    // 0x2baf4c: 0x8da80004  lw          $t0, 0x4($t5)
    ctx->pc = 0x2baf4cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x2baf50: 0x16a182a  slt         $v1, $t3, $t2
    ctx->pc = 0x2baf50u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x2baf54: 0x8da70008  lw          $a3, 0x8($t5)
    ctx->pc = 0x2baf54u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x2baf58: 0x8da6000c  lw          $a2, 0xC($t5)
    ctx->pc = 0x2baf58u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x2baf5c: 0x8da50010  lw          $a1, 0x10($t5)
    ctx->pc = 0x2baf5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x2baf60: 0x8da40014  lw          $a0, 0x14($t5)
    ctx->pc = 0x2baf60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 20)));
    // 0x2baf64: 0xad890000  sw          $t1, 0x0($t4)
    ctx->pc = 0x2baf64u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 9));
    // 0x2baf68: 0xad880004  sw          $t0, 0x4($t4)
    ctx->pc = 0x2baf68u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 8));
    // 0x2baf6c: 0xad870008  sw          $a3, 0x8($t4)
    ctx->pc = 0x2baf6cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 7));
    // 0x2baf70: 0xad86000c  sw          $a2, 0xC($t4)
    ctx->pc = 0x2baf70u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 12), GPR_U32(ctx, 6));
    // 0x2baf74: 0xad850010  sw          $a1, 0x10($t4)
    ctx->pc = 0x2baf74u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 16), GPR_U32(ctx, 5));
    // 0x2baf78: 0xad840014  sw          $a0, 0x14($t4)
    ctx->pc = 0x2baf78u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 20), GPR_U32(ctx, 4));
    // 0x2baf7c: 0x8da50018  lw          $a1, 0x18($t5)
    ctx->pc = 0x2baf7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 24)));
    // 0x2baf80: 0x8da4001c  lw          $a0, 0x1C($t5)
    ctx->pc = 0x2baf80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 28)));
    // 0x2baf84: 0xad850018  sw          $a1, 0x18($t4)
    ctx->pc = 0x2baf84u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 24), GPR_U32(ctx, 5));
    // 0x2baf88: 0xad84001c  sw          $a0, 0x1C($t4)
    ctx->pc = 0x2baf88u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 28), GPR_U32(ctx, 4));
    // 0x2baf8c: 0x25ad0020  addiu       $t5, $t5, 0x20
    ctx->pc = 0x2baf8cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 32));
    // 0x2baf90: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x2BAF90u;
    {
        const bool branch_taken_0x2baf90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BAF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAF90u;
        // 0x2baf94: 0x258c0020  addiu       $t4, $t4, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2baf90) {
            ctx->pc = 0x2BAF44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2baf44;
        }
    }
    ctx->pc = 0x2BAF98u;
label_2baf98:
    // 0x2baf98: 0x162082a  slt         $at, $t3, $v0
    ctx->pc = 0x2baf98u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2baf9c: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x2BAF9Cu;
    {
        const bool branch_taken_0x2baf9c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2baf9c) {
            ctx->pc = 0x2BAFD0u;
            goto label_2bafd0;
        }
    }
    ctx->pc = 0x2BAFA4u;
    // 0x2bafa4: 0xb1080  sll         $v0, $t3, 2
    ctx->pc = 0x2bafa4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
    // 0x2bafa8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2bafa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2bafac: 0x24450090  addiu       $a1, $v0, 0x90
    ctx->pc = 0x2bafacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    // 0x2bafb0: 0x244401e0  addiu       $a0, $v0, 0x1E0
    ctx->pc = 0x2bafb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 480));
label_2bafb4:
    // 0x2bafb4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2bafb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2bafb8: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x2bafb8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x2bafbc: 0x179102a  slt         $v0, $t3, $t9
    ctx->pc = 0x2bafbcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 25)) ? 1 : 0);
    // 0x2bafc0: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x2bafc0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x2bafc4: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x2bafc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x2bafc8: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2BAFC8u;
    {
        const bool branch_taken_0x2bafc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BAFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAFC8u;
        // 0x2bafcc: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bafc8) {
            ctx->pc = 0x2BAFB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bafb4;
        }
    }
    ctx->pc = 0x2BAFD0u;
label_2bafd0:
    // 0x2bafd0: 0x19102a  slt         $v0, $zero, $t9
    ctx->pc = 0x2bafd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 25)) ? 1 : 0);
    // 0x2bafd4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BAFD4u;
    {
        const bool branch_taken_0x2bafd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bafd4) {
            ctx->pc = 0x2BAFE4u;
            goto label_2bafe4;
        }
    }
    ctx->pc = 0x2BAFDCu;
    // 0x2bafdc: 0x8fa20330  lw          $v0, 0x330($sp)
    ctx->pc = 0x2bafdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 816)));
    // 0x2bafe0: 0x2102a  slt         $v0, $zero, $v0
    ctx->pc = 0x2bafe0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2bafe4:
    // 0x2bafe4: 0x1040007a  beqz        $v0, . + 4 + (0x7A << 2)
    ctx->pc = 0x2BAFE4u;
    {
        const bool branch_taken_0x2bafe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bafe4) {
            ctx->pc = 0x2BB1D0u;
            goto label_2bb1d0;
        }
    }
    ctx->pc = 0x2BAFECu;
    // 0x2bafec: 0x19082a  slt         $at, $zero, $t9
    ctx->pc = 0x2bafecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 25)) ? 1 : 0);
    // 0x2baff0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2baff0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2baff4: 0x10200034  beqz        $at, . + 4 + (0x34 << 2)
    ctx->pc = 0x2BAFF4u;
    {
        const bool branch_taken_0x2baff4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAFF4u;
        // 0x2baff8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2baff4) {
            ctx->pc = 0x2BB0C8u;
            goto label_2bb0c8;
        }
    }
    ctx->pc = 0x2BAFFCu;
    // 0x2baffc: 0x8fa70330  lw          $a3, 0x330($sp)
    ctx->pc = 0x2baffcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 816)));
    // 0x2bb000: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x2bb000u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb004: 0x8fa60338  lw          $a2, 0x338($sp)
    ctx->pc = 0x2bb004u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 824)));
    // 0x2bb008: 0x27ad0090  addiu       $t5, $sp, 0x90
    ctx->pc = 0x2bb008u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2bb00c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2bb00cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2bb010:
    // 0x2bb010: 0x8dc80000  lw          $t0, 0x0($t6)
    ctx->pc = 0x2bb010u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x2bb014: 0x7082a  slt         $at, $zero, $a3
    ctx->pc = 0x2bb014u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x2bb018: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2bb018u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb01c: 0x10200024  beqz        $at, . + 4 + (0x24 << 2)
    ctx->pc = 0x2BB01Cu;
    {
        const bool branch_taken_0x2bb01c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB01Cu;
        // 0x2bb020: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb01c) {
            ctx->pc = 0x2BB0B0u;
            goto label_2bb0b0;
        }
    }
    ctx->pc = 0x2BB024u;
    // 0x2bb024: 0xc0602d  daddu       $t4, $a2, $zero
    ctx->pc = 0x2bb024u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2bb028:
    // 0x2bb028: 0x8d830000  lw          $v1, 0x0($t4)
    ctx->pc = 0x2bb028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x2bb02c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2bb02cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2bb030: 0x7d2821  addu        $a1, $v1, $sp
    ctx->pc = 0x2bb030u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x2bb034: 0x8ca30070  lw          $v1, 0x70($a1)
    ctx->pc = 0x2bb034u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 112)));
    // 0x2bb038: 0x103082a  slt         $at, $t0, $v1
    ctx->pc = 0x2bb038u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2bb03c: 0x14200018  bnez        $at, . + 4 + (0x18 << 2)
    ctx->pc = 0x2BB03Cu;
    {
        const bool branch_taken_0x2bb03c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bb03c) {
            ctx->pc = 0x2BB0A0u;
            goto label_2bb0a0;
        }
    }
    ctx->pc = 0x2BB044u;
    // 0x2bb044: 0x8ca30050  lw          $v1, 0x50($a1)
    ctx->pc = 0x2bb044u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 80)));
    // 0x2bb048: 0x103082a  slt         $at, $t0, $v1
    ctx->pc = 0x2bb048u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2bb04c: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x2BB04Cu;
    {
        const bool branch_taken_0x2bb04c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bb04c) {
            ctx->pc = 0x2BB0A0u;
            goto label_2bb0a0;
        }
    }
    ctx->pc = 0x2BB054u;
    // 0x2bb054: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2BB054u;
    {
        const bool branch_taken_0x2bb054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB054u;
        // 0x2bb058: 0x80482d  daddu       $t1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb054) {
            ctx->pc = 0x2BB0B0u;
            goto label_2bb0b0;
        }
    }
    ctx->pc = 0x2BB05Cu;
    // 0x2bb05c: 0x0  nop
    ctx->pc = 0x2bb05cu;
    // NOP
label_2bb060:
    // 0x2bb060: 0x1080fee2  beqz        $a0, . + 4 + (-0x11E << 2)
    ctx->pc = 0x2BB060u;
    {
        const bool branch_taken_0x2bb060 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bb060) {
            ctx->pc = 0x2BABECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2babec;
        }
    }
    ctx->pc = 0x2BB068u;
    // 0x2bb068: 0x1000fed7  b           . + 4 + (-0x129 << 2)
    ctx->pc = 0x2BB068u;
    {
        const bool branch_taken_0x2bb068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB068u;
        // 0x2bb06c: 0x3c048000  lui         $a0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb068) {
            ctx->pc = 0x2BABC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2babc8;
        }
    }
    ctx->pc = 0x2BB070u;
label_2bb070:
    // 0x2bb070: 0x1060ff42  beqz        $v1, . + 4 + (-0xBE << 2)
    ctx->pc = 0x2BB070u;
    {
        const bool branch_taken_0x2bb070 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bb070) {
            ctx->pc = 0x2BAD7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bad7c;
        }
    }
    ctx->pc = 0x2BB078u;
    // 0x2bb078: 0x1000ff37  b           . + 4 + (-0xC9 << 2)
    ctx->pc = 0x2BB078u;
    {
        const bool branch_taken_0x2bb078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB078u;
        // 0x2bb07c: 0x3c038000  lui         $v1, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb078) {
            ctx->pc = 0x2BAD58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bad58;
        }
    }
    ctx->pc = 0x2BB080u;
label_2bb080:
    // 0x2bb080: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2bb080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2bb084: 0x1000ff8c  b           . + 4 + (-0x74 << 2)
    ctx->pc = 0x2BB084u;
    {
        const bool branch_taken_0x2bb084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB084u;
        // 0x2bb088: 0x25ad0004  addiu       $t5, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb084) {
            ctx->pc = 0x2BAEB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2baeb8;
        }
    }
    ctx->pc = 0x2BB08Cu;
    // 0x2bb08c: 0x0  nop
    ctx->pc = 0x2bb08cu;
    // NOP
label_2bb090:
    // 0x2bb090: 0x1060ffa8  beqz        $v1, . + 4 + (-0x58 << 2)
    ctx->pc = 0x2BB090u;
    {
        const bool branch_taken_0x2bb090 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bb090) {
            ctx->pc = 0x2BAF34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2baf34;
        }
    }
    ctx->pc = 0x2BB098u;
    // 0x2bb098: 0x1000ff9d  b           . + 4 + (-0x63 << 2)
    ctx->pc = 0x2BB098u;
    {
        const bool branch_taken_0x2bb098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB098u;
        // 0x2bb09c: 0x3c038000  lui         $v1, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb098) {
            ctx->pc = 0x2BAF10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2baf10;
        }
    }
    ctx->pc = 0x2BB0A0u;
label_2bb0a0:
    // 0x2bb0a0: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x2bb0a0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x2bb0a4: 0x147182a  slt         $v1, $t2, $a3
    ctx->pc = 0x2bb0a4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x2bb0a8: 0x1460ffdf  bnez        $v1, . + 4 + (-0x21 << 2)
    ctx->pc = 0x2BB0A8u;
    {
        const bool branch_taken_0x2bb0a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BB0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB0A8u;
        // 0x2bb0ac: 0x258c0004  addiu       $t4, $t4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb0a8) {
            ctx->pc = 0x2BB028u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bb028;
        }
    }
    ctx->pc = 0x2BB0B0u;
label_2bb0b0:
    // 0x2bb0b0: 0x512000ba  beql        $t1, $zero, . + 4 + (0xBA << 2)
    ctx->pc = 0x2BB0B0u;
    {
        const bool branch_taken_0x2bb0b0 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bb0b0) {
            ctx->pc = 0x2BB0B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BB0B0u;
            // 0x2bb0b4: 0xada80000  sw          $t0, 0x0($t5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BB39Cu;
            goto label_2bb39c;
        }
    }
    ctx->pc = 0x2BB0B8u;
label_2bb0b8:
    // 0x2bb0b8: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x2bb0b8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x2bb0bc: 0x179182a  slt         $v1, $t3, $t9
    ctx->pc = 0x2bb0bcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 25)) ? 1 : 0);
    // 0x2bb0c0: 0x1460ffd3  bnez        $v1, . + 4 + (-0x2D << 2)
    ctx->pc = 0x2BB0C0u;
    {
        const bool branch_taken_0x2bb0c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BB0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB0C0u;
        // 0x2bb0c4: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb0c0) {
            ctx->pc = 0x2BB010u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bb010;
        }
    }
    ctx->pc = 0x2BB0C8u;
label_2bb0c8:
    // 0x2bb0c8: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x2bb0c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2bb0cc: 0x40c82d  daddu       $t9, $v0, $zero
    ctx->pc = 0x2bb0ccu;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb0d0: 0x1020003f  beqz        $at, . + 4 + (0x3F << 2)
    ctx->pc = 0x2BB0D0u;
    {
        const bool branch_taken_0x2bb0d0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB0D0u;
        // 0x2bb0d4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb0d0) {
            ctx->pc = 0x2BB1D0u;
            goto label_2bb1d0;
        }
    }
    ctx->pc = 0x2BB0D8u;
    // 0x2bb0d8: 0x28410009  slti        $at, $v0, 0x9
    ctx->pc = 0x2bb0d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x2bb0dc: 0x1420002e  bnez        $at, . + 4 + (0x2E << 2)
    ctx->pc = 0x2BB0DCu;
    {
        const bool branch_taken_0x2bb0dc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BB0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB0DCu;
        // 0x2bb0e0: 0x244afff8  addiu       $t2, $v0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb0dc) {
            ctx->pc = 0x2BB198u;
            goto label_2bb198;
        }
    }
    ctx->pc = 0x2BB0E4u;
    // 0x2bb0e4: 0x40082a  slt         $at, $v0, $zero
    ctx->pc = 0x2bb0e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x2bb0e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2bb0e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb0ec: 0x142000ae  bnez        $at, . + 4 + (0xAE << 2)
    ctx->pc = 0x2BB0ECu;
    {
        const bool branch_taken_0x2bb0ec = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BB0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB0ECu;
        // 0x2bb0f0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb0ec) {
            ctx->pc = 0x2BB3A8u;
            goto label_2bb3a8;
        }
    }
    ctx->pc = 0x2BB0F4u;
    // 0x2bb0f4: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x2bb0f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x2bb0f8: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x2bb0f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x2bb0fc: 0x41082a  slt         $at, $v0, $at
    ctx->pc = 0x2bb0fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x2bb100: 0x102000a9  beqz        $at, . + 4 + (0xA9 << 2)
    ctx->pc = 0x2BB100u;
    {
        const bool branch_taken_0x2bb100 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bb100) {
            ctx->pc = 0x2BB3A8u;
            goto label_2bb3a8;
        }
    }
    ctx->pc = 0x2BB108u;
    // 0x2bb108: 0x100000a7  b           . + 4 + (0xA7 << 2)
    ctx->pc = 0x2BB108u;
    {
        const bool branch_taken_0x2bb108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB108u;
        // 0x2bb10c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb108) {
            ctx->pc = 0x2BB3A8u;
            goto label_2bb3a8;
        }
    }
    ctx->pc = 0x2BB110u;
label_2bb110:
    // 0x2bb110: 0x431824  and         $v1, $v0, $v1
    ctx->pc = 0x2bb110u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x2bb114: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2BB114u;
    {
        const bool branch_taken_0x2bb114 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BB118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB114u;
        // 0x2bb118: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb114) {
            ctx->pc = 0x2BB128u;
            goto label_2bb128;
        }
    }
    ctx->pc = 0x2BB11Cu;
    // 0x2bb11c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2BB11Cu;
    {
        const bool branch_taken_0x2bb11c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bb11c) {
            ctx->pc = 0x2BB128u;
            goto label_2bb128;
        }
    }
    ctx->pc = 0x2BB124u;
    // 0x2bb124: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2bb124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2bb128:
    // 0x2bb128: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2BB128u;
    {
        const bool branch_taken_0x2bb128 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bb128) {
            ctx->pc = 0x2BB134u;
            goto label_2bb134;
        }
    }
    ctx->pc = 0x2BB130u;
    // 0x2bb130: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2bb130u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2bb134:
    // 0x2bb134: 0x10a00018  beqz        $a1, . + 4 + (0x18 << 2)
    ctx->pc = 0x2BB134u;
    {
        const bool branch_taken_0x2bb134 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bb134) {
            ctx->pc = 0x2BB198u;
            goto label_2bb198;
        }
    }
    ctx->pc = 0x2BB13Cu;
    // 0x2bb13c: 0x27ad0090  addiu       $t5, $sp, 0x90
    ctx->pc = 0x2bb13cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2bb140: 0x1e0602d  daddu       $t4, $t7, $zero
    ctx->pc = 0x2bb140u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_2bb144:
    // 0x2bb144: 0x8da90000  lw          $t1, 0x0($t5)
    ctx->pc = 0x2bb144u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x2bb148: 0x256b0008  addiu       $t3, $t3, 0x8
    ctx->pc = 0x2bb148u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 8));
    // 0x2bb14c: 0x8da80004  lw          $t0, 0x4($t5)
    ctx->pc = 0x2bb14cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x2bb150: 0x16a182a  slt         $v1, $t3, $t2
    ctx->pc = 0x2bb150u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x2bb154: 0x8da70008  lw          $a3, 0x8($t5)
    ctx->pc = 0x2bb154u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x2bb158: 0x8da6000c  lw          $a2, 0xC($t5)
    ctx->pc = 0x2bb158u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x2bb15c: 0x8da50010  lw          $a1, 0x10($t5)
    ctx->pc = 0x2bb15cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x2bb160: 0x8da40014  lw          $a0, 0x14($t5)
    ctx->pc = 0x2bb160u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 20)));
    // 0x2bb164: 0xad890000  sw          $t1, 0x0($t4)
    ctx->pc = 0x2bb164u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 9));
    // 0x2bb168: 0xad880004  sw          $t0, 0x4($t4)
    ctx->pc = 0x2bb168u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 8));
    // 0x2bb16c: 0xad870008  sw          $a3, 0x8($t4)
    ctx->pc = 0x2bb16cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 7));
    // 0x2bb170: 0xad86000c  sw          $a2, 0xC($t4)
    ctx->pc = 0x2bb170u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 12), GPR_U32(ctx, 6));
    // 0x2bb174: 0xad850010  sw          $a1, 0x10($t4)
    ctx->pc = 0x2bb174u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 16), GPR_U32(ctx, 5));
    // 0x2bb178: 0xad840014  sw          $a0, 0x14($t4)
    ctx->pc = 0x2bb178u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 20), GPR_U32(ctx, 4));
    // 0x2bb17c: 0x8da50018  lw          $a1, 0x18($t5)
    ctx->pc = 0x2bb17cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 24)));
    // 0x2bb180: 0x8da4001c  lw          $a0, 0x1C($t5)
    ctx->pc = 0x2bb180u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 28)));
    // 0x2bb184: 0xad850018  sw          $a1, 0x18($t4)
    ctx->pc = 0x2bb184u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 24), GPR_U32(ctx, 5));
    // 0x2bb188: 0xad84001c  sw          $a0, 0x1C($t4)
    ctx->pc = 0x2bb188u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 28), GPR_U32(ctx, 4));
    // 0x2bb18c: 0x25ad0020  addiu       $t5, $t5, 0x20
    ctx->pc = 0x2bb18cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 32));
    // 0x2bb190: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x2BB190u;
    {
        const bool branch_taken_0x2bb190 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BB194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB190u;
        // 0x2bb194: 0x258c0020  addiu       $t4, $t4, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb190) {
            ctx->pc = 0x2BB144u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bb144;
        }
    }
    ctx->pc = 0x2BB198u;
label_2bb198:
    // 0x2bb198: 0x162082a  slt         $at, $t3, $v0
    ctx->pc = 0x2bb198u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2bb19c: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x2BB19Cu;
    {
        const bool branch_taken_0x2bb19c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bb19c) {
            ctx->pc = 0x2BB1D0u;
            goto label_2bb1d0;
        }
    }
    ctx->pc = 0x2BB1A4u;
    // 0x2bb1a4: 0xb1080  sll         $v0, $t3, 2
    ctx->pc = 0x2bb1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
    // 0x2bb1a8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2bb1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2bb1ac: 0x24450090  addiu       $a1, $v0, 0x90
    ctx->pc = 0x2bb1acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    // 0x2bb1b0: 0x244401e0  addiu       $a0, $v0, 0x1E0
    ctx->pc = 0x2bb1b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 480));
label_2bb1b4:
    // 0x2bb1b4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2bb1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2bb1b8: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x2bb1b8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x2bb1bc: 0x179102a  slt         $v0, $t3, $t9
    ctx->pc = 0x2bb1bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 25)) ? 1 : 0);
    // 0x2bb1c0: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x2bb1c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x2bb1c4: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x2bb1c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x2bb1c8: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2BB1C8u;
    {
        const bool branch_taken_0x2bb1c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BB1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB1C8u;
        // 0x2bb1cc: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb1c8) {
            ctx->pc = 0x2BB1B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bb1b4;
        }
    }
    ctx->pc = 0x2BB1D0u;
label_2bb1d0:
    // 0x2bb1d0: 0x19102a  slt         $v0, $zero, $t9
    ctx->pc = 0x2bb1d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 25)) ? 1 : 0);
    // 0x2bb1d4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BB1D4u;
    {
        const bool branch_taken_0x2bb1d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bb1d4) {
            ctx->pc = 0x2BB1E4u;
            goto label_2bb1e4;
        }
    }
    ctx->pc = 0x2BB1DCu;
    // 0x2bb1dc: 0x8fa20340  lw          $v0, 0x340($sp)
    ctx->pc = 0x2bb1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 832)));
    // 0x2bb1e0: 0x2102a  slt         $v0, $zero, $v0
    ctx->pc = 0x2bb1e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2bb1e4:
    // 0x2bb1e4: 0x10400062  beqz        $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x2BB1E4u;
    {
        const bool branch_taken_0x2bb1e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bb1e4) {
            ctx->pc = 0x2BB370u;
            goto label_2bb370;
        }
    }
    ctx->pc = 0x2BB1ECu;
    // 0x2bb1ec: 0x19082a  slt         $at, $zero, $t9
    ctx->pc = 0x2bb1ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 25)) ? 1 : 0);
    // 0x2bb1f0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2bb1f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb1f4: 0x1020001c  beqz        $at, . + 4 + (0x1C << 2)
    ctx->pc = 0x2BB1F4u;
    {
        const bool branch_taken_0x2bb1f4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB1F4u;
        // 0x2bb1f8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb1f4) {
            ctx->pc = 0x2BB268u;
            goto label_2bb268;
        }
    }
    ctx->pc = 0x2BB1FCu;
    // 0x2bb1fc: 0x8fa60340  lw          $a2, 0x340($sp)
    ctx->pc = 0x2bb1fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 832)));
    // 0x2bb200: 0x1e0682d  daddu       $t5, $t7, $zero
    ctx->pc = 0x2bb200u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb204: 0x8fa50348  lw          $a1, 0x348($sp)
    ctx->pc = 0x2bb204u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 840)));
    // 0x2bb208: 0x27ac0090  addiu       $t4, $sp, 0x90
    ctx->pc = 0x2bb208u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2bb20c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2bb20cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2bb210:
    // 0x2bb210: 0x8da70000  lw          $a3, 0x0($t5)
    ctx->pc = 0x2bb210u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x2bb214: 0x6082a  slt         $at, $zero, $a2
    ctx->pc = 0x2bb214u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x2bb218: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2bb218u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb21c: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x2BB21Cu;
    {
        const bool branch_taken_0x2bb21c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB21Cu;
        // 0x2bb220: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb21c) {
            ctx->pc = 0x2BB250u;
            goto label_2bb250;
        }
    }
    ctx->pc = 0x2BB224u;
    // 0x2bb224: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x2bb224u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2bb228:
    // 0x2bb228: 0x8d630000  lw          $v1, 0x0($t3)
    ctx->pc = 0x2bb228u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x2bb22c: 0x14e30004  bne         $a3, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2BB22Cu;
    {
        const bool branch_taken_0x2bb22c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        if (branch_taken_0x2bb22c) {
            ctx->pc = 0x2BB240u;
            goto label_2bb240;
        }
    }
    ctx->pc = 0x2BB234u;
    // 0x2bb234: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2BB234u;
    {
        const bool branch_taken_0x2bb234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB234u;
        // 0x2bb238: 0x80402d  daddu       $t0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb234) {
            ctx->pc = 0x2BB250u;
            goto label_2bb250;
        }
    }
    ctx->pc = 0x2BB23Cu;
    // 0x2bb23c: 0x0  nop
    ctx->pc = 0x2bb23cu;
    // NOP
label_2bb240:
    // 0x2bb240: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x2bb240u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x2bb244: 0x126182a  slt         $v1, $t1, $a2
    ctx->pc = 0x2bb244u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x2bb248: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x2BB248u;
    {
        const bool branch_taken_0x2bb248 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BB24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB248u;
        // 0x2bb24c: 0x256b0004  addiu       $t3, $t3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb248) {
            ctx->pc = 0x2BB228u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bb228;
        }
    }
    ctx->pc = 0x2BB250u;
label_2bb250:
    // 0x2bb250: 0x51000059  beql        $t0, $zero, . + 4 + (0x59 << 2)
    ctx->pc = 0x2BB250u;
    {
        const bool branch_taken_0x2bb250 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bb250) {
            ctx->pc = 0x2BB254u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BB250u;
            // 0x2bb254: 0xad870000  sw          $a3, 0x0($t4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BB3B8u;
            goto label_2bb3b8;
        }
    }
    ctx->pc = 0x2BB258u;
label_2bb258:
    // 0x2bb258: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x2bb258u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x2bb25c: 0x159182a  slt         $v1, $t2, $t9
    ctx->pc = 0x2bb25cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 25)) ? 1 : 0);
    // 0x2bb260: 0x1460ffeb  bnez        $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x2BB260u;
    {
        const bool branch_taken_0x2bb260 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BB264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB260u;
        // 0x2bb264: 0x25ad0004  addiu       $t5, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb260) {
            ctx->pc = 0x2BB210u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bb210;
        }
    }
    ctx->pc = 0x2BB268u;
label_2bb268:
    // 0x2bb268: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x2bb268u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2bb26c: 0x40c82d  daddu       $t9, $v0, $zero
    ctx->pc = 0x2bb26cu;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb270: 0x1020003f  beqz        $at, . + 4 + (0x3F << 2)
    ctx->pc = 0x2BB270u;
    {
        const bool branch_taken_0x2bb270 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB270u;
        // 0x2bb274: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb270) {
            ctx->pc = 0x2BB370u;
            goto label_2bb370;
        }
    }
    ctx->pc = 0x2BB278u;
    // 0x2bb278: 0x28410009  slti        $at, $v0, 0x9
    ctx->pc = 0x2bb278u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x2bb27c: 0x1420002e  bnez        $at, . + 4 + (0x2E << 2)
    ctx->pc = 0x2BB27Cu;
    {
        const bool branch_taken_0x2bb27c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BB280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB27Cu;
        // 0x2bb280: 0x244afff8  addiu       $t2, $v0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb27c) {
            ctx->pc = 0x2BB338u;
            goto label_2bb338;
        }
    }
    ctx->pc = 0x2BB284u;
    // 0x2bb284: 0x40082a  slt         $at, $v0, $zero
    ctx->pc = 0x2bb284u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x2bb288: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2bb288u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb28c: 0x1420004e  bnez        $at, . + 4 + (0x4E << 2)
    ctx->pc = 0x2BB28Cu;
    {
        const bool branch_taken_0x2bb28c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BB290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB28Cu;
        // 0x2bb290: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb28c) {
            ctx->pc = 0x2BB3C8u;
            goto label_2bb3c8;
        }
    }
    ctx->pc = 0x2BB294u;
    // 0x2bb294: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x2bb294u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x2bb298: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x2bb298u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x2bb29c: 0x41082a  slt         $at, $v0, $at
    ctx->pc = 0x2bb29cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x2bb2a0: 0x10200049  beqz        $at, . + 4 + (0x49 << 2)
    ctx->pc = 0x2BB2A0u;
    {
        const bool branch_taken_0x2bb2a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bb2a0) {
            ctx->pc = 0x2BB3C8u;
            goto label_2bb3c8;
        }
    }
    ctx->pc = 0x2BB2A8u;
    // 0x2bb2a8: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x2BB2A8u;
    {
        const bool branch_taken_0x2bb2a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB2A8u;
        // 0x2bb2ac: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb2a8) {
            ctx->pc = 0x2BB3C8u;
            goto label_2bb3c8;
        }
    }
    ctx->pc = 0x2BB2B0u;
label_2bb2b0:
    // 0x2bb2b0: 0x431824  and         $v1, $v0, $v1
    ctx->pc = 0x2bb2b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x2bb2b4: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2BB2B4u;
    {
        const bool branch_taken_0x2bb2b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BB2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB2B4u;
        // 0x2bb2b8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb2b4) {
            ctx->pc = 0x2BB2C8u;
            goto label_2bb2c8;
        }
    }
    ctx->pc = 0x2BB2BCu;
    // 0x2bb2bc: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2BB2BCu;
    {
        const bool branch_taken_0x2bb2bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bb2bc) {
            ctx->pc = 0x2BB2C8u;
            goto label_2bb2c8;
        }
    }
    ctx->pc = 0x2BB2C4u;
    // 0x2bb2c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2bb2c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2bb2c8:
    // 0x2bb2c8: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2BB2C8u;
    {
        const bool branch_taken_0x2bb2c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bb2c8) {
            ctx->pc = 0x2BB2D4u;
            goto label_2bb2d4;
        }
    }
    ctx->pc = 0x2BB2D0u;
    // 0x2bb2d0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2bb2d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2bb2d4:
    // 0x2bb2d4: 0x10a00018  beqz        $a1, . + 4 + (0x18 << 2)
    ctx->pc = 0x2BB2D4u;
    {
        const bool branch_taken_0x2bb2d4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bb2d4) {
            ctx->pc = 0x2BB338u;
            goto label_2bb338;
        }
    }
    ctx->pc = 0x2BB2DCu;
    // 0x2bb2dc: 0x27ac0090  addiu       $t4, $sp, 0x90
    ctx->pc = 0x2bb2dcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_2bb2e0:
    // 0x2bb2e0: 0x8d890000  lw          $t1, 0x0($t4)
    ctx->pc = 0x2bb2e0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x2bb2e4: 0x256b0008  addiu       $t3, $t3, 0x8
    ctx->pc = 0x2bb2e4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 8));
    // 0x2bb2e8: 0x8d880004  lw          $t0, 0x4($t4)
    ctx->pc = 0x2bb2e8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x2bb2ec: 0x16a182a  slt         $v1, $t3, $t2
    ctx->pc = 0x2bb2ecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x2bb2f0: 0x8d870008  lw          $a3, 0x8($t4)
    ctx->pc = 0x2bb2f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x2bb2f4: 0x8d86000c  lw          $a2, 0xC($t4)
    ctx->pc = 0x2bb2f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x2bb2f8: 0x8d850010  lw          $a1, 0x10($t4)
    ctx->pc = 0x2bb2f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x2bb2fc: 0x8d840014  lw          $a0, 0x14($t4)
    ctx->pc = 0x2bb2fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 20)));
    // 0x2bb300: 0xade90000  sw          $t1, 0x0($t7)
    ctx->pc = 0x2bb300u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 9));
    // 0x2bb304: 0xade80004  sw          $t0, 0x4($t7)
    ctx->pc = 0x2bb304u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 8));
    // 0x2bb308: 0xade70008  sw          $a3, 0x8($t7)
    ctx->pc = 0x2bb308u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 7));
    // 0x2bb30c: 0xade6000c  sw          $a2, 0xC($t7)
    ctx->pc = 0x2bb30cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 6));
    // 0x2bb310: 0xade50010  sw          $a1, 0x10($t7)
    ctx->pc = 0x2bb310u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 5));
    // 0x2bb314: 0xade40014  sw          $a0, 0x14($t7)
    ctx->pc = 0x2bb314u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 20), GPR_U32(ctx, 4));
    // 0x2bb318: 0x8d850018  lw          $a1, 0x18($t4)
    ctx->pc = 0x2bb318u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 24)));
    // 0x2bb31c: 0x8d84001c  lw          $a0, 0x1C($t4)
    ctx->pc = 0x2bb31cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 28)));
    // 0x2bb320: 0xade50018  sw          $a1, 0x18($t7)
    ctx->pc = 0x2bb320u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 24), GPR_U32(ctx, 5));
    // 0x2bb324: 0xade4001c  sw          $a0, 0x1C($t7)
    ctx->pc = 0x2bb324u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 28), GPR_U32(ctx, 4));
    // 0x2bb328: 0x258c0020  addiu       $t4, $t4, 0x20
    ctx->pc = 0x2bb328u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 32));
    // 0x2bb32c: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x2BB32Cu;
    {
        const bool branch_taken_0x2bb32c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BB330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB32Cu;
        // 0x2bb330: 0x25ef0020  addiu       $t7, $t7, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb32c) {
            ctx->pc = 0x2BB2E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bb2e0;
        }
    }
    ctx->pc = 0x2BB334u;
    // 0x2bb334: 0x0  nop
    ctx->pc = 0x2bb334u;
    // NOP
label_2bb338:
    // 0x2bb338: 0x162082a  slt         $at, $t3, $v0
    ctx->pc = 0x2bb338u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2bb33c: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x2BB33Cu;
    {
        const bool branch_taken_0x2bb33c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bb33c) {
            ctx->pc = 0x2BB370u;
            goto label_2bb370;
        }
    }
    ctx->pc = 0x2BB344u;
    // 0x2bb344: 0xb1080  sll         $v0, $t3, 2
    ctx->pc = 0x2bb344u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
    // 0x2bb348: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2bb348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2bb34c: 0x24450090  addiu       $a1, $v0, 0x90
    ctx->pc = 0x2bb34cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    // 0x2bb350: 0x244401e0  addiu       $a0, $v0, 0x1E0
    ctx->pc = 0x2bb350u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 480));
label_2bb354:
    // 0x2bb354: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2bb354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2bb358: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x2bb358u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x2bb35c: 0x179102a  slt         $v0, $t3, $t9
    ctx->pc = 0x2bb35cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 25)) ? 1 : 0);
    // 0x2bb360: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x2bb360u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x2bb364: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x2bb364u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x2bb368: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2BB368u;
    {
        const bool branch_taken_0x2bb368 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BB36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB368u;
        // 0x2bb36c: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb368) {
            ctx->pc = 0x2BB354u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bb354;
        }
    }
    ctx->pc = 0x2BB370u;
label_2bb370:
    // 0x2bb370: 0x19082a  slt         $at, $zero, $t9
    ctx->pc = 0x2bb370u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 25)) ? 1 : 0);
    // 0x2bb374: 0x50200007  beql        $at, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x2BB374u;
    {
        const bool branch_taken_0x2bb374 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bb374) {
            ctx->pc = 0x2BB378u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BB374u;
            // 0x2bb378: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BB394u;
            goto label_2bb394;
        }
    }
    ctx->pc = 0x2BB37Cu;
    // 0x2bb37c: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x2BB37Cu;
    SET_GPR_U32(ctx, 31, 0x2BB384u);
    ctx->pc = 0x2BB380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB37Cu;
    // 0x2bb380: 0x3324ffff  andi        $a0, $t9, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 25) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x2BB37Cu, 0x2BB384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB384u;
label_2bb384:
    // 0x2bb384: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2bb384u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2bb388: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2bb388u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2bb38c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2bb38cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2bb390: 0x8c4201e0  lw          $v0, 0x1E0($v0)
    ctx->pc = 0x2bb390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
label_2bb394:
    // 0x2bb394: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2BB394u;
    {
        const bool branch_taken_0x2bb394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB394u;
        // 0x2bb398: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb394) {
            ctx->pc = 0x2BB3D8u;
            goto label_2bb3d8;
        }
    }
    ctx->pc = 0x2BB39Cu;
label_2bb39c:
    // 0x2bb39c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2bb39cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2bb3a0: 0x1000ff45  b           . + 4 + (-0xBB << 2)
    ctx->pc = 0x2BB3A0u;
    {
        const bool branch_taken_0x2bb3a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB3A0u;
        // 0x2bb3a4: 0x25ad0004  addiu       $t5, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb3a0) {
            ctx->pc = 0x2BB0B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bb0b8;
        }
    }
    ctx->pc = 0x2BB3A8u;
label_2bb3a8:
    // 0x2bb3a8: 0x1060ff62  beqz        $v1, . + 4 + (-0x9E << 2)
    ctx->pc = 0x2BB3A8u;
    {
        const bool branch_taken_0x2bb3a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bb3a8) {
            ctx->pc = 0x2BB134u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bb134;
        }
    }
    ctx->pc = 0x2BB3B0u;
    // 0x2bb3b0: 0x1000ff57  b           . + 4 + (-0xA9 << 2)
    ctx->pc = 0x2BB3B0u;
    {
        const bool branch_taken_0x2bb3b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB3B0u;
        // 0x2bb3b4: 0x3c038000  lui         $v1, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb3b0) {
            ctx->pc = 0x2BB110u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bb110;
        }
    }
    ctx->pc = 0x2BB3B8u;
label_2bb3b8:
    // 0x2bb3b8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2bb3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2bb3bc: 0x1000ffa6  b           . + 4 + (-0x5A << 2)
    ctx->pc = 0x2BB3BCu;
    {
        const bool branch_taken_0x2bb3bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB3BCu;
        // 0x2bb3c0: 0x258c0004  addiu       $t4, $t4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb3bc) {
            ctx->pc = 0x2BB258u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bb258;
        }
    }
    ctx->pc = 0x2BB3C4u;
    // 0x2bb3c4: 0x0  nop
    ctx->pc = 0x2bb3c4u;
    // NOP
label_2bb3c8:
    // 0x2bb3c8: 0x1060ffc2  beqz        $v1, . + 4 + (-0x3E << 2)
    ctx->pc = 0x2BB3C8u;
    {
        const bool branch_taken_0x2bb3c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bb3c8) {
            ctx->pc = 0x2BB2D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bb2d4;
        }
    }
    ctx->pc = 0x2BB3D0u;
    // 0x2bb3d0: 0x1000ffb7  b           . + 4 + (-0x49 << 2)
    ctx->pc = 0x2BB3D0u;
    {
        const bool branch_taken_0x2bb3d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB3D0u;
        // 0x2bb3d4: 0x3c038000  lui         $v1, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb3d0) {
            ctx->pc = 0x2BB2B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bb2b0;
        }
    }
    ctx->pc = 0x2BB3D8u;
label_2bb3d8:
    // 0x2bb3d8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2bb3d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2bb3dc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2bb3dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bb3e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2bb3e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bb3e4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2bb3e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bb3e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2BB3E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BB3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB3E8u;
        // 0x2bb3ec: 0x27bd0330  addiu       $sp, $sp, 0x330 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 816));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BB3E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BB3F0u;
}
