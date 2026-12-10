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

// Function: sub_002C0560
// Address: 0x2c0560 - 0x2c0700
void sub_002C0560_0x2c0560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C0560_0x2c0560");
#endif

    switch (ctx->pc) {
        case 0x2c05a8u: goto label_2c05a8;
        case 0x2c05bcu: goto label_2c05bc;
        case 0x2c05d0u: goto label_2c05d0;
        case 0x2c05dcu: goto label_2c05dc;
        case 0x2c05ecu: goto label_2c05ec;
        case 0x2c05f8u: goto label_2c05f8;
        case 0x2c0610u: goto label_2c0610;
        case 0x2c0674u: goto label_2c0674;
        case 0x2c0688u: goto label_2c0688;
        case 0x2c0690u: goto label_2c0690;
        case 0x2c069cu: goto label_2c069c;
        case 0x2c06a8u: goto label_2c06a8;
        case 0x2c06b4u: goto label_2c06b4;
        case 0x2c06bcu: goto label_2c06bc;
        case 0x2c06d0u: goto label_2c06d0;
        case 0x2c06d8u: goto label_2c06d8;
        case 0x2c06e0u: goto label_2c06e0;
        default: break;
    }

    ctx->pc = 0x2c0560u;

    // 0x2c0560: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2c0560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2c0564: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c0564u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c0568: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2c0568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2c056c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2c056cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2c0570: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c0570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c0574: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c0574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2c0578: 0x905015b4  lbu         $s0, 0x15B4($v0)
    ctx->pc = 0x2c0578u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)FAST_READ8(0x5715B4u));
    // 0x2c057c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c057cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c0580: 0x904215b7  lbu         $v0, 0x15B7($v0)
    ctx->pc = 0x2c0580u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715B7u));
    // 0x2c0584: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C0584u;
    {
        const bool branch_taken_0x2c0584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c0584) {
            ctx->pc = 0x2C0588u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C0584u;
            // 0x2c0588: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C0598u;
            goto label_2c0598;
        }
    }
    ctx->pc = 0x2C058Cu;
    // 0x2c058c: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x2c058cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c0590: 0x54520001  bnel        $v0, $s2, . + 4 + (0x1 << 2)
    ctx->pc = 0x2C0590u;
    {
        const bool branch_taken_0x2c0590 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x2c0590) {
            ctx->pc = 0x2C0594u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C0590u;
            // 0x2c0594: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C0598u;
            goto label_2c0598;
        }
    }
    ctx->pc = 0x2C0598u;
label_2c0598:
    // 0x2c0598: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c0598u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c059c: 0x904215b6  lbu         $v0, 0x15B6($v0)
    ctx->pc = 0x2c059cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715B6u));
    // 0x2c05a0: 0xc0a2748  jal         func_289D20
    ctx->pc = 0x2C05A0u;
    SET_GPR_U32(ctx, 31, 0x2C05A8u);
    ctx->pc = 0x2C05A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C05A0u;
    // 0x2c05a4: 0x2882b  sltu        $s1, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x289D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289D20u, 0x2C05A0u, 0x2C05A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C05A8u;
label_2c05a8:
    // 0x2c05a8: 0x2382b  sltu        $a3, $zero, $v0
    ctx->pc = 0x2c05a8u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2c05ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c05acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c05b0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2c05b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c05b4: 0xc067a20  jal         func_19E880
    ctx->pc = 0x2C05B4u;
    SET_GPR_U32(ctx, 31, 0x2C05BCu);
    ctx->pc = 0x2C05B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C05B4u;
    // 0x2c05b8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E880u, 0x2C05B4u, 0x2C05BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C05BCu;
label_2c05bc:
    // 0x2c05bc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2c05bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2c05c0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c05c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c05c4: 0x904515c5  lbu         $a1, 0x15C5($v0)
    ctx->pc = 0x2c05c4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x5715C5u));
    // 0x2c05c8: 0xc067a14  jal         func_19E850
    ctx->pc = 0x2C05C8u;
    SET_GPR_U32(ctx, 31, 0x2C05D0u);
    ctx->pc = 0x2C05CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C05C8u;
    // 0x2c05cc: 0x906415c4  lbu         $a0, 0x15C4($v1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5572)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E850u, 0x2C05C8u, 0x2C05D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C05D0u;
