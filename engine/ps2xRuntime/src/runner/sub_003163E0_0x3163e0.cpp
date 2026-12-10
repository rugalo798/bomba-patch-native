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

// Function: sub_003163E0
// Address: 0x3163e0 - 0x316ad0
void sub_003163E0_0x3163e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003163E0_0x3163e0");
#endif

    switch (ctx->pc) {
        case 0x316414u: goto label_316414;
        case 0x316448u: goto label_316448;
        case 0x3164a4u: goto label_3164a4;
        case 0x3164acu: goto label_3164ac;
        case 0x3164c8u: goto label_3164c8;
        case 0x3164f0u: goto label_3164f0;
        case 0x316500u: goto label_316500;
        case 0x316508u: goto label_316508;
        case 0x31652cu: goto label_31652c;
        case 0x316574u: goto label_316574;
        case 0x316584u: goto label_316584;
        case 0x3165a4u: goto label_3165a4;
        case 0x31661cu: goto label_31661c;
        case 0x316620u: goto label_316620;
        case 0x316628u: goto label_316628;
        case 0x316660u: goto label_316660;
        case 0x316680u: goto label_316680;
        case 0x3166acu: goto label_3166ac;
        case 0x3166c4u: goto label_3166c4;
        case 0x3166e0u: goto label_3166e0;
        case 0x3166e8u: goto label_3166e8;
        case 0x316708u: goto label_316708;
        case 0x316768u: goto label_316768;
        case 0x316778u: goto label_316778;
        case 0x31679cu: goto label_31679c;
        case 0x3167a0u: goto label_3167a0;
        case 0x3167b4u: goto label_3167b4;
        case 0x3167d4u: goto label_3167d4;
        case 0x3167d8u: goto label_3167d8;
        case 0x3167ecu: goto label_3167ec;
        case 0x316824u: goto label_316824;
        case 0x31682cu: goto label_31682c;
        case 0x316844u: goto label_316844;
        case 0x31684cu: goto label_31684c;
        case 0x31685cu: goto label_31685c;
        case 0x316874u: goto label_316874;
        case 0x316880u: goto label_316880;
        case 0x31689cu: goto label_31689c;
        case 0x3168a4u: goto label_3168a4;
        case 0x3168e4u: goto label_3168e4;
        case 0x316914u: goto label_316914;
        case 0x316920u: goto label_316920;
        case 0x316934u: goto label_316934;
        case 0x316940u: goto label_316940;
        case 0x316964u: goto label_316964;
        case 0x316984u: goto label_316984;
        case 0x31698cu: goto label_31698c;
        case 0x316998u: goto label_316998;
        case 0x3169b8u: goto label_3169b8;
        case 0x3169dcu: goto label_3169dc;
        case 0x316a0cu: goto label_316a0c;
        case 0x316a14u: goto label_316a14;
        case 0x316a44u: goto label_316a44;
        case 0x316a70u: goto label_316a70;
        case 0x316a78u: goto label_316a78;
        case 0x316aa0u: goto label_316aa0;
        default: break;
    }

    ctx->pc = 0x3163e0u;

label_3163e0:
    // 0x3163e0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x3163e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x3163e4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x3163e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x3163e8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x3163e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x3163ec: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x3163ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x3163f0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3163f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x3163f4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x3163f4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3163f8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3163f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3163fc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x3163fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316400: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x316400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x316404: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x316404u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316408: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x316408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x31640c: 0xc0c5874  jal         func_3161D0
    ctx->pc = 0x31640Cu;
    SET_GPR_U32(ctx, 31, 0x316414u);
    ctx->pc = 0x316410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31640Cu;
    // 0x316410: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3161D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3161D0u, 0x31640Cu, 0x316414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316414u;
label_316414:
    // 0x316414: 0x504001a2  beql        $v0, $zero, . + 4 + (0x1A2 << 2)
    ctx->pc = 0x316414u;
    {
        const bool branch_taken_0x316414 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x316414) {
            ctx->pc = 0x316418u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x316414u;
            // 0x316418: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x316AA0u;
            goto label_316aa0;
        }
    }
    ctx->pc = 0x31641Cu;
    // 0x31641c: 0x96a2000a  lhu         $v0, 0xA($s5)
    ctx->pc = 0x31641cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 10)));
    // 0x316420: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x316420u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x316424: 0x215fc  dsll32      $v0, $v0, 23
    ctx->pc = 0x316424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 23));
    // 0x316428: 0x217be  dsrl32      $v0, $v0, 30
    ctx->pc = 0x316428u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 30));
    // 0x31642c: 0x504500b6  beql        $v0, $a1, . + 4 + (0xB6 << 2)
    ctx->pc = 0x31642Cu;
    {
        const bool branch_taken_0x31642c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x31642c) {
            ctx->pc = 0x316430u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31642Cu;
            // 0x316430: 0x96a30008  lhu         $v1, 0x8($s5) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x316708u;
            goto label_316708;
        }
    }
    ctx->pc = 0x316434u;
    // 0x316434: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x316434u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x316438: 0x50440003  beql        $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x316438u;
    {
        const bool branch_taken_0x316438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x316438) {
            ctx->pc = 0x31643Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x316438u;
            // 0x31643c: 0x96a30008  lhu         $v1, 0x8($s5) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x316448u;
            goto label_316448;
        }
    }
    ctx->pc = 0x316440u;
    // 0x316440: 0x10000153  b           . + 4 + (0x153 << 2)
    ctx->pc = 0x316440u;
    {
        const bool branch_taken_0x316440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316440u;
        // 0x316444: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316440) {
            ctx->pc = 0x316990u;
            goto label_316990;
        }
    }
    ctx->pc = 0x316448u;
