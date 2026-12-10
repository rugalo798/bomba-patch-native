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

// Function: sub_002573F0
// Address: 0x2573f0 - 0x257af0
void sub_002573F0_0x2573f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002573F0_0x2573f0");
#endif

    switch (ctx->pc) {
        case 0x25740cu: goto label_25740c;
        case 0x25741cu: goto label_25741c;
        case 0x257484u: goto label_257484;
        case 0x2574a0u: goto label_2574a0;
        case 0x25750cu: goto label_25750c;
        case 0x257518u: goto label_257518;
        case 0x257520u: goto label_257520;
        case 0x257528u: goto label_257528;
        case 0x257558u: goto label_257558;
        case 0x2575d0u: goto label_2575d0;
        case 0x257634u: goto label_257634;
        case 0x257658u: goto label_257658;
        case 0x2576c4u: goto label_2576c4;
        case 0x2576d0u: goto label_2576d0;
        case 0x2576d8u: goto label_2576d8;
        case 0x2576e0u: goto label_2576e0;
        case 0x257710u: goto label_257710;
        case 0x257804u: goto label_257804;
        case 0x257828u: goto label_257828;
        case 0x257894u: goto label_257894;
        case 0x2578a0u: goto label_2578a0;
        case 0x2578a8u: goto label_2578a8;
        case 0x2578b0u: goto label_2578b0;
        case 0x2578e0u: goto label_2578e0;
        case 0x2579a4u: goto label_2579a4;
        case 0x2579c0u: goto label_2579c0;
        case 0x257a2cu: goto label_257a2c;
        case 0x257a38u: goto label_257a38;
        case 0x257a40u: goto label_257a40;
        case 0x257a48u: goto label_257a48;
        case 0x257a78u: goto label_257a78;
        default: break;
    }

    ctx->pc = 0x2573f0u;

    // 0x2573f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2573f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2573f4: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2573f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2573f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2573f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2573fc: 0x2484cd80  addiu       $a0, $a0, -0x3280
    ctx->pc = 0x2573fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954368));
    // 0x257400: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x257400u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257404: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x257404u;
    SET_GPR_U32(ctx, 31, 0x25740Cu);
    ctx->pc = 0x257408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257404u;
    // 0x257408: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x257404u, 0x25740Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25740Cu;
label_25740c:
    // 0x25740c: 0x3c050025  lui         $a1, 0x25
    ctx->pc = 0x25740cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)37 << 16));
    // 0x257410: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x257410u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x257414: 0xc094e7c  jal         func_2539F0
    ctx->pc = 0x257414u;
    SET_GPR_U32(ctx, 31, 0x25741Cu);
    ctx->pc = 0x257418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257414u;
    // 0x257418: 0x24a572b0  addiu       $a1, $a1, 0x72B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539F0u, 0x257414u, 0x25741Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25741Cu;
label_25741c:
    // 0x25741c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25741cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x257420: 0x3e00008  jr          $ra
    ctx->pc = 0x257420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257420u;
        // 0x257424: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257428u;
    // 0x257428: 0x0  nop
    ctx->pc = 0x257428u;
    // NOP
    // 0x25742c: 0x0  nop
    ctx->pc = 0x25742cu;
    // NOP
    // 0x257430: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x257430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x257434: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x257434u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x257438: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x257438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x25743c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x25743cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x257440: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x257440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x257444: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x257444u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257448: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x257448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x25744c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25744cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x257450: 0x3c120057  lui         $s2, 0x57
    ctx->pc = 0x257450u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)87 << 16));
    // 0x257454: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x257454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x257458: 0x2652cd94  addiu       $s2, $s2, -0x326C
    ctx->pc = 0x257458u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294954388));
    // 0x25745c: 0x8465cd92  lh          $a1, -0x326E($v1)
    ctx->pc = 0x25745cu;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x56CD92u));
    // 0x257460: 0x86440000  lh          $a0, 0x0($s2)
    ctx->pc = 0x257460u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x56CD94u));
    // 0x257464: 0x24a3ffff  addiu       $v1, $a1, -0x1
    ctx->pc = 0x257464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x257468: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x257468u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x25746c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x25746cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x257470: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x257470u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x257474: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x257474u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x257478: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x257478u;
    {
        const bool branch_taken_0x257478 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x25747Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257478u;
        // 0x25747c: 0xa7a3006c  sh          $v1, 0x6C($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 108), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257478) {
            ctx->pc = 0x2574C8u;
            goto label_2574c8;
        }
    }
    ctx->pc = 0x257480u;
    // 0x257480: 0x27b1006e  addiu       $s1, $sp, 0x6E
    ctx->pc = 0x257480u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 110));
label_257484:
    // 0x257484: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x257484u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x257488: 0x86440002  lh          $a0, 0x2($s2)
    ctx->pc = 0x257488u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x25748c: 0x8463cd90  lh          $v1, -0x3270($v1)
    ctx->pc = 0x25748cu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CD90u));
    // 0x257490: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x257490u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257494: 0x3182a  slt         $v1, $zero, $v1
    ctx->pc = 0x257494u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x257498: 0x1460001c  bnez        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x257498u;
    {
        const bool branch_taken_0x257498 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x25749Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257498u;
        // 0x25749c: 0xa6240000  sh          $a0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257498) {
            ctx->pc = 0x25750Cu;
            goto label_25750c;
        }
    }
    ctx->pc = 0x2574A0u;
