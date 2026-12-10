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

// Function: sub_00307860
// Address: 0x307860 - 0x307a40
void sub_00307860_0x307860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00307860_0x307860");
#endif

    switch (ctx->pc) {
        case 0x3078acu: goto label_3078ac;
        case 0x3078c0u: goto label_3078c0;
        case 0x3078c8u: goto label_3078c8;
        case 0x3078d8u: goto label_3078d8;
        case 0x307930u: goto label_307930;
        case 0x307950u: goto label_307950;
        case 0x307960u: goto label_307960;
        case 0x307980u: goto label_307980;
        case 0x307994u: goto label_307994;
        default: break;
    }

    ctx->pc = 0x307860u;

    // 0x307860: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x307860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x307864: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x307864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x307868: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x307868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x30786c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x30786cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x307870: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x307870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x307874: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x307874u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x307878: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x307878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x30787c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x30787cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x307880: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x307880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x307884: 0x2c0b82d  daddu       $s7, $s6, $zero
    ctx->pc = 0x307884u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x307888: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x307888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x30788c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30788cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x307890: 0x27b2009c  addiu       $s2, $sp, 0x9C
    ctx->pc = 0x307890u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x307894: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x307894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x307898: 0x8f8283b0  lw          $v0, -0x7C50($gp)
    ctx->pc = 0x307898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
    // 0x30789c: 0x9043002c  lbu         $v1, 0x2C($v0)
    ctx->pc = 0x30789cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x3078a0: 0x9042002d  lbu         $v0, 0x2D($v0)
    ctx->pc = 0x3078a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 45)));
    // 0x3078a4: 0xa3a3009c  sb          $v1, 0x9C($sp)
    ctx->pc = 0x3078a4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 156), (uint8_t)GPR_U32(ctx, 3));
    // 0x3078a8: 0xa3a2009d  sb          $v0, 0x9D($sp)
    ctx->pc = 0x3078a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 157), (uint8_t)GPR_U32(ctx, 2));
label_3078ac:
    // 0x3078ac: 0x3aa20001  xori        $v0, $s5, 0x1
    ctx->pc = 0x3078acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) ^ (uint64_t)(uint16_t)1);
    // 0x3078b0: 0x26f1004c  addiu       $s1, $s7, 0x4C
    ctx->pc = 0x3078b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 23), 76));
    // 0x3078b4: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x3078b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x3078b8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x3078b8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3078bc: 0x2450009c  addiu       $s0, $v0, 0x9C
    ctx->pc = 0x3078bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 156));
label_3078c0:
    // 0x3078c0: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x3078c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3078c4: 0x0  nop
    ctx->pc = 0x3078c4u;
    // NOP
label_3078c8:
    // 0x3078c8: 0x92440000  lbu         $a0, 0x0($s2)
    ctx->pc = 0x3078c8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x3078cc: 0x328500ff  andi        $a1, $s4, 0xFF
    ctx->pc = 0x3078ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x3078d0: 0xc088fac  jal         func_223EB0
    ctx->pc = 0x3078D0u;
    SET_GPR_U32(ctx, 31, 0x3078D8u);
    ctx->pc = 0x3078D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3078D0u;
    // 0x3078d4: 0x326600ff  andi        $a2, $s3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x223EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223EB0u, 0x3078D0u, 0x3078D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3078D8u;