label_316448:
    // 0x316448: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x316448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x31644c: 0x31dfc  dsll32      $v1, $v1, 23
    ctx->pc = 0x31644cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 23));
    // 0x316450: 0x31f3e  dsrl32      $v1, $v1, 28
    ctx->pc = 0x316450u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 28));
    // 0x316454: 0x50620095  beql        $v1, $v0, . + 4 + (0x95 << 2)
    ctx->pc = 0x316454u;
    {
        const bool branch_taken_0x316454 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x316454) {
            ctx->pc = 0x316458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x316454u;
            // 0x316458: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3166ACu;
            goto label_3166ac;
        }
    }
    ctx->pc = 0x31645Cu;
    // 0x31645c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x31645cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x316460: 0x1062006e  beq         $v1, $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x316460u;
    {
        const bool branch_taken_0x316460 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x316460) {
            ctx->pc = 0x31661Cu;
            goto label_31661c;
        }
    }
    ctx->pc = 0x316468u;
    // 0x316468: 0x1064006c  beq         $v1, $a0, . + 4 + (0x6C << 2)
    ctx->pc = 0x316468u;
    {
        const bool branch_taken_0x316468 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x316468) {
            ctx->pc = 0x31661Cu;
            goto label_31661c;
        }
    }
    ctx->pc = 0x316470u;
    // 0x316470: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x316470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x316474: 0x5062003f  beql        $v1, $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x316474u;
    {
        const bool branch_taken_0x316474 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x316474) {
            ctx->pc = 0x316478u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x316474u;
            // 0x316478: 0x92a2000b  lbu         $v0, 0xB($s5) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 11)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x316574u;
            goto label_316574;
        }
    }
    ctx->pc = 0x31647Cu;
    // 0x31647c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x31647cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x316480: 0x5062001b  beql        $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x316480u;
    {
        const bool branch_taken_0x316480 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x316480) {
            ctx->pc = 0x316484u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x316480u;
            // 0x316484: 0x92a2000b  lbu         $v0, 0xB($s5) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 11)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3164F0u;
            goto label_3164f0;
        }
    }
    ctx->pc = 0x316488u;
    // 0x316488: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x316488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x31648c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x31648Cu;
    {
        const bool branch_taken_0x31648c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x31648c) {
            ctx->pc = 0x3164A4u;
            goto label_3164a4;
        }
    }
    ctx->pc = 0x316494u;
    // 0x316494: 0x10650003  beq         $v1, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x316494u;
    {
        const bool branch_taken_0x316494 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x316494) {
            ctx->pc = 0x3164A4u;
            goto label_3164a4;
        }
    }
    ctx->pc = 0x31649Cu;
    // 0x31649c: 0x1000013b  b           . + 4 + (0x13B << 2)
    ctx->pc = 0x31649Cu;
    {
        const bool branch_taken_0x31649c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x31649c) {
            ctx->pc = 0x31698Cu;
            goto label_31698c;
        }
    }
    ctx->pc = 0x3164A4u;
label_3164a4:
    // 0x3164a4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3164a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3164a8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3164a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3164ac:
    // 0x3164ac: 0xa2b1000c  sb          $s1, 0xC($s5)
    ctx->pc = 0x3164acu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 12), (uint8_t)GPR_U32(ctx, 17));
    // 0x3164b0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3164b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3164b4: 0x8ea20010  lw          $v0, 0x10($s5)
    ctx->pc = 0x3164b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x3164b8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x3164b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x3164bc: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x3164bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3164c0: 0xc0c5604  jal         func_315810
    ctx->pc = 0x3164C0u;
    SET_GPR_U32(ctx, 31, 0x3164C8u);
    ctx->pc = 0x3164C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3164C0u;
    // 0x3164c4: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x315810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x315810u, 0x3164C0u, 0x3164C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3164C8u;
label_3164c8:
    // 0x3164c8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3164c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3164cc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3164ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x3164d0: 0x92a2000f  lbu         $v0, 0xF($s5)
    ctx->pc = 0x3164d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 15)));
    // 0x3164d4: 0x222082a  slt         $at, $s1, $v0
    ctx->pc = 0x3164d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3164d8: 0x1020012c  beqz        $at, . + 4 + (0x12C << 2)
    ctx->pc = 0x3164D8u;
    {
        const bool branch_taken_0x3164d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x3164DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3164D8u;
        // 0x3164dc: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3164d8) {
            ctx->pc = 0x31698Cu;
            goto label_31698c;
        }
    }
    ctx->pc = 0x3164E0u;
    // 0x3164e0: 0x1660fff2  bnez        $s3, . + 4 + (-0xE << 2)
    ctx->pc = 0x3164E0u;
    {
        const bool branch_taken_0x3164e0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x3164e0) {
            ctx->pc = 0x3164ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3164ac;
        }
    }
    ctx->pc = 0x3164E8u;
    // 0x3164e8: 0x10000128  b           . + 4 + (0x128 << 2)
    ctx->pc = 0x3164E8u;
    {
        const bool branch_taken_0x3164e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3164e8) {
            ctx->pc = 0x31698Cu;
            goto label_31698c;
        }
    }
    ctx->pc = 0x3164F0u;
label_3164f0:
    // 0x3164f0: 0x217bc  dsll32      $v0, $v0, 30
    ctx->pc = 0x3164f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 30));
    // 0x3164f4: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x3164f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x3164f8: 0x14400124  bnez        $v0, . + 4 + (0x124 << 2)
    ctx->pc = 0x3164F8u;
    {
        const bool branch_taken_0x3164f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3164FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3164F8u;
        // 0x3164fc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3164f8) {
            ctx->pc = 0x31698Cu;
            goto label_31698c;
        }
    }
    ctx->pc = 0x316500u;
label_316500:
    // 0x316500: 0xc0c4994  jal         func_312650
    ctx->pc = 0x316500u;
    SET_GPR_U32(ctx, 31, 0x316508u);
    ctx->pc = 0x316504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316500u;
    // 0x316504: 0x92a4000f  lbu         $a0, 0xF($s5) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312650u, 0x316500u, 0x316508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316508u;
label_316508:
    // 0x316508: 0xa2a2000c  sb          $v0, 0xC($s5)
    ctx->pc = 0x316508u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x31650c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31650cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316510: 0x92a3000c  lbu         $v1, 0xC($s5)
    ctx->pc = 0x316510u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x316514: 0x8ea20010  lw          $v0, 0x10($s5)
    ctx->pc = 0x316514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x316518: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x316518u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x31651c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x31651cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x316520: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x316520u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x316524: 0xc0c5604  jal         func_315810
    ctx->pc = 0x316524u;
    SET_GPR_U32(ctx, 31, 0x31652Cu);
    ctx->pc = 0x316528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316524u;
    // 0x316528: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x315810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x315810u, 0x316524u, 0x31652Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31652Cu;