label_2574a0:
    // 0x2574a0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2574a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2574a4: 0x87a5006c  lh          $a1, 0x6C($sp)
    ctx->pc = 0x2574a4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x2574a8: 0x26840001  addiu       $a0, $s4, 0x1
    ctx->pc = 0x2574a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x2574ac: 0x8463cd92  lh          $v1, -0x326E($v1)
    ctx->pc = 0x2574acu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CD92u));
    // 0x2574b0: 0x4a43c  dsll32      $s4, $a0, 16
    ctx->pc = 0x2574b0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) << (32 + 16));
    // 0x2574b4: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x2574b4u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x2574b8: 0x24a4ffff  addiu       $a0, $a1, -0x1
    ctx->pc = 0x2574b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x2574bc: 0x283182a  slt         $v1, $s4, $v1
    ctx->pc = 0x2574bcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2574c0: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x2574C0u;
    {
        const bool branch_taken_0x2574c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2574C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2574C0u;
        // 0x2574c4: 0xa7a4006c  sh          $a0, 0x6C($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 108), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2574c0) {
            ctx->pc = 0x257484u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_257484;
        }
    }
    ctx->pc = 0x2574C8u;
label_2574c8:
    // 0x2574c8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2574c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2574cc: 0x846acd94  lh          $t2, -0x326C($v1)
    ctx->pc = 0x2574ccu;
    SET_GPR_S32(ctx, 10, (int16_t)FAST_READ16(0x56CD94u));
    // 0x2574d0: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2574d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2574d4: 0x3c070057  lui         $a3, 0x57
    ctx->pc = 0x2574d4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
    // 0x2574d8: 0x8484cd9a  lh          $a0, -0x3266($a0)
    ctx->pc = 0x2574d8u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x56CD9Au));
    // 0x2574dc: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x2574dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x2574e0: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x2574e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x2574e4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2574e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2574e8: 0xa4eacd9c  sh          $t2, -0x3264($a3)
    ctx->pc = 0x2574e8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x56CD9Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56CD9Cu, _value); } while (0);
    // 0x2574ec: 0x8469cd96  lh          $t1, -0x326A($v1)
    ctx->pc = 0x2574ecu;
    SET_GPR_S32(ctx, 9, (int16_t)FAST_READ16(0x56CD96u));
    // 0x2574f0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2574f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2574f4: 0xa4c9cd9e  sh          $t1, -0x3262($a2)
    ctx->pc = 0x2574f4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x56CD9Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56CD9Eu, _value); } while (0);
    // 0x2574f8: 0x8468cd98  lh          $t0, -0x3268($v1)
    ctx->pc = 0x2574f8u;
    SET_GPR_S32(ctx, 8, (int16_t)FAST_READ16(0x56CD98u));
    // 0x2574fc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2574fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x257500: 0xa4a8cda0  sh          $t0, -0x3260($a1)
    ctx->pc = 0x257500u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x56CDA0u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56CDA0u, _value); } while (0);
    // 0x257504: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x257504u;
    {
        const bool branch_taken_0x257504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257504u;
        // 0x257508: 0xa464cda2  sh          $a0, -0x325E($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 4294954402), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257504) {
            ctx->pc = 0x2575B0u;
            goto label_2575b0;
        }
    }
    ctx->pc = 0x25750Cu;
label_25750c:
    // 0x25750c: 0x14843c  dsll32      $s0, $s4, 16
    ctx->pc = 0x25750cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 20) << (32 + 16));
    // 0x257510: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x257510u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x257514: 0x0  nop
    ctx->pc = 0x257514u;
    // NOP
label_257518:
    // 0x257518: 0xc093cfc  jal         func_24F3F0
    ctx->pc = 0x257518u;
    SET_GPR_U32(ctx, 31, 0x257520u);
    ctx->pc = 0x25751Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257518u;
    // 0x25751c: 0x27a4006c  addiu       $a0, $sp, 0x6C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F3F0u, 0x257518u, 0x257520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257520u;
label_257520:
    // 0x257520: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x257520u;
    {
        const bool branch_taken_0x257520 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x257520) {
            ctx->pc = 0x257558u;
            goto label_257558;
        }
    }
    ctx->pc = 0x257528u;
label_257528:
    // 0x257528: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x257528u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25752c: 0x86250000  lh          $a1, 0x0($s1)
    ctx->pc = 0x25752cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x257530: 0x26640001  addiu       $a0, $s3, 0x1
    ctx->pc = 0x257530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x257534: 0x8463cd90  lh          $v1, -0x3270($v1)
    ctx->pc = 0x257534u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CD90u));
    // 0x257538: 0x49c3c  dsll32      $s3, $a0, 16
    ctx->pc = 0x257538u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) << (32 + 16));
    // 0x25753c: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x25753cu;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x257540: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x257540u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x257544: 0x263182a  slt         $v1, $s3, $v1
    ctx->pc = 0x257544u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x257548: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x257548u;
    {
        const bool branch_taken_0x257548 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x25754Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257548u;
        // 0x25754c: 0xa6240000  sh          $a0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257548) {
            ctx->pc = 0x257518u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_257518;
        }
    }
    ctx->pc = 0x257550u;
    // 0x257550: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x257550u;
    {
        const bool branch_taken_0x257550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x257550) {
            ctx->pc = 0x2574A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2574a0;
        }
    }
    ctx->pc = 0x257558u;