label_2c05d0:
    // 0x2c05d0: 0x24040125  addiu       $a0, $zero, 0x125
    ctx->pc = 0x2c05d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 293));
    // 0x2c05d4: 0xc0859cc  jal         func_216730
    ctx->pc = 0x2C05D4u;
    SET_GPR_U32(ctx, 31, 0x2C05DCu);
    ctx->pc = 0x2C05D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C05D4u;
    // 0x2c05d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216730u, 0x2C05D4u, 0x2C05DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C05DCu;
label_2c05dc:
    // 0x2c05dc: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x2c05dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2c05e0: 0x24040126  addiu       $a0, $zero, 0x126
    ctx->pc = 0x2c05e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 294));
    // 0x2c05e4: 0xc0859cc  jal         func_216730
    ctx->pc = 0x2C05E4u;
    SET_GPR_U32(ctx, 31, 0x2C05ECu);
    ctx->pc = 0x2C05E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C05E4u;
    // 0x2c05e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216730u, 0x2C05E4u, 0x2C05ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C05ECu;
label_2c05ec:
    // 0x2c05ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c05ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c05f0: 0xc067a0c  jal         func_19E830
    ctx->pc = 0x2C05F0u;
    SET_GPR_U32(ctx, 31, 0x2C05F8u);
    ctx->pc = 0x2C05F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C05F0u;
    // 0x2c05f4: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E830u, 0x2C05F0u, 0x2C05F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C05F8u;
label_2c05f8:
    // 0x2c05f8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2c05f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c05fc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2c05fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c0600: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c0600u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c0604: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c0604u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c0608: 0x3e00008  jr          $ra
    ctx->pc = 0x2C0608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C060Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0608u;
        // 0x2c060c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C0608u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C0610u;
label_2c0610:
    // 0x2c0610: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2c0610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2c0614: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x2c0614u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2c0618: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2c0618u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2c061c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2c061cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2c0620: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2c0620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2c0624: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c0624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c0628: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c0628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c062c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c062cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2c0630: 0xa46415b0  sh          $a0, 0x15B0($v1)
    ctx->pc = 0x2c0630u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5715B0u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5715B0u, _value); } while (0);
    // 0x2c0634: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2c0634u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2c0638: 0xa44415b2  sh          $a0, 0x15B2($v0)
    ctx->pc = 0x2c0638u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5715B2u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5715B2u, _value); } while (0);
    // 0x2c063c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c063cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c0640: 0x907115b4  lbu         $s1, 0x15B4($v1)
    ctx->pc = 0x2c0640u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)FAST_READ8(0x5715B4u));
    // 0x2c0644: 0x904415b7  lbu         $a0, 0x15B7($v0)
    ctx->pc = 0x2c0644u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5715B7u));
    // 0x2c0648: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2c0648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c064c: 0x50830005  beql        $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C064Cu;
    {
        const bool branch_taken_0x2c064c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c064c) {
            ctx->pc = 0x2C0650u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C064Cu;
            // 0x2c0650: 0x60802d  daddu       $s0, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C0664u;
            goto label_2c0664;
        }
    }
    ctx->pc = 0x2C0654u;
    // 0x2c0654: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c0654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c0658: 0x50820002  beql        $a0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2C0658u;
    {
        const bool branch_taken_0x2c0658 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c0658) {
            ctx->pc = 0x2C065Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C0658u;
            // 0x2c065c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C0664u;
            goto label_2c0664;
        }
    }
    ctx->pc = 0x2C0660u;
    // 0x2c0660: 0x4800a  movz        $s0, $zero, $a0
    ctx->pc = 0x2c0660u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_2c0664:
    // 0x2c0664: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c0664u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c0668: 0x904215b6  lbu         $v0, 0x15B6($v0)
    ctx->pc = 0x2c0668u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715B6u));
    // 0x2c066c: 0xc0a2748  jal         func_289D20
    ctx->pc = 0x2C066Cu;
    SET_GPR_U32(ctx, 31, 0x2C0674u);
    ctx->pc = 0x2C0670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C066Cu;
    // 0x2c0670: 0x2902b  sltu        $s2, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x289D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289D20u, 0x2C066Cu, 0x2C0674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0674u;