label_31652c:
    // 0x31652c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x31652cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316530: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x316530u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x316534: 0x92a2000f  lbu         $v0, 0xF($s5)
    ctx->pc = 0x316534u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 15)));
    // 0x316538: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x316538u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x31653c: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x31653Cu;
    {
        const bool branch_taken_0x31653c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x31653c) {
            ctx->pc = 0x316558u;
            goto label_316558;
        }
    }
    ctx->pc = 0x316544u;
    // 0x316544: 0x13102b  sltu        $v0, $zero, $s3
    ctx->pc = 0x316544u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x316548: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x316548u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31654c: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x31654Cu;
    {
        const bool branch_taken_0x31654c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31654c) {
            ctx->pc = 0x316500u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_316500;
        }
    }
    ctx->pc = 0x316554u;
    // 0x316554: 0x0  nop
    ctx->pc = 0x316554u;
    // NOP
label_316558:
    // 0x316558: 0x92a4000b  lbu         $a0, 0xB($s5)
    ctx->pc = 0x316558u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 11)));
    // 0x31655c: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x31655cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x316560: 0x64030002  daddiu      $v1, $zero, 0x2
    ctx->pc = 0x316560u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
    // 0x316564: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x316564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x316568: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x316568u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x31656c: 0x10000107  b           . + 4 + (0x107 << 2)
    ctx->pc = 0x31656Cu;
    {
        const bool branch_taken_0x31656c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31656Cu;
        // 0x316570: 0xa2a2000b  sb          $v0, 0xB($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 11), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31656c) {
            ctx->pc = 0x31698Cu;
            goto label_31698c;
        }
    }
    ctx->pc = 0x316574u;
label_316574:
    // 0x316574: 0x217bc  dsll32      $v0, $v0, 30
    ctx->pc = 0x316574u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 30));
    // 0x316578: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x316578u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x31657c: 0x14400103  bnez        $v0, . + 4 + (0x103 << 2)
    ctx->pc = 0x31657Cu;
    {
        const bool branch_taken_0x31657c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x316580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31657Cu;
        // 0x316580: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31657c) {
            ctx->pc = 0x31698Cu;
            goto label_31698c;
        }
    }
    ctx->pc = 0x316584u;
label_316584:
    // 0x316584: 0x92a3000c  lbu         $v1, 0xC($s5)
    ctx->pc = 0x316584u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x316588: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x316588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31658c: 0x8ea20010  lw          $v0, 0x10($s5)
    ctx->pc = 0x31658cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x316590: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x316590u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x316594: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x316594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x316598: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x316598u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x31659c: 0xc0c5604  jal         func_315810
    ctx->pc = 0x31659Cu;
    SET_GPR_U32(ctx, 31, 0x3165A4u);
    ctx->pc = 0x3165A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31659Cu;
    // 0x3165a0: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x315810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x315810u, 0x31659Cu, 0x3165A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3165A4u;
label_3165a4:
    // 0x3165a4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3165a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3165a8: 0x92a2000c  lbu         $v0, 0xC($s5)
    ctx->pc = 0x3165a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x3165ac: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3165acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3165b0: 0xa2a2000c  sb          $v0, 0xC($s5)
    ctx->pc = 0x3165b0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x3165b4: 0x92a3000f  lbu         $v1, 0xF($s5)
    ctx->pc = 0x3165b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 15)));
    // 0x3165b8: 0x92a2000c  lbu         $v0, 0xC($s5)
    ctx->pc = 0x3165b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x3165bc: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x3165bcu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x3165c0: 0x1010  mfhi        $v0
    ctx->pc = 0x3165c0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x3165c4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3165c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3165c8: 0xa2a2000c  sb          $v0, 0xC($s5)
    ctx->pc = 0x3165c8u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x3165cc: 0x92a2000f  lbu         $v0, 0xF($s5)
    ctx->pc = 0x3165ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 15)));
    // 0x3165d0: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x3165d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3165d4: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x3165D4u;
    {
        const bool branch_taken_0x3165d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x3165d4) {
            ctx->pc = 0x3165F0u;
            goto label_3165f0;
        }
    }
    ctx->pc = 0x3165DCu;
    // 0x3165dc: 0x13102b  sltu        $v0, $zero, $s3
    ctx->pc = 0x3165dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x3165e0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x3165e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3165e4: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x3165E4u;
    {
        const bool branch_taken_0x3165e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3165e4) {
            ctx->pc = 0x316584u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_316584;
        }
    }
    ctx->pc = 0x3165ECu;
    // 0x3165ec: 0x0  nop
    ctx->pc = 0x3165ecu;
    // NOP
label_3165f0:
    // 0x3165f0: 0x92a3000c  lbu         $v1, 0xC($s5)
    ctx->pc = 0x3165f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x3165f4: 0x92a2000d  lbu         $v0, 0xD($s5)
    ctx->pc = 0x3165f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 13)));
    // 0x3165f8: 0x146200e4  bne         $v1, $v0, . + 4 + (0xE4 << 2)
    ctx->pc = 0x3165F8u;
    {
        const bool branch_taken_0x3165f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3165f8) {
            ctx->pc = 0x31698Cu;
            goto label_31698c;
        }
    }
    ctx->pc = 0x316600u;
    // 0x316600: 0x92a4000b  lbu         $a0, 0xB($s5)
    ctx->pc = 0x316600u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 11)));
    // 0x316604: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x316604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x316608: 0x64030002  daddiu      $v1, $zero, 0x2
    ctx->pc = 0x316608u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
    // 0x31660c: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x31660cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x316610: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x316610u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x316614: 0x100000dd  b           . + 4 + (0xDD << 2)
    ctx->pc = 0x316614u;
    {
        const bool branch_taken_0x316614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316614u;
        // 0x316618: 0xa2a2000b  sb          $v0, 0xB($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 11), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316614) {
            ctx->pc = 0x31698Cu;
            goto label_31698c;
        }
    }
    ctx->pc = 0x31661Cu;
label_31661c:
    // 0x31661c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x31661cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_316620:
    // 0x316620: 0xc0c4994  jal         func_312650
    ctx->pc = 0x316620u;
    SET_GPR_U32(ctx, 31, 0x316628u);
    ctx->pc = 0x316624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316620u;
    // 0x316624: 0x92a4000f  lbu         $a0, 0xF($s5) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312650u, 0x316620u, 0x316628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316628u;