label_257558:
    // 0x257558: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x257558u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25755c: 0x8463cd90  lh          $v1, -0x3270($v1)
    ctx->pc = 0x25755cu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CD90u));
    // 0x257560: 0x703818  mult        $a3, $v1, $s0
    ctx->pc = 0x257560u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x257564: 0x132c3c  dsll32      $a1, $s3, 16
    ctx->pc = 0x257564u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) << (32 + 16));
    // 0x257568: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x257568u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x25756c: 0x86240000  lh          $a0, 0x0($s1)
    ctx->pc = 0x25756cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x257570: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x257570u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x257574: 0x8c66cdac  lw          $a2, -0x3254($v1)
    ctx->pc = 0x257574u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x56CDACu));
    // 0x257578: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x257578u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x25757c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x25757cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x257580: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x257580u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x257584: 0x8463cdb4  lh          $v1, -0x324C($v1)
    ctx->pc = 0x257584u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CDB4u));
    // 0x257588: 0x90a60000  lbu         $a2, 0x0($a1)
    ctx->pc = 0x257588u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x25758c: 0x70642818  mult1       $a1, $v1, $a0
    ctx->pc = 0x25758cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x257590: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x257590u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x257594: 0x87a4006c  lh          $a0, 0x6C($sp)
    ctx->pc = 0x257594u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x257598: 0x8c63cdb0  lw          $v1, -0x3250($v1)
    ctx->pc = 0x257598u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x56CDB0u));
    // 0x25759c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x25759cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2575a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2575a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2575a4: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x2575A4u;
    {
        const bool branch_taken_0x2575a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2575A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2575A4u;
        // 0x2575a8: 0xa0660000  sb          $a2, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2575a4) {
            ctx->pc = 0x257528u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_257528;
        }
    }
    ctx->pc = 0x2575ACu;
    // 0x2575ac: 0x0  nop
    ctx->pc = 0x2575acu;
    // NOP
label_2575b0:
    // 0x2575b0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2575b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2575b4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2575b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2575b8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2575b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2575bc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2575bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2575c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2575c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2575c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2575c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2575c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2575C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2575CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2575C8u;
        // 0x2575cc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2575C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2575D0u;
label_2575d0:
    // 0x2575d0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2575d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2575d4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2575d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2575d8: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x2575d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x2575dc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2575dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2575e0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2575e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2575e4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x2575e4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2575e8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2575e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2575ec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2575ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2575f0: 0x3c130057  lui         $s3, 0x57
    ctx->pc = 0x2575f0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)87 << 16));
    // 0x2575f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2575f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2575f8: 0x2673cd94  addiu       $s3, $s3, -0x326C
    ctx->pc = 0x2575f8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294954388));
    // 0x2575fc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2575fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x257600: 0x8465cd90  lh          $a1, -0x3270($v1)
    ctx->pc = 0x257600u;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x56CD90u));
    // 0x257604: 0x86640000  lh          $a0, 0x0($s3)
    ctx->pc = 0x257604u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x56CD94u));
    // 0x257608: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x257608u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25760c: 0x8463cd92  lh          $v1, -0x326E($v1)
    ctx->pc = 0x25760cu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CD92u));
    // 0x257610: 0xa7a4007c  sh          $a0, 0x7C($sp)
    ctx->pc = 0x257610u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 124), (uint16_t)GPR_U32(ctx, 4));
    // 0x257614: 0x24a4ffff  addiu       $a0, $a1, -0x1
    ctx->pc = 0x257614u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x257618: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x257618u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x25761c: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x25761cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x257620: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x257620u;
    {
        const bool branch_taken_0x257620 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x257624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257620u;
        // 0x257624: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
        SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257620) {
            ctx->pc = 0x257680u;
            goto label_257680;
        }
    }
    ctx->pc = 0x257628u;
    // 0x257628: 0x4943c  dsll32      $s2, $a0, 16
    ctx->pc = 0x257628u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) << (32 + 16));
    // 0x25762c: 0x27b1007e  addiu       $s1, $sp, 0x7E
    ctx->pc = 0x25762cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 126));
    // 0x257630: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x257630u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_257634:
    // 0x257634: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x257634u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x257638: 0x86640002  lh          $a0, 0x2($s3)
    ctx->pc = 0x257638u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x25763c: 0x8463cd90  lh          $v1, -0x3270($v1)
    ctx->pc = 0x25763cu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CD90u));
    // 0x257640: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x257640u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257644: 0x922021  addu        $a0, $a0, $s2
    ctx->pc = 0x257644u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x257648: 0x3182a  slt         $v1, $zero, $v1
    ctx->pc = 0x257648u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x25764c: 0x1460001d  bnez        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x25764Cu;
    {
        const bool branch_taken_0x25764c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x257650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25764Cu;
        // 0x257650: 0xa6240000  sh          $a0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25764c) {
            ctx->pc = 0x2576C4u;
            goto label_2576c4;
        }
    }
    ctx->pc = 0x257654u;
    // 0x257654: 0x0  nop
    ctx->pc = 0x257654u;
    // NOP
label_257658:
    // 0x257658: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x257658u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25765c: 0x87a5007c  lh          $a1, 0x7C($sp)
    ctx->pc = 0x25765cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x257660: 0x26a40001  addiu       $a0, $s5, 0x1
    ctx->pc = 0x257660u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x257664: 0x8463cd92  lh          $v1, -0x326E($v1)
    ctx->pc = 0x257664u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CD92u));
    // 0x257668: 0x4ac3c  dsll32      $s5, $a0, 16
    ctx->pc = 0x257668u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 4) << (32 + 16));
    // 0x25766c: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x25766cu;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x257670: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x257670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x257674: 0x2a3182a  slt         $v1, $s5, $v1
    ctx->pc = 0x257674u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x257678: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x257678u;
    {
        const bool branch_taken_0x257678 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x25767Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257678u;
        // 0x25767c: 0xa7a4007c  sh          $a0, 0x7C($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 124), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257678) {
            ctx->pc = 0x257634u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_257634;
        }
    }
    ctx->pc = 0x257680u;