label_2c0674:
    // 0x2c0674: 0x2382b  sltu        $a3, $zero, $v0
    ctx->pc = 0x2c0674u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2c0678: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2c0678u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c067c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2c067cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0680: 0xc067a20  jal         func_19E880
    ctx->pc = 0x2C0680u;
    SET_GPR_U32(ctx, 31, 0x2C0688u);
    ctx->pc = 0x2C0684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0680u;
    // 0x2c0684: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E880u, 0x2C0680u, 0x2C0688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0688u;
label_2c0688:
    // 0x2c0688: 0xc067a1c  jal         func_19E870
    ctx->pc = 0x2C0688u;
    SET_GPR_U32(ctx, 31, 0x2C0690u);
    ctx->pc = 0x2C068Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0688u;
    // 0x2c068c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E870u, 0x2C0688u, 0x2C0690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0690u;
label_2c0690:
    // 0x2c0690: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c0690u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0694: 0xc067a14  jal         func_19E850
    ctx->pc = 0x2C0694u;
    SET_GPR_U32(ctx, 31, 0x2C069Cu);
    ctx->pc = 0x2C0698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0694u;
    // 0x2c0698: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E850u, 0x2C0694u, 0x2C069Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C069Cu;
label_2c069c:
    // 0x2c069c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c069cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c06a0: 0xc067a04  jal         func_19E810
    ctx->pc = 0x2C06A0u;
    SET_GPR_U32(ctx, 31, 0x2C06A8u);
    ctx->pc = 0x2C06A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C06A0u;
    // 0x2c06a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E810u, 0x2C06A0u, 0x2C06A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C06A8u;
label_2c06a8:
    // 0x2c06a8: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x2c06a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2c06ac: 0xc067a0c  jal         func_19E830
    ctx->pc = 0x2C06ACu;
    SET_GPR_U32(ctx, 31, 0x2C06B4u);
    ctx->pc = 0x2C06B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C06ACu;
    // 0x2c06b0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E830u, 0x2C06ACu, 0x2C06B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C06B4u;
label_2c06b4:
    // 0x2c06b4: 0xc0cd1ec  jal         func_3347B0
    ctx->pc = 0x2C06B4u;
    SET_GPR_U32(ctx, 31, 0x2C06BCu);
    ctx->pc = 0x2C06B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C06B4u;
    // 0x2c06b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3347B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3347B0u, 0x2C06B4u, 0x2C06BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C06BCu;
label_2c06bc:
    // 0x2c06bc: 0x3c030300  lui         $v1, 0x300
    ctx->pc = 0x2c06bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)768 << 16));
    // 0x2c06c0: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x2c06c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2c06c4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x2c06c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c06c8: 0xc0679f4  jal         func_19E7D0
    ctx->pc = 0x2C06C8u;
    SET_GPR_U32(ctx, 31, 0x2C06D0u);
    ctx->pc = 0x2C06CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C06C8u;
    // 0x2c06cc: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E7D0u, 0x2C06C8u, 0x2C06D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C06D0u;
label_2c06d0:
    // 0x2c06d0: 0xc0679ac  jal         func_19E6B0
    ctx->pc = 0x2C06D0u;
    SET_GPR_U32(ctx, 31, 0x2C06D8u);
    ctx->pc = 0x2C06D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C06D0u;
    // 0x2c06d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E6B0u, 0x2C06D0u, 0x2C06D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C06D8u;
label_2c06d8:
    // 0x2c06d8: 0xc0679cc  jal         func_19E730
    ctx->pc = 0x2C06D8u;
    SET_GPR_U32(ctx, 31, 0x2C06E0u);
    ctx->pc = 0x2C06DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C06D8u;
    // 0x2c06dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E730u, 0x2C06D8u, 0x2C06E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C06E0u;
label_2c06e0:
    // 0x2c06e0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2c06e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c06e4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2c06e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c06e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c06e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c06ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c06ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c06f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2C06F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C06F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C06F0u;
        // 0x2c06f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C06F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C06F8u;
    // 0x2c06f8: 0x0  nop
    ctx->pc = 0x2c06f8u;
    // NOP
    // 0x2c06fc: 0x0  nop
    ctx->pc = 0x2c06fcu;
    // NOP
    ctx->pc = 0x2c0700u;
}