label_316628:
    // 0x316628: 0xa2a2000c  sb          $v0, 0xC($s5)
    ctx->pc = 0x316628u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x31662c: 0x92a3000d  lbu         $v1, 0xD($s5)
    ctx->pc = 0x31662cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 13)));
    // 0x316630: 0x92a2000c  lbu         $v0, 0xC($s5)
    ctx->pc = 0x316630u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x316634: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x316634u;
    {
        const bool branch_taken_0x316634 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x316634) {
            ctx->pc = 0x316650u;
            goto label_316650;
        }
    }
    ctx->pc = 0x31663Cu;
    // 0x31663c: 0x92a3000f  lbu         $v1, 0xF($s5)
    ctx->pc = 0x31663cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 15)));
    // 0x316640: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x316640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x316644: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x316644u;
    {
        const bool branch_taken_0x316644 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x316644) {
            ctx->pc = 0x316620u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_316620;
        }
    }
    ctx->pc = 0x31664Cu;
    // 0x31664c: 0x0  nop
    ctx->pc = 0x31664cu;
    // NOP
label_316650:
    // 0x316650: 0x92a2000f  lbu         $v0, 0xF($s5)
    ctx->pc = 0x316650u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 15)));
    // 0x316654: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x316654u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x316658: 0x502000cf  beql        $at, $zero, . + 4 + (0xCF << 2)
    ctx->pc = 0x316658u;
    {
        const bool branch_taken_0x316658 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x316658) {
            ctx->pc = 0x31665Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x316658u;
            // 0x31665c: 0x92a2000c  lbu         $v0, 0xC($s5) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x316998u;
            goto label_316998;
        }
    }
    ctx->pc = 0x316660u;
label_316660:
    // 0x316660: 0x92a3000c  lbu         $v1, 0xC($s5)
    ctx->pc = 0x316660u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x316664: 0x8ea20010  lw          $v0, 0x10($s5)
    ctx->pc = 0x316664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x316668: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x316668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31666c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x31666cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x316670: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x316670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x316674: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x316674u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x316678: 0xc0c5604  jal         func_315810
    ctx->pc = 0x316678u;
    SET_GPR_U32(ctx, 31, 0x316680u);
    ctx->pc = 0x31667Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316678u;
    // 0x31667c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x315810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x315810u, 0x316678u, 0x316680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316680u;
label_316680:
    // 0x316680: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x316680u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316684: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x316684u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x316688: 0x92a2000f  lbu         $v0, 0xF($s5)
    ctx->pc = 0x316688u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 15)));
    // 0x31668c: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x31668cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x316690: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x316690u;
    {
        const bool branch_taken_0x316690 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x316690) {
            ctx->pc = 0x3166A0u;
            goto label_3166a0;
        }
    }
    ctx->pc = 0x316698u;
    // 0x316698: 0x1260ffe1  beqz        $s3, . + 4 + (-0x1F << 2)
    ctx->pc = 0x316698u;
    {
        const bool branch_taken_0x316698 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x316698) {
            ctx->pc = 0x316620u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_316620;
        }
    }
    ctx->pc = 0x3166A0u;
label_3166a0:
    // 0x3166a0: 0x92a2000c  lbu         $v0, 0xC($s5)
    ctx->pc = 0x3166a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x3166a4: 0x100000b9  b           . + 4 + (0xB9 << 2)
    ctx->pc = 0x3166A4u;
    {
        const bool branch_taken_0x3166a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3166A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3166A4u;
        // 0x3166a8: 0xa2a2000d  sb          $v0, 0xD($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 13), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3166a4) {
            ctx->pc = 0x31698Cu;
            goto label_31698c;
        }
    }
    ctx->pc = 0x3166ACu;
label_3166ac:
    // 0x3166ac: 0x92a4000f  lbu         $a0, 0xF($s5)
    ctx->pc = 0x3166acu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 15)));
    // 0x3166b0: 0x204082a  slt         $at, $s0, $a0
    ctx->pc = 0x3166b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x3166b4: 0x102000c0  beqz        $at, . + 4 + (0xC0 << 2)
    ctx->pc = 0x3166B4u;
    {
        const bool branch_taken_0x3166b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x3166b4) {
            ctx->pc = 0x3169B8u;
            goto label_3169b8;
        }
    }
    ctx->pc = 0x3166BCu;
    // 0x3166bc: 0xc0c4994  jal         func_312650
    ctx->pc = 0x3166BCu;
    SET_GPR_U32(ctx, 31, 0x3166C4u);
    ctx->pc = 0x312650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312650u, 0x3166BCu, 0x3166C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3166C4u;
label_3166c4:
    // 0x3166c4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x3166c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x3166c8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3166c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3166cc: 0x8ea20010  lw          $v0, 0x10($s5)
    ctx->pc = 0x3166ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x3166d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3166d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3166d4: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x3166d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3166d8: 0xc0c5604  jal         func_315810
    ctx->pc = 0x3166D8u;
    SET_GPR_U32(ctx, 31, 0x3166E0u);
    ctx->pc = 0x3166DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3166D8u;
    // 0x3166dc: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x315810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x315810u, 0x3166D8u, 0x3166E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3166E0u;
label_3166e0:
    // 0x3166e0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3166e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3166e4: 0x0  nop
    ctx->pc = 0x3166e4u;
    // NOP
label_3166e8:
    // 0x3166e8: 0x166000a8  bnez        $s3, . + 4 + (0xA8 << 2)
    ctx->pc = 0x3166E8u;
    {
        const bool branch_taken_0x3166e8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x3166ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3166E8u;
        // 0x3166ec: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3166e8) {
            ctx->pc = 0x31698Cu;
            goto label_31698c;
        }
    }
    ctx->pc = 0x3166F0u;
    // 0x3166f0: 0x92a2000f  lbu         $v0, 0xF($s5)
    ctx->pc = 0x3166f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 15)));
    // 0x3166f4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x3166f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3166f8: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x3166F8u;
    {
        const bool branch_taken_0x3166f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3166f8) {
            ctx->pc = 0x3166ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3166ac;
        }
    }
    ctx->pc = 0x316700u;
    // 0x316700: 0x100000a2  b           . + 4 + (0xA2 << 2)
    ctx->pc = 0x316700u;
    {
        const bool branch_taken_0x316700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x316700) {
            ctx->pc = 0x31698Cu;
            goto label_31698c;
        }
    }
    ctx->pc = 0x316708u;