label_257680:
    // 0x257680: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x257680u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x257684: 0x846acd94  lh          $t2, -0x326C($v1)
    ctx->pc = 0x257684u;
    SET_GPR_S32(ctx, 10, (int16_t)FAST_READ16(0x56CD94u));
    // 0x257688: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x257688u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x25768c: 0x3c070057  lui         $a3, 0x57
    ctx->pc = 0x25768cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
    // 0x257690: 0x8484cd9a  lh          $a0, -0x3266($a0)
    ctx->pc = 0x257690u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x56CD9Au));
    // 0x257694: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x257694u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x257698: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x257698u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x25769c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x25769cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2576a0: 0xa4eacd9c  sh          $t2, -0x3264($a3)
    ctx->pc = 0x2576a0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x56CD9Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56CD9Cu, _value); } while (0);
    // 0x2576a4: 0x8469cd96  lh          $t1, -0x326A($v1)
    ctx->pc = 0x2576a4u;
    SET_GPR_S32(ctx, 9, (int16_t)FAST_READ16(0x56CD96u));
    // 0x2576a8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2576a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2576ac: 0xa4c9cd9e  sh          $t1, -0x3262($a2)
    ctx->pc = 0x2576acu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x56CD9Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56CD9Eu, _value); } while (0);
    // 0x2576b0: 0x8468cd98  lh          $t0, -0x3268($v1)
    ctx->pc = 0x2576b0u;
    SET_GPR_S32(ctx, 8, (int16_t)FAST_READ16(0x56CD98u));
    // 0x2576b4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2576b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2576b8: 0xa4a8cda0  sh          $t0, -0x3260($a1)
    ctx->pc = 0x2576b8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x56CDA0u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56CDA0u, _value); } while (0);
    // 0x2576bc: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x2576BCu;
    {
        const bool branch_taken_0x2576bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2576C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2576BCu;
        // 0x2576c0: 0xa464cda2  sh          $a0, -0x325E($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 4294954402), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2576bc) {
            ctx->pc = 0x257768u;
            goto label_257768;
        }
    }
    ctx->pc = 0x2576C4u;
label_2576c4:
    // 0x2576c4: 0x15843c  dsll32      $s0, $s5, 16
    ctx->pc = 0x2576c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 21) << (32 + 16));
    // 0x2576c8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2576c8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x2576cc: 0x0  nop
    ctx->pc = 0x2576ccu;
    // NOP
label_2576d0:
    // 0x2576d0: 0xc093cfc  jal         func_24F3F0
    ctx->pc = 0x2576D0u;
    SET_GPR_U32(ctx, 31, 0x2576D8u);
    ctx->pc = 0x2576D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2576D0u;
    // 0x2576d4: 0x27a4007c  addiu       $a0, $sp, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F3F0u, 0x2576D0u, 0x2576D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2576D8u;
label_2576d8:
    // 0x2576d8: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2576D8u;
    {
        const bool branch_taken_0x2576d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2576d8) {
            ctx->pc = 0x257710u;
            goto label_257710;
        }
    }
    ctx->pc = 0x2576E0u;
label_2576e0:
    // 0x2576e0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2576e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2576e4: 0x86250000  lh          $a1, 0x0($s1)
    ctx->pc = 0x2576e4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2576e8: 0x26840001  addiu       $a0, $s4, 0x1
    ctx->pc = 0x2576e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x2576ec: 0x8463cd90  lh          $v1, -0x3270($v1)
    ctx->pc = 0x2576ecu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CD90u));
    // 0x2576f0: 0x4a43c  dsll32      $s4, $a0, 16
    ctx->pc = 0x2576f0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) << (32 + 16));
    // 0x2576f4: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x2576f4u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x2576f8: 0x24a4ffff  addiu       $a0, $a1, -0x1
    ctx->pc = 0x2576f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x2576fc: 0x283182a  slt         $v1, $s4, $v1
    ctx->pc = 0x2576fcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x257700: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x257700u;
    {
        const bool branch_taken_0x257700 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x257704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257700u;
        // 0x257704: 0xa6240000  sh          $a0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257700) {
            ctx->pc = 0x2576D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2576d0;
        }
    }
    ctx->pc = 0x257708u;
    // 0x257708: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x257708u;
    {
        const bool branch_taken_0x257708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x257708) {
            ctx->pc = 0x257658u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_257658;
        }
    }
    ctx->pc = 0x257710u;