label_3078d8:
    // 0x3078d8: 0x1040003d  beqz        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x3078D8u;
    {
        const bool branch_taken_0x3078d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3078d8) {
            ctx->pc = 0x3079D0u;
            goto label_3079d0;
        }
    }
    ctx->pc = 0x3078E0u;
    // 0x3078e0: 0x90440001  lbu         $a0, 0x1($v0)
    ctx->pc = 0x3078e0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x3078e4: 0x8ec30028  lw          $v1, 0x28($s6)
    ctx->pc = 0x3078e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 40)));
    // 0x3078e8: 0x14830039  bne         $a0, $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x3078E8u;
    {
        const bool branch_taken_0x3078e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x3078e8) {
            ctx->pc = 0x3079D0u;
            goto label_3079d0;
        }
    }
    ctx->pc = 0x3078F0u;
    // 0x3078f0: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x3078f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x3078f4: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x3078f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x3078f8: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x3078f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x3078fc: 0x14750034  bne         $v1, $s5, . + 4 + (0x34 << 2)
    ctx->pc = 0x3078FCu;
    {
        const bool branch_taken_0x3078fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        if (branch_taken_0x3078fc) {
            ctx->pc = 0x3079D0u;
            goto label_3079d0;
        }
    }
    ctx->pc = 0x307904u;
    // 0x307904: 0x90430003  lbu         $v1, 0x3($v0)
    ctx->pc = 0x307904u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x307908: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x307908u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x30790c: 0x14620030  bne         $v1, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x30790Cu;
    {
        const bool branch_taken_0x30790c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x30790c) {
            ctx->pc = 0x3079D0u;
            goto label_3079d0;
        }
    }
    ctx->pc = 0x307914u;
    // 0x307914: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x307914u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x307918: 0x1666000d  bne         $s3, $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x307918u;
    {
        const bool branch_taken_0x307918 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 6));
        if (branch_taken_0x307918) {
            ctx->pc = 0x307950u;
            goto label_307950;
        }
    }
    ctx->pc = 0x307920u;
    // 0x307920: 0x92440000  lbu         $a0, 0x0($s2)
    ctx->pc = 0x307920u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x307924: 0x328500ff  andi        $a1, $s4, 0xFF
    ctx->pc = 0x307924u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x307928: 0xc088fac  jal         func_223EB0
    ctx->pc = 0x307928u;
    SET_GPR_U32(ctx, 31, 0x307930u);
    ctx->pc = 0x30792Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307928u;
    // 0x30792c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223EB0u, 0x307928u, 0x307930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307930u;
label_307930:
    // 0x307930: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x307930u;
    {
        const bool branch_taken_0x307930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x307930) {
            ctx->pc = 0x307980u;
            goto label_307980;
        }
    }
    ctx->pc = 0x307938u;
    // 0x307938: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x307938u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x30793c: 0xae23002c  sw          $v1, 0x2C($s1)
    ctx->pc = 0x30793cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 3));
    // 0x307940: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x307940u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x307944: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x307944u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x307948: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x307948u;
    {
        const bool branch_taken_0x307948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30794Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307948u;
        // 0x30794c: 0xae220030  sw          $v0, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307948) {
            ctx->pc = 0x3079D0u;
            goto label_3079d0;
        }
    }
    ctx->pc = 0x307950u;
label_307950:
    // 0x307950: 0x92440000  lbu         $a0, 0x0($s2)
    ctx->pc = 0x307950u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x307954: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x307954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x307958: 0xc088fac  jal         func_223EB0
    ctx->pc = 0x307958u;
    SET_GPR_U32(ctx, 31, 0x307960u);
    ctx->pc = 0x30795Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307958u;
    // 0x30795c: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x223EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223EB0u, 0x307958u, 0x307960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307960u;
label_307960:
    // 0x307960: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x307960u;
    {
        const bool branch_taken_0x307960 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x307960) {
            ctx->pc = 0x3079C8u;
            goto label_3079c8;
        }
    }
    ctx->pc = 0x307968u;
    // 0x307968: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x307968u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x30796c: 0xae23002c  sw          $v1, 0x2C($s1)
    ctx->pc = 0x30796cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 3));
    // 0x307970: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x307970u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x307974: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x307974u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x307978: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x307978u;
    {
        const bool branch_taken_0x307978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30797Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307978u;
        // 0x30797c: 0xae220030  sw          $v0, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307978) {
            ctx->pc = 0x3079D0u;
            goto label_3079d0;
        }
    }
    ctx->pc = 0x307980u;
label_307980:
    // 0x307980: 0x92440000  lbu         $a0, 0x0($s2)
    ctx->pc = 0x307980u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x307984: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x307984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x307988: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x307988u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30798c: 0xc088fac  jal         func_223EB0
    ctx->pc = 0x30798Cu;
    SET_GPR_U32(ctx, 31, 0x307994u);
    ctx->pc = 0x307990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30798Cu;
    // 0x307990: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x223EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223EB0u, 0x30798Cu, 0x307994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307994u;