label_316708:
    // 0x316708: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x316708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x31670c: 0x31dfc  dsll32      $v1, $v1, 23
    ctx->pc = 0x31670cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 23));
    // 0x316710: 0x31f3e  dsrl32      $v1, $v1, 28
    ctx->pc = 0x316710u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 28));
    // 0x316714: 0x5062007f  beql        $v1, $v0, . + 4 + (0x7F << 2)
    ctx->pc = 0x316714u;
    {
        const bool branch_taken_0x316714 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x316714) {
            ctx->pc = 0x316718u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x316714u;
            // 0x316718: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x316914u;
            goto label_316914;
        }
    }
    ctx->pc = 0x31671Cu;
    // 0x31671c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x31671cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x316720: 0x5062005e  beql        $v1, $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x316720u;
    {
        const bool branch_taken_0x316720 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x316720) {
            ctx->pc = 0x316724u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x316720u;
            // 0x316724: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31689Cu;
            goto label_31689c;
        }
    }
    ctx->pc = 0x316728u;
    // 0x316728: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x316728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x31672c: 0x50620047  beql        $v1, $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x31672Cu;
    {
        const bool branch_taken_0x31672c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x31672c) {
            ctx->pc = 0x316730u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31672Cu;
            // 0x316730: 0x92a2000f  lbu         $v0, 0xF($s5) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 15)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31684Cu;
            goto label_31684c;
        }
    }
    ctx->pc = 0x316734u;
    // 0x316734: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x316734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x316738: 0x5062003a  beql        $v1, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x316738u;
    {
        const bool branch_taken_0x316738 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x316738) {
            ctx->pc = 0x31673Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x316738u;
            // 0x31673c: 0x92a4000f  lbu         $a0, 0xF($s5) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 15)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x316824u;
            goto label_316824;
        }
    }
    ctx->pc = 0x316740u;
    // 0x316740: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x316740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x316744: 0x50620023  beql        $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x316744u;
    {
        const bool branch_taken_0x316744 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x316744) {
            ctx->pc = 0x316748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x316744u;
            // 0x316748: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3167D4u;
            goto label_3167d4;
        }
    }
    ctx->pc = 0x31674Cu;
    // 0x31674c: 0x50650013  beql        $v1, $a1, . + 4 + (0x13 << 2)
    ctx->pc = 0x31674Cu;
    {
        const bool branch_taken_0x31674c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x31674c) {
            ctx->pc = 0x316750u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31674Cu;
            // 0x316750: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31679Cu;
            goto label_31679c;
        }
    }
    ctx->pc = 0x316754u;
    // 0x316754: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x316754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x316758: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x316758u;
    {
        const bool branch_taken_0x316758 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x316758) {
            ctx->pc = 0x31675Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x316758u;
            // 0x31675c: 0x92a2000b  lbu         $v0, 0xB($s5) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 11)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x316768u;
            goto label_316768;
        }
    }
    ctx->pc = 0x316760u;
    // 0x316760: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x316760u;
    {
        const bool branch_taken_0x316760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x316760) {
            ctx->pc = 0x31698Cu;
            goto label_31698c;
        }
    }
    ctx->pc = 0x316768u;
label_316768:
    // 0x316768: 0x217bc  dsll32      $v0, $v0, 30
    ctx->pc = 0x316768u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 30));
    // 0x31676c: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x31676cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x316770: 0x104000a5  beqz        $v0, . + 4 + (0xA5 << 2)
    ctx->pc = 0x316770u;
    {
        const bool branch_taken_0x316770 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x316770) {
            ctx->pc = 0x316A08u;
            goto label_316a08;
        }
    }
    ctx->pc = 0x316778u;
label_316778:
    // 0x316778: 0x12600084  beqz        $s3, . + 4 + (0x84 << 2)
    ctx->pc = 0x316778u;
    {
        const bool branch_taken_0x316778 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x316778) {
            ctx->pc = 0x31698Cu;
            goto label_31698c;
        }
    }
    ctx->pc = 0x316780u;
    // 0x316780: 0x92a4000b  lbu         $a0, 0xB($s5)
    ctx->pc = 0x316780u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 11)));
    // 0x316784: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x316784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x316788: 0x64030002  daddiu      $v1, $zero, 0x2
    ctx->pc = 0x316788u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
    // 0x31678c: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x31678cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x316790: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x316790u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x316794: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x316794u;
    {
        const bool branch_taken_0x316794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316794u;
        // 0x316798: 0xa2a2000b  sb          $v0, 0xB($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 11), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316794) {
            ctx->pc = 0x31698Cu;
            goto label_31698c;
        }
    }
    ctx->pc = 0x31679Cu;
label_31679c:
    // 0x31679c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x31679cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3167a0:
    // 0x3167a0: 0x8ea20010  lw          $v0, 0x10($s5)
    ctx->pc = 0x3167a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x3167a4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x3167a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x3167a8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x3167a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3167ac: 0xc0c58f8  jal         func_3163E0
    ctx->pc = 0x3167ACu;
    SET_GPR_U32(ctx, 31, 0x3167B4u);
    ctx->pc = 0x3167B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3167ACu;
    // 0x3167b0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3163E0u;
    goto label_3163e0;
    ctx->pc = 0x3167B4u;
label_3167b4:
    // 0x3167b4: 0x2629825  or          $s3, $s3, $v0
    ctx->pc = 0x3167b4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
    // 0x3167b8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3167b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3167bc: 0x92a2000f  lbu         $v0, 0xF($s5)
    ctx->pc = 0x3167bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 15)));
    // 0x3167c0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x3167c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3167c4: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3167C4u;
    {
        const bool branch_taken_0x3167c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3167C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3167C4u;
        // 0x3167c8: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3167c4) {
            ctx->pc = 0x3167A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3167a0;
        }
    }
    ctx->pc = 0x3167CCu;
    // 0x3167cc: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x3167CCu;
    {
        const bool branch_taken_0x3167cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3167cc) {
            ctx->pc = 0x31698Cu;
            goto label_31698c;
        }
    }
    ctx->pc = 0x3167D4u;
label_3167d4:
    // 0x3167d4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3167d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3167d8:
    // 0x3167d8: 0x8ea20010  lw          $v0, 0x10($s5)
    ctx->pc = 0x3167d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x3167dc: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x3167dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x3167e0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x3167e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3167e4: 0xc0c58f8  jal         func_3163E0
    ctx->pc = 0x3167E4u;
    SET_GPR_U32(ctx, 31, 0x3167ECu);
    ctx->pc = 0x3167E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3167E4u;
    // 0x3167e8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3163E0u;
    goto label_3163e0;
    ctx->pc = 0x3167ECu;