label_257710:
    // 0x257710: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x257710u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x257714: 0x8463cd90  lh          $v1, -0x3270($v1)
    ctx->pc = 0x257714u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CD90u));
    // 0x257718: 0x703818  mult        $a3, $v1, $s0
    ctx->pc = 0x257718u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x25771c: 0x142c3c  dsll32      $a1, $s4, 16
    ctx->pc = 0x25771cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) << (32 + 16));
    // 0x257720: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x257720u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x257724: 0x86240000  lh          $a0, 0x0($s1)
    ctx->pc = 0x257724u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x257728: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x257728u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25772c: 0x8c66cdac  lw          $a2, -0x3254($v1)
    ctx->pc = 0x25772cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x56CDACu));
    // 0x257730: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x257730u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x257734: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x257734u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x257738: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x257738u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x25773c: 0x8463cdb4  lh          $v1, -0x324C($v1)
    ctx->pc = 0x25773cu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CDB4u));
    // 0x257740: 0x90a60000  lbu         $a2, 0x0($a1)
    ctx->pc = 0x257740u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x257744: 0x70642818  mult1       $a1, $v1, $a0
    ctx->pc = 0x257744u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x257748: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x257748u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25774c: 0x87a4007c  lh          $a0, 0x7C($sp)
    ctx->pc = 0x25774cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x257750: 0x8c63cdb0  lw          $v1, -0x3250($v1)
    ctx->pc = 0x257750u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x56CDB0u));
    // 0x257754: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x257754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x257758: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x257758u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x25775c: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x25775Cu;
    {
        const bool branch_taken_0x25775c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25775Cu;
        // 0x257760: 0xa0660000  sb          $a2, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25775c) {
            ctx->pc = 0x2576E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2576e0;
        }
    }
    ctx->pc = 0x257764u;
    // 0x257764: 0x0  nop
    ctx->pc = 0x257764u;
    // NOP
label_257768:
    // 0x257768: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x257768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x25776c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x25776cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x257770: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x257770u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x257774: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x257774u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x257778: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x257778u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25777c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25777cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x257780: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x257780u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x257784: 0x3e00008  jr          $ra
    ctx->pc = 0x257784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257784u;
        // 0x257788: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25778Cu;
    // 0x25778c: 0x0  nop
    ctx->pc = 0x25778cu;
    // NOP
    // 0x257790: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x257790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x257794: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x257794u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x257798: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x257798u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x25779c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x25779cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2577a0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2577a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2577a4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2577a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2577a8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x2577a8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2577ac: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2577acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2577b0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2577b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2577b4: 0x3c130057  lui         $s3, 0x57
    ctx->pc = 0x2577b4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)87 << 16));
    // 0x2577b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2577b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2577bc: 0x2673cd88  addiu       $s3, $s3, -0x3278
    ctx->pc = 0x2577bcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294954376));
    // 0x2577c0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2577c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2577c4: 0x27b2007e  addiu       $s2, $sp, 0x7E
    ctx->pc = 0x2577c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 126));
    // 0x2577c8: 0x8486cd90  lh          $a2, -0x3270($a0)
    ctx->pc = 0x2577c8u;
    SET_GPR_S32(ctx, 6, (int16_t)FAST_READ16(0x56CD90u));
    // 0x2577cc: 0x8465cd92  lh          $a1, -0x326E($v1)
    ctx->pc = 0x2577ccu;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x56CD92u));
    // 0x2577d0: 0x86640002  lh          $a0, 0x2($s3)
    ctx->pc = 0x2577d0u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x56CD8Au));
    // 0x2577d4: 0x24c3ffff  addiu       $v1, $a2, -0x1
    ctx->pc = 0x2577d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x2577d8: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x2577d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x2577dc: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x2577dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2577e0: 0x24a3ffff  addiu       $v1, $a1, -0x1
    ctx->pc = 0x2577e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x2577e4: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x2577e4u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x2577e8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2577e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2577ec: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2577ecu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2577f0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2577f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2577f4: 0x10200016  beqz        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x2577F4u;
    {
        const bool branch_taken_0x2577f4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2577F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2577F4u;
        // 0x2577f8: 0xa6430000  sh          $v1, 0x0($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2577f4) {
            ctx->pc = 0x257850u;
            goto label_257850;
        }
    }
    ctx->pc = 0x2577FCu;
    // 0x2577fc: 0x68c3c  dsll32      $s1, $a2, 16
    ctx->pc = 0x2577fcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) << (32 + 16));
    // 0x257800: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x257800u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_257804:
    // 0x257804: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x257804u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x257808: 0x86640000  lh          $a0, 0x0($s3)
    ctx->pc = 0x257808u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x25780c: 0x8463cd90  lh          $v1, -0x3270($v1)
    ctx->pc = 0x25780cu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CD90u));
    // 0x257810: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x257810u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257814: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x257814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x257818: 0x3182a  slt         $v1, $zero, $v1
    ctx->pc = 0x257818u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x25781c: 0x1460001d  bnez        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x25781Cu;
    {
        const bool branch_taken_0x25781c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x257820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25781Cu;
        // 0x257820: 0xa7a4007c  sh          $a0, 0x7C($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 124), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25781c) {
            ctx->pc = 0x257894u;
            goto label_257894;
        }
    }
    ctx->pc = 0x257824u;
    // 0x257824: 0x0  nop
    ctx->pc = 0x257824u;
    // NOP
label_257828:
    // 0x257828: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x257828u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25782c: 0x86450000  lh          $a1, 0x0($s2)
    ctx->pc = 0x25782cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x257830: 0x26a40001  addiu       $a0, $s5, 0x1
    ctx->pc = 0x257830u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x257834: 0x8463cd92  lh          $v1, -0x326E($v1)
    ctx->pc = 0x257834u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CD92u));
    // 0x257838: 0x4ac3c  dsll32      $s5, $a0, 16
    ctx->pc = 0x257838u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 4) << (32 + 16));
    // 0x25783c: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x25783cu;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x257840: 0x24a4ffff  addiu       $a0, $a1, -0x1
    ctx->pc = 0x257840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x257844: 0x2a3182a  slt         $v1, $s5, $v1
    ctx->pc = 0x257844u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x257848: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x257848u;
    {
        const bool branch_taken_0x257848 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x25784Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257848u;
        // 0x25784c: 0xa6440000  sh          $a0, 0x0($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257848) {
            ctx->pc = 0x257804u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_257804;
        }
    }
    ctx->pc = 0x257850u;