label_307994:
    // 0x307994: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x307994u;
    {
        const bool branch_taken_0x307994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x307994) {
            ctx->pc = 0x3079B8u;
            goto label_3079b8;
        }
    }
    ctx->pc = 0x30799Cu;
    // 0x30799c: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x30799cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x3079a0: 0xae23002c  sw          $v1, 0x2C($s1)
    ctx->pc = 0x3079a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 3));
    // 0x3079a4: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x3079a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x3079a8: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x3079a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x3079ac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3079ACu;
    {
        const bool branch_taken_0x3079ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3079B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3079ACu;
        // 0x3079b0: 0xae220030  sw          $v0, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3079ac) {
            ctx->pc = 0x3079D0u;
            goto label_3079d0;
        }
    }
    ctx->pc = 0x3079B4u;
    // 0x3079b4: 0x0  nop
    ctx->pc = 0x3079b4u;
    // NOP
label_3079b8:
    // 0x3079b8: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x3079b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x3079bc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3079BCu;
    {
        const bool branch_taken_0x3079bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3079C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3079BCu;
        // 0x3079c0: 0xae200030  sw          $zero, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3079bc) {
            ctx->pc = 0x3079D0u;
            goto label_3079d0;
        }
    }
    ctx->pc = 0x3079C4u;
    // 0x3079c4: 0x0  nop
    ctx->pc = 0x3079c4u;
    // NOP
label_3079c8:
    // 0x3079c8: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x3079c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x3079cc: 0xae200030  sw          $zero, 0x30($s1)
    ctx->pc = 0x3079ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 0));
label_3079d0:
    // 0x3079d0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x3079d0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x3079d4: 0x2a610003  slti        $at, $s3, 0x3
    ctx->pc = 0x3079d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x3079d8: 0x1420ffbb  bnez        $at, . + 4 + (-0x45 << 2)
    ctx->pc = 0x3079D8u;
    {
        const bool branch_taken_0x3079d8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x3079d8) {
            ctx->pc = 0x3078C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3078c8;
        }
    }
    ctx->pc = 0x3079E0u;
    // 0x3079e0: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x3079e0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x3079e4: 0x2a82002d  slti        $v0, $s4, 0x2D
    ctx->pc = 0x3079e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)45) ? 1 : 0);
    // 0x3079e8: 0x1440ffb5  bnez        $v0, . + 4 + (-0x4B << 2)
    ctx->pc = 0x3079E8u;
    {
        const bool branch_taken_0x3079e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3079e8) {
            ctx->pc = 0x3078C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3078c0;
        }
    }
    ctx->pc = 0x3079F0u;
    // 0x3079f0: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x3079f0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x3079f4: 0x26f7003c  addiu       $s7, $s7, 0x3C
    ctx->pc = 0x3079f4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 60));
    // 0x3079f8: 0x2aa20002  slti        $v0, $s5, 0x2
    ctx->pc = 0x3079f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x3079fc: 0x1440ffab  bnez        $v0, . + 4 + (-0x55 << 2)
    ctx->pc = 0x3079FCu;
    {
        const bool branch_taken_0x3079fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x307A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3079FCu;
        // 0x307a00: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3079fc) {
            ctx->pc = 0x3078ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3078ac;
        }
    }
    ctx->pc = 0x307A04u;
    // 0x307a04: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x307a04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x307a08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x307a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x307a0c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x307a0cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x307a10: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x307a10u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x307a14: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x307a14u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x307a18: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x307a18u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x307a1c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x307a1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x307a20: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x307a20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x307a24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x307a24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x307a28: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x307a28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x307a2c: 0x3e00008  jr          $ra
    ctx->pc = 0x307A2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x307A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307A2Cu;
        // 0x307a30: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x307A2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x307A34u;
    // 0x307a34: 0x0  nop
    ctx->pc = 0x307a34u;
    // NOP
    // 0x307a38: 0x0  nop
    ctx->pc = 0x307a38u;
    // NOP
    // 0x307a3c: 0x0  nop
    ctx->pc = 0x307a3cu;
    // NOP
    ctx->pc = 0x307a40u;
}