label_3167ec:
    // 0x3167ec: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3167ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3167f0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3167f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3167f4: 0x92a2000f  lbu         $v0, 0xF($s5)
    ctx->pc = 0x3167f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 15)));
    // 0x3167f8: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x3167f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3167fc: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x3167FCu;
    {
        const bool branch_taken_0x3167fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x316800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3167FCu;
        // 0x316800: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3167fc) {
            ctx->pc = 0x316810u;
            goto label_316810;
        }
    }
    ctx->pc = 0x316804u;
    // 0x316804: 0x1660fff4  bnez        $s3, . + 4 + (-0xC << 2)
    ctx->pc = 0x316804u;
    {
        const bool branch_taken_0x316804 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x316804) {
            ctx->pc = 0x3167D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3167d8;
        }
    }
    ctx->pc = 0x31680Cu;
    // 0x31680c: 0x0  nop
    ctx->pc = 0x31680cu;
    // NOP
label_316810:
    // 0x316810: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x316810u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x316814: 0x1440005d  bnez        $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x316814u;
    {
        const bool branch_taken_0x316814 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x316814) {
            ctx->pc = 0x31698Cu;
            goto label_31698c;
        }
    }
    ctx->pc = 0x31681Cu;
    // 0x31681c: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x31681Cu;
    {
        const bool branch_taken_0x31681c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31681Cu;
        // 0x316820: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31681c) {
            ctx->pc = 0x31698Cu;
            goto label_31698c;
        }
    }
    ctx->pc = 0x316824u;
label_316824:
    // 0x316824: 0xc0c4994  jal         func_312650
    ctx->pc = 0x316824u;
    SET_GPR_U32(ctx, 31, 0x31682Cu);
    ctx->pc = 0x312650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312650u, 0x316824u, 0x31682Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31682Cu;
label_31682c:
    // 0x31682c: 0x8ea30010  lw          $v1, 0x10($s5)
    ctx->pc = 0x31682cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x316830: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x316830u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x316834: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x316834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x316838: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x316838u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x31683c: 0xc0c58f8  jal         func_3163E0
    ctx->pc = 0x31683Cu;
    SET_GPR_U32(ctx, 31, 0x316844u);
    ctx->pc = 0x316840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31683Cu;
    // 0x316840: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3163E0u;
    goto label_3163e0;
    ctx->pc = 0x316844u;
label_316844:
    // 0x316844: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x316844u;
    {
        const bool branch_taken_0x316844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316844u;
        // 0x316848: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316844) {
            ctx->pc = 0x31698Cu;
            goto label_31698c;
        }
    }
    ctx->pc = 0x31684Cu;
label_31684c:
    // 0x31684c: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x31684cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x316850: 0x1020004e  beqz        $at, . + 4 + (0x4E << 2)
    ctx->pc = 0x316850u;
    {
        const bool branch_taken_0x316850 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x316854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316850u;
        // 0x316854: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316850) {
            ctx->pc = 0x31698Cu;
            goto label_31698c;
        }
    }
    ctx->pc = 0x316858u;
    // 0x316858: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x316858u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31685c:
    // 0x31685c: 0x8ea20010  lw          $v0, 0x10($s5)
    ctx->pc = 0x31685cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x316860: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x316860u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316864: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x316864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x316868: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x316868u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x31686c: 0xc0c5874  jal         func_3161D0
    ctx->pc = 0x31686Cu;
    SET_GPR_U32(ctx, 31, 0x316874u);
    ctx->pc = 0x316870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31686Cu;
    // 0x316870: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3161D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3161D0u, 0x31686Cu, 0x316874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316874u;
label_316874:
    // 0x316874: 0x5440007e  bnel        $v0, $zero, . + 4 + (0x7E << 2)
    ctx->pc = 0x316874u;
    {
        const bool branch_taken_0x316874 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x316874) {
            ctx->pc = 0x316878u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x316874u;
            // 0x316878: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x316A70u;
            goto label_316a70;
        }
    }
    ctx->pc = 0x31687Cu;
    // 0x31687c: 0x0  nop
    ctx->pc = 0x31687cu;
    // NOP
label_316880:
    // 0x316880: 0x92a2000f  lbu         $v0, 0xF($s5)
    ctx->pc = 0x316880u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 15)));
    // 0x316884: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x316884u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x316888: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x316888u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x31688c: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x31688Cu;
    {
        const bool branch_taken_0x31688c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x316890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31688Cu;
        // 0x316890: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31688c) {
            ctx->pc = 0x31685Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31685c;
        }
    }
    ctx->pc = 0x316894u;
    // 0x316894: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x316894u;
    {
        const bool branch_taken_0x316894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x316894) {
            ctx->pc = 0x31698Cu;
            goto label_31698c;
        }
    }
    ctx->pc = 0x31689Cu;
label_31689c:
    // 0x31689c: 0xc0c4994  jal         func_312650
    ctx->pc = 0x31689Cu;
    SET_GPR_U32(ctx, 31, 0x3168A4u);
    ctx->pc = 0x3168A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31689Cu;
    // 0x3168a0: 0x92a4000f  lbu         $a0, 0xF($s5) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312650u, 0x31689Cu, 0x3168A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3168A4u;
label_3168a4:
    // 0x3168a4: 0xa2a2000c  sb          $v0, 0xC($s5)
    ctx->pc = 0x3168a4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x3168a8: 0x92a4000c  lbu         $a0, 0xC($s5)
    ctx->pc = 0x3168a8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x3168ac: 0x92a2000d  lbu         $v0, 0xD($s5)
    ctx->pc = 0x3168acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 13)));
    // 0x3168b0: 0x14440005  bne         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3168B0u;
    {
        const bool branch_taken_0x3168b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x3168b0) {
            ctx->pc = 0x3168C8u;
            goto label_3168c8;
        }
    }
    ctx->pc = 0x3168B8u;
    // 0x3168b8: 0x92a3000f  lbu         $v1, 0xF($s5)
    ctx->pc = 0x3168b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 15)));
    // 0x3168bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3168bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3168c0: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3168C0u;
    {
        const bool branch_taken_0x3168c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3168c0) {
            ctx->pc = 0x31689Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31689c;
        }
    }
    ctx->pc = 0x3168C8u;
label_3168c8:
    // 0x3168c8: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x3168c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x3168cc: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x3168ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x3168d0: 0x8ea20010  lw          $v0, 0x10($s5)
    ctx->pc = 0x3168d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x3168d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3168d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3168d8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x3168d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3168dc: 0xc0c58f8  jal         func_3163E0
    ctx->pc = 0x3168DCu;
    SET_GPR_U32(ctx, 31, 0x3168E4u);
    ctx->pc = 0x3168E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3168DCu;
    // 0x3168e0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3163E0u;
    goto label_3163e0;
    ctx->pc = 0x3168E4u;