label_257850:
    // 0x257850: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x257850u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x257854: 0x846acd88  lh          $t2, -0x3278($v1)
    ctx->pc = 0x257854u;
    SET_GPR_S32(ctx, 10, (int16_t)FAST_READ16(0x56CD88u));
    // 0x257858: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x257858u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x25785c: 0x3c070057  lui         $a3, 0x57
    ctx->pc = 0x25785cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
    // 0x257860: 0x8484cd8e  lh          $a0, -0x3272($a0)
    ctx->pc = 0x257860u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x56CD8Eu));
    // 0x257864: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x257864u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x257868: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x257868u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x25786c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x25786cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x257870: 0xa4eacd9c  sh          $t2, -0x3264($a3)
    ctx->pc = 0x257870u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x56CD9Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56CD9Cu, _value); } while (0);
    // 0x257874: 0x8469cd8a  lh          $t1, -0x3276($v1)
    ctx->pc = 0x257874u;
    SET_GPR_S32(ctx, 9, (int16_t)FAST_READ16(0x56CD8Au));
    // 0x257878: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x257878u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25787c: 0xa4c9cd9e  sh          $t1, -0x3262($a2)
    ctx->pc = 0x25787cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x56CD9Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56CD9Eu, _value); } while (0);
    // 0x257880: 0x8468cd8c  lh          $t0, -0x3274($v1)
    ctx->pc = 0x257880u;
    SET_GPR_S32(ctx, 8, (int16_t)FAST_READ16(0x56CD8Cu));
    // 0x257884: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x257884u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x257888: 0xa4a8cda0  sh          $t0, -0x3260($a1)
    ctx->pc = 0x257888u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x56CDA0u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56CDA0u, _value); } while (0);
    // 0x25788c: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x25788Cu;
    {
        const bool branch_taken_0x25788c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25788Cu;
        // 0x257890: 0xa464cda2  sh          $a0, -0x325E($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 4294954402), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25788c) {
            ctx->pc = 0x257938u;
            goto label_257938;
        }
    }
    ctx->pc = 0x257894u;
label_257894:
    // 0x257894: 0x15843c  dsll32      $s0, $s5, 16
    ctx->pc = 0x257894u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 21) << (32 + 16));
    // 0x257898: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x257898u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x25789c: 0x0  nop
    ctx->pc = 0x25789cu;
    // NOP
label_2578a0:
    // 0x2578a0: 0xc093cfc  jal         func_24F3F0
    ctx->pc = 0x2578A0u;
    SET_GPR_U32(ctx, 31, 0x2578A8u);
    ctx->pc = 0x2578A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2578A0u;
    // 0x2578a4: 0x27a4007c  addiu       $a0, $sp, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F3F0u, 0x2578A0u, 0x2578A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2578A8u;
label_2578a8:
    // 0x2578a8: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2578A8u;
    {
        const bool branch_taken_0x2578a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2578a8) {
            ctx->pc = 0x2578E0u;
            goto label_2578e0;
        }
    }
    ctx->pc = 0x2578B0u;
label_2578b0:
    // 0x2578b0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2578b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2578b4: 0x87a5007c  lh          $a1, 0x7C($sp)
    ctx->pc = 0x2578b4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x2578b8: 0x26840001  addiu       $a0, $s4, 0x1
    ctx->pc = 0x2578b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x2578bc: 0x8463cd90  lh          $v1, -0x3270($v1)
    ctx->pc = 0x2578bcu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CD90u));
    // 0x2578c0: 0x4a43c  dsll32      $s4, $a0, 16
    ctx->pc = 0x2578c0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) << (32 + 16));
    // 0x2578c4: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x2578c4u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x2578c8: 0x24a4ffff  addiu       $a0, $a1, -0x1
    ctx->pc = 0x2578c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x2578cc: 0x283182a  slt         $v1, $s4, $v1
    ctx->pc = 0x2578ccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2578d0: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x2578D0u;
    {
        const bool branch_taken_0x2578d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2578D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2578D0u;
        // 0x2578d4: 0xa7a4007c  sh          $a0, 0x7C($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 124), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2578d0) {
            ctx->pc = 0x2578A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2578a0;
        }
    }
    ctx->pc = 0x2578D8u;
    // 0x2578d8: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x2578D8u;
    {
        const bool branch_taken_0x2578d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2578d8) {
            ctx->pc = 0x257828u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_257828;
        }
    }
    ctx->pc = 0x2578E0u;
label_2578e0:
    // 0x2578e0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2578e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2578e4: 0x8463cd90  lh          $v1, -0x3270($v1)
    ctx->pc = 0x2578e4u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CD90u));
    // 0x2578e8: 0x703818  mult        $a3, $v1, $s0
    ctx->pc = 0x2578e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x2578ec: 0x142c3c  dsll32      $a1, $s4, 16
    ctx->pc = 0x2578ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) << (32 + 16));
    // 0x2578f0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x2578f0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x2578f4: 0x86440000  lh          $a0, 0x0($s2)
    ctx->pc = 0x2578f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2578f8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2578f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2578fc: 0x8c66cdac  lw          $a2, -0x3254($v1)
    ctx->pc = 0x2578fcu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x56CDACu));
    // 0x257900: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x257900u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x257904: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x257904u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x257908: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x257908u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x25790c: 0x8463cdb4  lh          $v1, -0x324C($v1)
    ctx->pc = 0x25790cu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CDB4u));
    // 0x257910: 0x90a60000  lbu         $a2, 0x0($a1)
    ctx->pc = 0x257910u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x257914: 0x70642818  mult1       $a1, $v1, $a0
    ctx->pc = 0x257914u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x257918: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x257918u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25791c: 0x87a4007c  lh          $a0, 0x7C($sp)
    ctx->pc = 0x25791cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x257920: 0x8c63cdb0  lw          $v1, -0x3250($v1)
    ctx->pc = 0x257920u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x56CDB0u));
    // 0x257924: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x257924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x257928: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x257928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x25792c: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x25792Cu;
    {
        const bool branch_taken_0x25792c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25792Cu;
        // 0x257930: 0xa0660000  sb          $a2, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25792c) {
            ctx->pc = 0x2578B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2578b0;
        }
    }
    ctx->pc = 0x257934u;
    // 0x257934: 0x0  nop
    ctx->pc = 0x257934u;
    // NOP
label_257938:
    // 0x257938: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x257938u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x25793c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x25793cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x257940: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x257940u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x257944: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x257944u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x257948: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x257948u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25794c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25794cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x257950: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x257950u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x257954: 0x3e00008  jr          $ra
    ctx->pc = 0x257954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257954u;
        // 0x257958: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25795Cu;
    // 0x25795c: 0x0  nop
    ctx->pc = 0x25795cu;
    // NOP
    // 0x257960: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x257960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x257964: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x257964u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x257968: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x257968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x25796c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x25796cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x257970: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x257970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x257974: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x257974u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257978: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x257978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x25797c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25797cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x257980: 0x3c120057  lui         $s2, 0x57
    ctx->pc = 0x257980u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)87 << 16));
    // 0x257984: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x257984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x257988: 0x2652cd88  addiu       $s2, $s2, -0x3278
    ctx->pc = 0x257988u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294954376));
    // 0x25798c: 0x8463cd92  lh          $v1, -0x326E($v1)
    ctx->pc = 0x25798cu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CD92u));
    // 0x257990: 0x27b1006e  addiu       $s1, $sp, 0x6E
    ctx->pc = 0x257990u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 110));
    // 0x257994: 0x86440002  lh          $a0, 0x2($s2)
    ctx->pc = 0x257994u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x56CD8Au));
    // 0x257998: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x257998u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x25799c: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x25799Cu;
    {
        const bool branch_taken_0x25799c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2579A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25799Cu;
        // 0x2579a0: 0xa6240000  sh          $a0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25799c) {
            ctx->pc = 0x2579E8u;
            goto label_2579e8;
        }
    }
    ctx->pc = 0x2579A4u;
label_2579a4:
    // 0x2579a4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2579a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2579a8: 0x86440000  lh          $a0, 0x0($s2)
    ctx->pc = 0x2579a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2579ac: 0x8463cd90  lh          $v1, -0x3270($v1)
    ctx->pc = 0x2579acu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CD90u));
    // 0x2579b0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2579b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2579b4: 0x3182a  slt         $v1, $zero, $v1
    ctx->pc = 0x2579b4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2579b8: 0x1460001c  bnez        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x2579B8u;
    {
        const bool branch_taken_0x2579b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2579BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2579B8u;
        // 0x2579bc: 0xa7a4006c  sh          $a0, 0x6C($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 108), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2579b8) {
            ctx->pc = 0x257A2Cu;
            goto label_257a2c;
        }
    }
    ctx->pc = 0x2579C0u;
label_2579c0:
    // 0x2579c0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2579c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2579c4: 0x86250000  lh          $a1, 0x0($s1)
    ctx->pc = 0x2579c4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2579c8: 0x26840001  addiu       $a0, $s4, 0x1
    ctx->pc = 0x2579c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x2579cc: 0x8463cd92  lh          $v1, -0x326E($v1)
    ctx->pc = 0x2579ccu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CD92u));
    // 0x2579d0: 0x4a43c  dsll32      $s4, $a0, 16
    ctx->pc = 0x2579d0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) << (32 + 16));
    // 0x2579d4: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x2579d4u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x2579d8: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x2579d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2579dc: 0x283182a  slt         $v1, $s4, $v1
    ctx->pc = 0x2579dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2579e0: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x2579E0u;
    {
        const bool branch_taken_0x2579e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2579E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2579E0u;
        // 0x2579e4: 0xa6240000  sh          $a0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2579e0) {
            ctx->pc = 0x2579A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2579a4;
        }
    }
    ctx->pc = 0x2579E8u;
label_2579e8:
    // 0x2579e8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2579e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2579ec: 0x846acd88  lh          $t2, -0x3278($v1)
    ctx->pc = 0x2579ecu;
    SET_GPR_S32(ctx, 10, (int16_t)FAST_READ16(0x56CD88u));
    // 0x2579f0: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2579f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2579f4: 0x3c070057  lui         $a3, 0x57
    ctx->pc = 0x2579f4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
    // 0x2579f8: 0x8484cd8e  lh          $a0, -0x3272($a0)
    ctx->pc = 0x2579f8u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x56CD8Eu));
    // 0x2579fc: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x2579fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x257a00: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x257a00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x257a04: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x257a04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x257a08: 0xa4eacd9c  sh          $t2, -0x3264($a3)
    ctx->pc = 0x257a08u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x56CD9Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56CD9Cu, _value); } while (0);
    // 0x257a0c: 0x8469cd8a  lh          $t1, -0x3276($v1)
    ctx->pc = 0x257a0cu;
    SET_GPR_S32(ctx, 9, (int16_t)FAST_READ16(0x56CD8Au));
    // 0x257a10: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x257a10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x257a14: 0xa4c9cd9e  sh          $t1, -0x3262($a2)
    ctx->pc = 0x257a14u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x56CD9Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56CD9Eu, _value); } while (0);
    // 0x257a18: 0x8468cd8c  lh          $t0, -0x3274($v1)
    ctx->pc = 0x257a18u;
    SET_GPR_S32(ctx, 8, (int16_t)FAST_READ16(0x56CD8Cu));
    // 0x257a1c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x257a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x257a20: 0xa4a8cda0  sh          $t0, -0x3260($a1)
    ctx->pc = 0x257a20u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x56CDA0u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56CDA0u, _value); } while (0);
    // 0x257a24: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x257A24u;
    {
        const bool branch_taken_0x257a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257A24u;
        // 0x257a28: 0xa464cda2  sh          $a0, -0x325E($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 4294954402), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257a24) {
            ctx->pc = 0x257AD0u;
            goto label_257ad0;
        }
    }
    ctx->pc = 0x257A2Cu;