label_3168e4:
    // 0x3168e4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3168e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3168e8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3168e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3168ec: 0x92a2000c  lbu         $v0, 0xC($s5)
    ctx->pc = 0x3168ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x3168f0: 0xa2a2000d  sb          $v0, 0xD($s5)
    ctx->pc = 0x3168f0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x3168f4: 0x92a2000f  lbu         $v0, 0xF($s5)
    ctx->pc = 0x3168f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 15)));
    // 0x3168f8: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x3168f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3168fc: 0x10200023  beqz        $at, . + 4 + (0x23 << 2)
    ctx->pc = 0x3168FCu;
    {
        const bool branch_taken_0x3168fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x3168fc) {
            ctx->pc = 0x31698Cu;
            goto label_31698c;
        }
    }
    ctx->pc = 0x316904u;
    // 0x316904: 0x1260ffe5  beqz        $s3, . + 4 + (-0x1B << 2)
    ctx->pc = 0x316904u;
    {
        const bool branch_taken_0x316904 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x316904) {
            ctx->pc = 0x31689Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31689c;
        }
    }
    ctx->pc = 0x31690Cu;
    // 0x31690c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x31690Cu;
    {
        const bool branch_taken_0x31690c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x31690c) {
            ctx->pc = 0x31698Cu;
            goto label_31698c;
        }
    }
    ctx->pc = 0x316914u;
label_316914:
    // 0x316914: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x316914u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316918: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x316918u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31691c: 0x27b10080  addiu       $s1, $sp, 0x80
    ctx->pc = 0x31691cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_316920:
    // 0x316920: 0x8ea20010  lw          $v0, 0x10($s5)
    ctx->pc = 0x316920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x316924: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x316924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x316928: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x316928u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x31692c: 0xc0c5874  jal         func_3161D0
    ctx->pc = 0x31692Cu;
    SET_GPR_U32(ctx, 31, 0x316934u);
    ctx->pc = 0x316930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31692Cu;
    // 0x316930: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3161D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3161D0u, 0x31692Cu, 0x316934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316934u;
label_316934:
    // 0x316934: 0x14400056  bnez        $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x316934u;
    {
        const bool branch_taken_0x316934 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x316934) {
            ctx->pc = 0x316A90u;
            goto label_316a90;
        }
    }
    ctx->pc = 0x31693Cu;
    // 0x31693c: 0x0  nop
    ctx->pc = 0x31693cu;
    // NOP
label_316940:
    // 0x316940: 0x92a2000f  lbu         $v0, 0xF($s5)
    ctx->pc = 0x316940u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 15)));
    // 0x316944: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x316944u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x316948: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x316948u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x31694c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x31694Cu;
    {
        const bool branch_taken_0x31694c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x316950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31694Cu;
        // 0x316950: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31694c) {
            ctx->pc = 0x316920u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_316920;
        }
    }
    ctx->pc = 0x316954u;
    // 0x316954: 0x12c0000d  beqz        $s6, . + 4 + (0xD << 2)
    ctx->pc = 0x316954u;
    {
        const bool branch_taken_0x316954 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x316954) {
            ctx->pc = 0x31698Cu;
            goto label_31698c;
        }
    }
    ctx->pc = 0x31695Cu;
    // 0x31695c: 0xc0c4994  jal         func_312650
    ctx->pc = 0x31695Cu;
    SET_GPR_U32(ctx, 31, 0x316964u);
    ctx->pc = 0x316960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31695Cu;
    // 0x316960: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312650u, 0x31695Cu, 0x316964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316964u;
label_316964:
    // 0x316964: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x316964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x316968: 0x8ea30010  lw          $v1, 0x10($s5)
    ctx->pc = 0x316968u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x31696c: 0x90420080  lbu         $v0, 0x80($v0)
    ctx->pc = 0x31696cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 128)));
    // 0x316970: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x316970u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x316974: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x316974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x316978: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x316978u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x31697c: 0xc0c58f8  jal         func_3163E0
    ctx->pc = 0x31697Cu;
    SET_GPR_U32(ctx, 31, 0x316984u);
    ctx->pc = 0x316980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31697Cu;
    // 0x316980: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3163E0u;
    goto label_3163e0;
    ctx->pc = 0x316984u;
label_316984:
    // 0x316984: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x316984u;
    {
        const bool branch_taken_0x316984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x316984) {
            ctx->pc = 0x316AA0u;
            goto label_316aa0;
        }
    }
    ctx->pc = 0x31698Cu;
label_31698c:
    // 0x31698c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x31698cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_316990:
    // 0x316990: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x316990u;
    {
        const bool branch_taken_0x316990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x316990) {
            ctx->pc = 0x316AA0u;
            goto label_316aa0;
        }
    }
    ctx->pc = 0x316998u;
label_316998:
    // 0x316998: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x316998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x31699c: 0xa2a2000c  sb          $v0, 0xC($s5)
    ctx->pc = 0x31699cu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x3169a0: 0x92a3000f  lbu         $v1, 0xF($s5)
    ctx->pc = 0x3169a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 15)));
    // 0x3169a4: 0x92a2000c  lbu         $v0, 0xC($s5)
    ctx->pc = 0x3169a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x3169a8: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x3169a8u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x3169ac: 0x1010  mfhi        $v0
    ctx->pc = 0x3169acu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x3169b0: 0x1000ff2b  b           . + 4 + (-0xD5 << 2)
    ctx->pc = 0x3169B0u;
    {
        const bool branch_taken_0x3169b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3169B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3169B0u;
        // 0x3169b4: 0xa2a2000c  sb          $v0, 0xC($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3169b0) {
            ctx->pc = 0x316660u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_316660;
        }
    }
    ctx->pc = 0x3169B8u;
label_3169b8:
    // 0x3169b8: 0x92a3000c  lbu         $v1, 0xC($s5)
    ctx->pc = 0x3169b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x3169bc: 0x8ea20010  lw          $v0, 0x10($s5)
    ctx->pc = 0x3169bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x3169c0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3169c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3169c4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x3169c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3169c8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3169c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x3169cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3169ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3169d0: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x3169d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3169d4: 0xc0c5604  jal         func_315810
    ctx->pc = 0x3169D4u;
    SET_GPR_U32(ctx, 31, 0x3169DCu);
    ctx->pc = 0x3169D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3169D4u;
    // 0x3169d8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x315810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x315810u, 0x3169D4u, 0x3169DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3169DCu;
label_3169dc:
    // 0x3169dc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3169dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3169e0: 0x92a2000c  lbu         $v0, 0xC($s5)
    ctx->pc = 0x3169e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x3169e4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3169e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3169e8: 0xa2a2000c  sb          $v0, 0xC($s5)
    ctx->pc = 0x3169e8u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x3169ec: 0x92a3000f  lbu         $v1, 0xF($s5)
    ctx->pc = 0x3169ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 15)));
    // 0x3169f0: 0x92a2000c  lbu         $v0, 0xC($s5)
    ctx->pc = 0x3169f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x3169f4: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x3169f4u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x3169f8: 0x1010  mfhi        $v0
    ctx->pc = 0x3169f8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x3169fc: 0x1000ff3a  b           . + 4 + (-0xC6 << 2)
    ctx->pc = 0x3169FCu;
    {
        const bool branch_taken_0x3169fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3169FCu;
        // 0x316a00: 0xa2a2000c  sb          $v0, 0xC($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3169fc) {
            ctx->pc = 0x3166E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3166e8;
        }
    }
    ctx->pc = 0x316A04u;
    // 0x316a04: 0x0  nop
    ctx->pc = 0x316a04u;
    // NOP
label_316a08:
    // 0x316a08: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x316a08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_316a0c:
    // 0x316a0c: 0xc0c4994  jal         func_312650
    ctx->pc = 0x316A0Cu;
    SET_GPR_U32(ctx, 31, 0x316A14u);
    ctx->pc = 0x316A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316A0Cu;
    // 0x316a10: 0x92a4000f  lbu         $a0, 0xF($s5) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312650u, 0x316A0Cu, 0x316A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316A14u;
label_316a14:
    // 0x316a14: 0xa2a2000c  sb          $v0, 0xC($s5)
    ctx->pc = 0x316a14u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x316a18: 0x92a6000c  lbu         $a2, 0xC($s5)
    ctx->pc = 0x316a18u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x316a1c: 0x92a2000d  lbu         $v0, 0xD($s5)
    ctx->pc = 0x316a1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 13)));
    // 0x316a20: 0x1046fffa  beq         $v0, $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x316A20u;
    {
        const bool branch_taken_0x316a20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        if (branch_taken_0x316a20) {
            ctx->pc = 0x316A0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_316a0c;
        }
    }
    ctx->pc = 0x316A28u;
    // 0x316a28: 0x8ea20010  lw          $v0, 0x10($s5)
    ctx->pc = 0x316a28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x316a2c: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x316a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x316a30: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x316a30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316a34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x316a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x316a38: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x316a38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x316a3c: 0xc0c58f8  jal         func_3163E0
    ctx->pc = 0x316A3Cu;
    SET_GPR_U32(ctx, 31, 0x316A44u);
    ctx->pc = 0x316A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316A3Cu;
    // 0x316a40: 0xa2a6000d  sb          $a2, 0xD($s5) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 21), 13), (uint8_t)GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3163E0u;
    goto label_3163e0;
    ctx->pc = 0x316A44u;
label_316a44:
    // 0x316a44: 0x92a3000f  lbu         $v1, 0xF($s5)
    ctx->pc = 0x316a44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 15)));
    // 0x316a48: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x316a48u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316a4c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x316a4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x316a50: 0x13102b  sltu        $v0, $zero, $s3
    ctx->pc = 0x316a50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x316a54: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x316a54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x316a58: 0x203182a  slt         $v1, $s0, $v1
    ctx->pc = 0x316a58u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x316a5c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x316a5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x316a60: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x316A60u;
    {
        const bool branch_taken_0x316a60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x316a60) {
            ctx->pc = 0x316A0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_316a0c;
        }
    }
    ctx->pc = 0x316A68u;
    // 0x316a68: 0x1000ff43  b           . + 4 + (-0xBD << 2)
    ctx->pc = 0x316A68u;
    {
        const bool branch_taken_0x316a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x316a68) {
            ctx->pc = 0x316778u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_316778;
        }
    }
    ctx->pc = 0x316A70u;
label_316a70:
    // 0x316a70: 0xc0c58f8  jal         func_3163E0
    ctx->pc = 0x316A70u;
    SET_GPR_U32(ctx, 31, 0x316A78u);
    ctx->pc = 0x316A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316A70u;
    // 0x316a74: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3163E0u;
    goto label_3163e0;
    ctx->pc = 0x316A78u;
label_316a78:
    // 0x316a78: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x316a78u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316a7c: 0x1660ffc3  bnez        $s3, . + 4 + (-0x3D << 2)
    ctx->pc = 0x316A7Cu;
    {
        const bool branch_taken_0x316a7c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x316a7c) {
            ctx->pc = 0x31698Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31698c;
        }
    }
    ctx->pc = 0x316A84u;
    // 0x316a84: 0x1000ff7e  b           . + 4 + (-0x82 << 2)
    ctx->pc = 0x316A84u;
    {
        const bool branch_taken_0x316a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x316a84) {
            ctx->pc = 0x316880u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_316880;
        }
    }
    ctx->pc = 0x316A8Cu;
    // 0x316a8c: 0x0  nop
    ctx->pc = 0x316a8cu;
    // NOP
label_316a90:
    // 0x316a90: 0xa2300000  sb          $s0, 0x0($s1)
    ctx->pc = 0x316a90u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x316a94: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x316a94u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x316a98: 0x1000ffa9  b           . + 4 + (-0x57 << 2)
    ctx->pc = 0x316A98u;
    {
        const bool branch_taken_0x316a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316A98u;
        // 0x316a9c: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316a98) {
            ctx->pc = 0x316940u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_316940;
        }
    }
    ctx->pc = 0x316AA0u;
label_316aa0:
    // 0x316aa0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x316aa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x316aa4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x316aa4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x316aa8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x316aa8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x316aac: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x316aacu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x316ab0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x316ab0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x316ab4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x316ab4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x316ab8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x316ab8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x316abc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x316abcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x316ac0: 0x3e00008  jr          $ra
    ctx->pc = 0x316AC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x316AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316AC0u;
        // 0x316ac4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x316AC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x316AC8u;
    // 0x316ac8: 0x0  nop
    ctx->pc = 0x316ac8u;
    // NOP
    // 0x316acc: 0x0  nop
    ctx->pc = 0x316accu;
    // NOP
    ctx->pc = 0x316ad0u;
}