label_257a2c:
    // 0x257a2c: 0x14843c  dsll32      $s0, $s4, 16
    ctx->pc = 0x257a2cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 20) << (32 + 16));
    // 0x257a30: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x257a30u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x257a34: 0x0  nop
    ctx->pc = 0x257a34u;
    // NOP
label_257a38:
    // 0x257a38: 0xc093cfc  jal         func_24F3F0
    ctx->pc = 0x257A38u;
    SET_GPR_U32(ctx, 31, 0x257A40u);
    ctx->pc = 0x257A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257A38u;
    // 0x257a3c: 0x27a4006c  addiu       $a0, $sp, 0x6C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F3F0u, 0x257A38u, 0x257A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257A40u;
label_257a40:
    // 0x257a40: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x257A40u;
    {
        const bool branch_taken_0x257a40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x257a40) {
            ctx->pc = 0x257A78u;
            goto label_257a78;
        }
    }
    ctx->pc = 0x257A48u;
label_257a48:
    // 0x257a48: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x257a48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x257a4c: 0x87a5006c  lh          $a1, 0x6C($sp)
    ctx->pc = 0x257a4cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x257a50: 0x26640001  addiu       $a0, $s3, 0x1
    ctx->pc = 0x257a50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x257a54: 0x8463cd90  lh          $v1, -0x3270($v1)
    ctx->pc = 0x257a54u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CD90u));
    // 0x257a58: 0x49c3c  dsll32      $s3, $a0, 16
    ctx->pc = 0x257a58u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) << (32 + 16));
    // 0x257a5c: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x257a5cu;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x257a60: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x257a60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x257a64: 0x263182a  slt         $v1, $s3, $v1
    ctx->pc = 0x257a64u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x257a68: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x257A68u;
    {
        const bool branch_taken_0x257a68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x257A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257A68u;
        // 0x257a6c: 0xa7a4006c  sh          $a0, 0x6C($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 108), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257a68) {
            ctx->pc = 0x257A38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_257a38;
        }
    }
    ctx->pc = 0x257A70u;
    // 0x257a70: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x257A70u;
    {
        const bool branch_taken_0x257a70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x257a70) {
            ctx->pc = 0x2579C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2579c0;
        }
    }
    ctx->pc = 0x257A78u;
label_257a78:
    // 0x257a78: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x257a78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x257a7c: 0x8463cd90  lh          $v1, -0x3270($v1)
    ctx->pc = 0x257a7cu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CD90u));
    // 0x257a80: 0x703818  mult        $a3, $v1, $s0
    ctx->pc = 0x257a80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x257a84: 0x132c3c  dsll32      $a1, $s3, 16
    ctx->pc = 0x257a84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) << (32 + 16));
    // 0x257a88: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x257a88u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x257a8c: 0x86240000  lh          $a0, 0x0($s1)
    ctx->pc = 0x257a8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x257a90: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x257a90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x257a94: 0x8c66cdac  lw          $a2, -0x3254($v1)
    ctx->pc = 0x257a94u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x56CDACu));
    // 0x257a98: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x257a98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x257a9c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x257a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x257aa0: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x257aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x257aa4: 0x8463cdb4  lh          $v1, -0x324C($v1)
    ctx->pc = 0x257aa4u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CDB4u));
    // 0x257aa8: 0x90a60000  lbu         $a2, 0x0($a1)
    ctx->pc = 0x257aa8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x257aac: 0x70642818  mult1       $a1, $v1, $a0
    ctx->pc = 0x257aacu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x257ab0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x257ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x257ab4: 0x87a4006c  lh          $a0, 0x6C($sp)
    ctx->pc = 0x257ab4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x257ab8: 0x8c63cdb0  lw          $v1, -0x3250($v1)
    ctx->pc = 0x257ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x56CDB0u));
    // 0x257abc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x257abcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x257ac0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x257ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x257ac4: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x257AC4u;
    {
        const bool branch_taken_0x257ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257AC4u;
        // 0x257ac8: 0xa0660000  sb          $a2, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257ac4) {
            ctx->pc = 0x257A48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_257a48;
        }
    }
    ctx->pc = 0x257ACCu;
    // 0x257acc: 0x0  nop
    ctx->pc = 0x257accu;
    // NOP
label_257ad0:
    // 0x257ad0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x257ad0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x257ad4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x257ad4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x257ad8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x257ad8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x257adc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x257adcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x257ae0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x257ae0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x257ae4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x257ae4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x257ae8: 0x3e00008  jr          $ra
    ctx->pc = 0x257AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257AE8u;
        // 0x257aec: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257AE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257AF0u;
}
