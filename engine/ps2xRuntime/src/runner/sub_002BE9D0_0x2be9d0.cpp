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

// Function: sub_002BE9D0
// Address: 0x2be9d0 - 0x2bedb0
void sub_002BE9D0_0x2be9d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BE9D0_0x2be9d0");
#endif

    switch (ctx->pc) {
        case 0x2bea04u: goto label_2bea04;
        case 0x2bea28u: goto label_2bea28;
        case 0x2bea94u: goto label_2bea94;
        case 0x2bead0u: goto label_2bead0;
        case 0x2beaf0u: goto label_2beaf0;
        case 0x2beb0cu: goto label_2beb0c;
        case 0x2beb14u: goto label_2beb14;
        case 0x2beb1cu: goto label_2beb1c;
        case 0x2beb24u: goto label_2beb24;
        case 0x2beb2cu: goto label_2beb2c;
        case 0x2beb34u: goto label_2beb34;
        case 0x2beb3cu: goto label_2beb3c;
        case 0x2beb44u: goto label_2beb44;
        case 0x2beb4cu: goto label_2beb4c;
        case 0x2beb54u: goto label_2beb54;
        case 0x2beb80u: goto label_2beb80;
        case 0x2beba0u: goto label_2beba0;
        case 0x2bebdcu: goto label_2bebdc;
        case 0x2bec24u: goto label_2bec24;
        case 0x2bec50u: goto label_2bec50;
        case 0x2bec64u: goto label_2bec64;
        case 0x2bec68u: goto label_2bec68;
        case 0x2bec8cu: goto label_2bec8c;
        case 0x2becb4u: goto label_2becb4;
        case 0x2becc4u: goto label_2becc4;
        case 0x2becd4u: goto label_2becd4;
        case 0x2bece4u: goto label_2bece4;
        case 0x2becf4u: goto label_2becf4;
        case 0x2bed04u: goto label_2bed04;
        case 0x2bed0cu: goto label_2bed0c;
        case 0x2bed2cu: goto label_2bed2c;
        case 0x2bed3cu: goto label_2bed3c;
        case 0x2bed48u: goto label_2bed48;
        case 0x2bed54u: goto label_2bed54;
        case 0x2bed5cu: goto label_2bed5c;
        case 0x2bed64u: goto label_2bed64;
        case 0x2bed78u: goto label_2bed78;
        case 0x2bed8cu: goto label_2bed8c;
        case 0x2bed94u: goto label_2bed94;
        default: break;
    }

    ctx->pc = 0x2be9d0u;

    // 0x2be9d0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2be9d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2be9d4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2be9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2be9d8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2be9d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2be9dc: 0x27a3006c  addiu       $v1, $sp, 0x6C
    ctx->pc = 0x2be9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x2be9e0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2be9e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2be9e4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2be9e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2be9e8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2be9e8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be9ec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2be9ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2be9f0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2be9f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be9f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2be9f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2be9f8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2be9f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be9fc: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2BE9FCu;
    {
        const bool branch_taken_0x2be9fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BEA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE9FCu;
        // 0x2bea00: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be9fc) {
            ctx->pc = 0x2BEA20u;
            goto label_2bea20;
        }
    }
    ctx->pc = 0x2BEA04u;
label_2bea04:
    // 0x2bea04: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2bea04u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2bea08: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2bea08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2bea0c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2bea0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2bea10: 0x0  nop
    ctx->pc = 0x2bea10u;
    // NOP
    // 0x2bea14: 0x0  nop
    ctx->pc = 0x2bea14u;
    // NOP
    // 0x2bea18: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2BEA18u;
    {
        const bool branch_taken_0x2bea18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bea18) {
            ctx->pc = 0x2BEA04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bea04;
        }
    }
    ctx->pc = 0x2BEA20u;
label_2bea20:
    // 0x2bea20: 0xc050250  jal         func_140940
    ctx->pc = 0x2BEA20u;
    SET_GPR_U32(ctx, 31, 0x2BEA28u);
    ctx->pc = 0x2BEA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEA20u;
    // 0x2bea24: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x2BEA20u, 0x2BEA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEA28u;
label_2bea28:
    // 0x2bea28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2bea28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bea2c: 0x10800028  beqz        $a0, . + 4 + (0x28 << 2)
    ctx->pc = 0x2BEA2Cu;
    {
        const bool branch_taken_0x2bea2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bea2c) {
            ctx->pc = 0x2BEAD0u;
            goto label_2bead0;
        }
    }
    ctx->pc = 0x2BEA34u;
    // 0x2bea34: 0x12600026  beqz        $s3, . + 4 + (0x26 << 2)
    ctx->pc = 0x2BEA34u;
    {
        const bool branch_taken_0x2bea34 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bea34) {
            ctx->pc = 0x2BEAD0u;
            goto label_2bead0;
        }
    }
    ctx->pc = 0x2BEA3Cu;
    // 0x2bea3c: 0x92650000  lbu         $a1, 0x0($s3)
    ctx->pc = 0x2bea3cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2bea40: 0x27b1006d  addiu       $s1, $sp, 0x6D
    ctx->pc = 0x2bea40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 109));
    // 0x2bea44: 0x96630000  lhu         $v1, 0x0($s3)
    ctx->pc = 0x2bea44u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2bea48: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x2bea48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x2bea4c: 0x92660001  lbu         $a2, 0x1($s3)
    ctx->pc = 0x2bea4cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x2bea50: 0x27b0006e  addiu       $s0, $sp, 0x6E
    ctx->pc = 0x2bea50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 110));
    // 0x2bea54: 0x30a5001f  andi        $a1, $a1, 0x1F
    ctx->pc = 0x2bea54u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x2bea58: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x2bea58u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2bea5c: 0x31dbc  dsll32      $v1, $v1, 22
    ctx->pc = 0x2bea5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 22));
    // 0x2bea60: 0xa3a5006c  sb          $a1, 0x6C($sp)
    ctx->pc = 0x2bea60u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 108), (uint8_t)GPR_U32(ctx, 5));
    // 0x2bea64: 0x31efe  dsrl32      $v1, $v1, 27
    ctx->pc = 0x2bea64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 27));
    // 0x2bea68: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x2bea68u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2bea6c: 0x61e7c  dsll32      $v1, $a2, 25
    ctx->pc = 0x2bea6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << (32 + 25));
    // 0x2bea70: 0xa2250000  sb          $a1, 0x0($s1)
    ctx->pc = 0x2bea70u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x2bea74: 0x31efe  dsrl32      $v1, $v1, 27
    ctx->pc = 0x2bea74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 27));
    // 0x2bea78: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x2bea78u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2bea7c: 0x61e3c  dsll32      $v1, $a2, 24
    ctx->pc = 0x2bea7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << (32 + 24));
    // 0x2bea80: 0xa2050000  sb          $a1, 0x0($s0)
    ctx->pc = 0x2bea80u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x2bea84: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x2bea84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x2bea88: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x2bea88u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x2bea8c: 0xc0518c0  jal         func_146300
    ctx->pc = 0x2BEA8Cu;
    SET_GPR_U32(ctx, 31, 0x2BEA94u);
    ctx->pc = 0x2BEA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEA8Cu;
    // 0x2bea90: 0xa3a2006f  sb          $v0, 0x6F($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 111), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146300u, 0x2BEA8Cu, 0x2BEA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEA94u;
label_2bea94:
    // 0x2bea94: 0x3c070039  lui         $a3, 0x39
    ctx->pc = 0x2bea94u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)57 << 16));
    // 0x2bea98: 0x124080  sll         $t0, $s2, 2
    ctx->pc = 0x2bea98u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x2bea9c: 0x24e71b20  addiu       $a3, $a3, 0x1B20
    ctx->pc = 0x2bea9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 6944));
    // 0x2beaa0: 0x93a6006c  lbu         $a2, 0x6C($sp)
    ctx->pc = 0x2beaa0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x2beaa4: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x2beaa4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x2beaa8: 0x92250000  lbu         $a1, 0x0($s1)
    ctx->pc = 0x2beaa8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2beaac: 0x8ce70000  lw          $a3, 0x0($a3)
    ctx->pc = 0x2beaacu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2beab0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2beab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2beab4: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x2beab4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2beab8: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x2beab8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2beabc: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x2beabcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x2beac0: 0xa0460000  sb          $a2, 0x0($v0)
    ctx->pc = 0x2beac0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x2beac4: 0xa0450001  sb          $a1, 0x1($v0)
    ctx->pc = 0x2beac4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x2beac8: 0xc050200  jal         func_140800
    ctx->pc = 0x2BEAC8u;
    SET_GPR_U32(ctx, 31, 0x2BEAD0u);
    ctx->pc = 0x2BEACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEAC8u;
    // 0x2beacc: 0xa0430002  sb          $v1, 0x2($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140800u, 0x2BEAC8u, 0x2BEAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEAD0u;
label_2bead0:
    // 0x2bead0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2bead0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2bead4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2bead4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2bead8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2bead8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2beadc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2beadcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2beae0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2beae0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2beae4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2beae4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2beae8: 0x3e00008  jr          $ra
    ctx->pc = 0x2BEAE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BEAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BEAE8u;
        // 0x2beaec: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BEAE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BEAF0u;
label_2beaf0:
    // 0x2beaf0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2beaf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2beaf4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2beaf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2beaf8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2beaf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2beafc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2beafcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2beb00: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2beb00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2beb04: 0xc06abe8  jal         func_1AAFA0
    ctx->pc = 0x2BEB04u;
    SET_GPR_U32(ctx, 31, 0x2BEB0Cu);
    ctx->pc = 0x2BEB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEB04u;
    // 0x2beb08: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AAFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AAFA0u, 0x2BEB04u, 0x2BEB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEB0Cu;
label_2beb0c:
    // 0x2beb0c: 0xc06a624  jal         func_1A9890
    ctx->pc = 0x2BEB0Cu;
    SET_GPR_U32(ctx, 31, 0x2BEB14u);
    ctx->pc = 0x2BEB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEB0Cu;
    // 0x2beb10: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9890u, 0x2BEB0Cu, 0x2BEB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEB14u;
label_2beb14:
    // 0x2beb14: 0xc06a4c0  jal         func_1A9300
    ctx->pc = 0x2BEB14u;
    SET_GPR_U32(ctx, 31, 0x2BEB1Cu);
    ctx->pc = 0x2BEB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEB14u;
    // 0x2beb18: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9300u, 0x2BEB14u, 0x2BEB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEB1Cu;
label_2beb1c:
    // 0x2beb1c: 0xc06a3ec  jal         func_1A8FB0
    ctx->pc = 0x2BEB1Cu;
    SET_GPR_U32(ctx, 31, 0x2BEB24u);
    ctx->pc = 0x2BEB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEB1Cu;
    // 0x2beb20: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8FB0u, 0x2BEB1Cu, 0x2BEB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEB24u;
label_2beb24:
    // 0x2beb24: 0xc06a05c  jal         func_1A8170
    ctx->pc = 0x2BEB24u;
    SET_GPR_U32(ctx, 31, 0x2BEB2Cu);
    ctx->pc = 0x2BEB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEB24u;
    // 0x2beb28: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8170u, 0x2BEB24u, 0x2BEB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEB2Cu;
label_2beb2c:
    // 0x2beb2c: 0xc06a1e0  jal         func_1A8780
    ctx->pc = 0x2BEB2Cu;
    SET_GPR_U32(ctx, 31, 0x2BEB34u);
    ctx->pc = 0x2BEB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEB2Cu;
    // 0x2beb30: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8780u, 0x2BEB2Cu, 0x2BEB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEB34u;
label_2beb34:
    // 0x2beb34: 0xc069fd0  jal         func_1A7F40
    ctx->pc = 0x2BEB34u;
    SET_GPR_U32(ctx, 31, 0x2BEB3Cu);
    ctx->pc = 0x2BEB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEB34u;
    // 0x2beb38: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A7F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A7F40u, 0x2BEB34u, 0x2BEB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEB3Cu;
label_2beb3c:
    // 0x2beb3c: 0xc06a314  jal         func_1A8C50
    ctx->pc = 0x2BEB3Cu;
    SET_GPR_U32(ctx, 31, 0x2BEB44u);
    ctx->pc = 0x2BEB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEB3Cu;
    // 0x2beb40: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8C50u, 0x2BEB3Cu, 0x2BEB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEB44u;
label_2beb44:
    // 0x2beb44: 0xc06a574  jal         func_1A95D0
    ctx->pc = 0x2BEB44u;
    SET_GPR_U32(ctx, 31, 0x2BEB4Cu);
    ctx->pc = 0x2BEB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEB44u;
    // 0x2beb48: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A95D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A95D0u, 0x2BEB44u, 0x2BEB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEB4Cu;
label_2beb4c:
    // 0x2beb4c: 0xc06a594  jal         func_1A9650
    ctx->pc = 0x2BEB4Cu;
    SET_GPR_U32(ctx, 31, 0x2BEB54u);
    ctx->pc = 0x2BEB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEB4Cu;
    // 0x2beb50: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9650u, 0x2BEB4Cu, 0x2BEB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEB54u;
label_2beb54:
    // 0x2beb54: 0x8e42002c  lw          $v0, 0x2C($s2)
    ctx->pc = 0x2beb54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x2beb58: 0x8e500010  lw          $s0, 0x10($s2)
    ctx->pc = 0x2beb58u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x2beb5c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2BEB5Cu;
    {
        const bool branch_taken_0x2beb5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BEB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BEB5Cu;
        // 0x2beb60: 0x241126e8  addiu       $s1, $zero, 0x26E8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9960));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2beb5c) {
            ctx->pc = 0x2BEB68u;
            goto label_2beb68;
        }
    }
    ctx->pc = 0x2BEB64u;
    // 0x2beb64: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x2beb64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
label_2beb68:
    // 0x2beb68: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x2beb68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x2beb6c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2BEB6Cu;
    {
        const bool branch_taken_0x2beb6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2beb6c) {
            ctx->pc = 0x2BEB78u;
            goto label_2beb78;
        }
    }
    ctx->pc = 0x2BEB74u;
    // 0x2beb74: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2beb74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_2beb78:
    // 0x2beb78: 0xc050250  jal         func_140940
    ctx->pc = 0x2BEB78u;
    SET_GPR_U32(ctx, 31, 0x2BEB80u);
    ctx->pc = 0x2BEB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEB78u;
    // 0x2beb7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x2BEB78u, 0x2BEB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEB80u;
label_2beb80:
    // 0x2beb80: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2BEB80u;
    {
        const bool branch_taken_0x2beb80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2beb80) {
            ctx->pc = 0x2BEBA0u;
            goto label_2beba0;
        }
    }
    ctx->pc = 0x2BEB88u;
    // 0x2beb88: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x2beb88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2beb8c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2beb8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2beb90: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2beb90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2beb94: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x2beb94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2beb98: 0xc04f9a8  jal         func_13E6A0
    ctx->pc = 0x2BEB98u;
    SET_GPR_U32(ctx, 31, 0x2BEBA0u);
    ctx->pc = 0x2BEB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEB98u;
    // 0x2beb9c: 0x2406007c  addiu       $a2, $zero, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E6A0u, 0x2BEB98u, 0x2BEBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEBA0u;
label_2beba0:
    // 0x2beba0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2beba0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2beba4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2beba4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2beba8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2beba8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bebac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2bebacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bebb0: 0x3e00008  jr          $ra
    ctx->pc = 0x2BEBB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BEBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BEBB0u;
        // 0x2bebb4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BEBB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BEBB8u;
    // 0x2bebb8: 0x0  nop
    ctx->pc = 0x2bebb8u;
    // NOP
    // 0x2bebbc: 0x0  nop
    ctx->pc = 0x2bebbcu;
    // NOP
    // 0x2bebc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2bebc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2bebc4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2bebc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2bebc8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2bebc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2bebcc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2bebccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2bebd0: 0x8c900010  lw          $s0, 0x10($a0)
    ctx->pc = 0x2bebd0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x2bebd4: 0xc069a04  jal         func_1A6810
    ctx->pc = 0x2BEBD4u;
    SET_GPR_U32(ctx, 31, 0x2BEBDCu);
    ctx->pc = 0x2BEBD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEBD4u;
    // 0x2bebd8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6810u, 0x2BEBD4u, 0x2BEBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEBDCu;
label_2bebdc:
    // 0x2bebdc: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x2bebdcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2bebe0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x2bebe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x2bebe4: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x2bebe4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2bebe8: 0x24421070  addiu       $v0, $v0, 0x1070
    ctx->pc = 0x2bebe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4208));
    // 0x2bebec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bebecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bebf0: 0x8cc60004  lw          $a2, 0x4($a2)
    ctx->pc = 0x2bebf0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2bebf4: 0xac660004  sw          $a2, 0x4($v1)
    ctx->pc = 0x2bebf4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 6));
    // 0x2bebf8: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x2bebf8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2bebfc: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x2bebfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2bec00: 0x8cc60014  lw          $a2, 0x14($a2)
    ctx->pc = 0x2bec00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x2bec04: 0xac660018  sw          $a2, 0x18($v1)
    ctx->pc = 0x2bec04u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 6));
    // 0x2bec08: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x2bec08u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2bec0c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2bec0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2bec10: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2bec10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2bec14: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2bec14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2bec18: 0x8c46001c  lw          $a2, 0x1C($v0)
    ctx->pc = 0x2bec18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x2bec1c: 0xc05e150  jal         func_178540
    ctx->pc = 0x2BEC1Cu;
    SET_GPR_U32(ctx, 31, 0x2BEC24u);
    ctx->pc = 0x2BEC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEC1Cu;
    // 0x2bec20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178540u, 0x2BEC1Cu, 0x2BEC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEC24u;
label_2bec24:
    // 0x2bec24: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x2bec24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x2bec28: 0x1440004e  bnez        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x2BEC28u;
    {
        const bool branch_taken_0x2bec28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bec28) {
            ctx->pc = 0x2BED64u;
            goto label_2bed64;
        }
    }
    ctx->pc = 0x2BEC30u;
    // 0x2bec30: 0x922201fe  lbu         $v0, 0x1FE($s1)
    ctx->pc = 0x2bec30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 510)));
    // 0x2bec34: 0x1040004b  beqz        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x2BEC34u;
    {
        const bool branch_taken_0x2bec34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bec34) {
            ctx->pc = 0x2BED64u;
            goto label_2bed64;
        }
    }
    ctx->pc = 0x2BEC3Cu;
    // 0x2bec3c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x2bec3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x2bec40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bec40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bec44: 0x8c4617c0  lw          $a2, 0x17C0($v0)
    ctx->pc = 0x2bec44u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x5017C0u));
    // 0x2bec48: 0xc05e150  jal         func_178540
    ctx->pc = 0x2BEC48u;
    SET_GPR_U32(ctx, 31, 0x2BEC50u);
    ctx->pc = 0x2BEC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEC48u;
    // 0x2bec4c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178540u, 0x2BEC48u, 0x2BEC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEC50u;
label_2bec50:
    // 0x2bec50: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x2bec50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x2bec54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bec54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bec58: 0x8c4617bc  lw          $a2, 0x17BC($v0)
    ctx->pc = 0x2bec58u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x5017BCu));
    // 0x2bec5c: 0xc05e150  jal         func_178540
    ctx->pc = 0x2BEC5Cu;
    SET_GPR_U32(ctx, 31, 0x2BEC64u);
    ctx->pc = 0x2BEC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEC5Cu;
    // 0x2bec60: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178540u, 0x2BEC5Cu, 0x2BEC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEC64u;
label_2bec64:
    // 0x2bec64: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x2bec64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_2bec68:
    // 0x2bec68: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x2bec68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x2bec6c: 0x244217d0  addiu       $v0, $v0, 0x17D0
    ctx->pc = 0x2bec6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6096));
    // 0x2bec70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bec70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bec74: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2bec74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2bec78: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2bec78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2bec7c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2bec7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2bec80: 0x8c46000c  lw          $a2, 0xC($v0)
    ctx->pc = 0x2bec80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2bec84: 0xc05dd2c  jal         func_1774B0
    ctx->pc = 0x2BEC84u;
    SET_GPR_U32(ctx, 31, 0x2BEC8Cu);
    ctx->pc = 0x2BEC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEC84u;
    // 0x2bec88: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1774B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1774B0u, 0x2BEC84u, 0x2BEC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEC8Cu;
label_2bec8c:
    // 0x2bec8c: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x2bec8cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2bec90: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x2bec90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x2bec94: 0x24421070  addiu       $v0, $v0, 0x1070
    ctx->pc = 0x2bec94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4208));
    // 0x2bec98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bec98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bec9c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2bec9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2beca0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2beca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2beca4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2beca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2beca8: 0x8c460020  lw          $a2, 0x20($v0)
    ctx->pc = 0x2beca8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x2becac: 0xc05dd2c  jal         func_1774B0
    ctx->pc = 0x2BECACu;
    SET_GPR_U32(ctx, 31, 0x2BECB4u);
    ctx->pc = 0x2BECB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BECACu;
    // 0x2becb0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1774B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1774B0u, 0x2BECACu, 0x2BECB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BECB4u;
label_2becb4:
    // 0x2becb4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2becb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2becb8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2becb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2becbc: 0xc05e124  jal         func_178490
    ctx->pc = 0x2BECBCu;
    SET_GPR_U32(ctx, 31, 0x2BECC4u);
    ctx->pc = 0x2BECC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BECBCu;
    // 0x2becc0: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178490u, 0x2BECBCu, 0x2BECC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BECC4u;
label_2becc4:
    // 0x2becc4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2becc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2becc8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2becc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2beccc: 0xc05e124  jal         func_178490
    ctx->pc = 0x2BECCCu;
    SET_GPR_U32(ctx, 31, 0x2BECD4u);
    ctx->pc = 0x2BECD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BECCCu;
    // 0x2becd0: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178490u, 0x2BECCCu, 0x2BECD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BECD4u;
label_2becd4:
    // 0x2becd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2becd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2becd8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2becd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2becdc: 0xc05e124  jal         func_178490
    ctx->pc = 0x2BECDCu;
    SET_GPR_U32(ctx, 31, 0x2BECE4u);
    ctx->pc = 0x2BECE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BECDCu;
    // 0x2bece0: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178490u, 0x2BECDCu, 0x2BECE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BECE4u;
label_2bece4:
    // 0x2bece4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bece4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bece8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2bece8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2becec: 0xc05dd08  jal         func_177420
    ctx->pc = 0x2BECECu;
    SET_GPR_U32(ctx, 31, 0x2BECF4u);
    ctx->pc = 0x2BECF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BECECu;
    // 0x2becf0: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177420u, 0x2BECECu, 0x2BECF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BECF4u;
label_2becf4:
    // 0x2becf4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2becf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2becf8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2becf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2becfc: 0xc05dd08  jal         func_177420
    ctx->pc = 0x2BECFCu;
    SET_GPR_U32(ctx, 31, 0x2BED04u);
    ctx->pc = 0x2BED00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BECFCu;
    // 0x2bed00: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177420u, 0x2BECFCu, 0x2BED04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BED04u;
label_2bed04:
    // 0x2bed04: 0xc0afb6c  jal         func_2BEDB0
    ctx->pc = 0x2BED04u;
    SET_GPR_U32(ctx, 31, 0x2BED0Cu);
    ctx->pc = 0x2BED08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BED04u;
    // 0x2bed08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BEDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BEDB0u, 0x2BED04u, 0x2BED0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BED0Cu;
label_2bed0c:
    // 0x2bed0c: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x2bed0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x2bed10: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x2bed10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x2bed14: 0x24421d50  addiu       $v0, $v0, 0x1D50
    ctx->pc = 0x2bed14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7504));
    // 0x2bed18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2bed18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bed1c: 0xae2201c8  sw          $v0, 0x1C8($s1)
    ctx->pc = 0x2bed1cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 2));
    // 0x2bed20: 0x24a5a360  addiu       $a1, $a1, -0x5CA0
    ctx->pc = 0x2bed20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943584));
    // 0x2bed24: 0xc0698ac  jal         func_1A62B0
    ctx->pc = 0x2BED24u;
    SET_GPR_U32(ctx, 31, 0x2BED2Cu);
    ctx->pc = 0x2BED28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BED24u;
    // 0x2bed28: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A62B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A62B0u, 0x2BED24u, 0x2BED2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BED2Cu;
label_2bed2c:
    // 0x2bed2c: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x2bed2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x2bed30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2bed30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bed34: 0xc0698a8  jal         func_1A62A0
    ctx->pc = 0x2BED34u;
    SET_GPR_U32(ctx, 31, 0x2BED3Cu);
    ctx->pc = 0x2BED38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BED34u;
    // 0x2bed38: 0x24a5a340  addiu       $a1, $a1, -0x5CC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A62A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A62A0u, 0x2BED34u, 0x2BED3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BED3Cu;
label_2bed3c:
    // 0x2bed3c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2bed3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bed40: 0xc0698b0  jal         func_1A62C0
    ctx->pc = 0x2BED40u;
    SET_GPR_U32(ctx, 31, 0x2BED48u);
    ctx->pc = 0x2BED44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BED40u;
    // 0x2bed44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A62C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A62C0u, 0x2BED40u, 0x2BED48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BED48u;
label_2bed48:
    // 0x2bed48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2bed48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bed4c: 0xc0698b4  jal         func_1A62D0
    ctx->pc = 0x2BED4Cu;
    SET_GPR_U32(ctx, 31, 0x2BED54u);
    ctx->pc = 0x2BED50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BED4Cu;
    // 0x2bed50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A62D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A62D0u, 0x2BED4Cu, 0x2BED54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BED54u;
label_2bed54:
    // 0x2bed54: 0xc069850  jal         func_1A6140
    ctx->pc = 0x2BED54u;
    SET_GPR_U32(ctx, 31, 0x2BED5Cu);
    ctx->pc = 0x2BED58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BED54u;
    // 0x2bed58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6140u, 0x2BED54u, 0x2BED5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BED5Cu;
label_2bed5c:
    // 0x2bed5c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2BED5Cu;
    {
        const bool branch_taken_0x2bed5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BED60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BED5Cu;
        // 0x2bed60: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bed5c) {
            ctx->pc = 0x2BED94u;
            goto label_2bed94;
        }
    }
    ctx->pc = 0x2BED64u;
label_2bed64:
    // 0x2bed64: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x2bed64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x2bed68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bed68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bed6c: 0x8c4617b8  lw          $a2, 0x17B8($v0)
    ctx->pc = 0x2bed6cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x5017B8u));
    // 0x2bed70: 0xc05e150  jal         func_178540
    ctx->pc = 0x2BED70u;
    SET_GPR_U32(ctx, 31, 0x2BED78u);
    ctx->pc = 0x2BED74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BED70u;
    // 0x2bed74: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178540u, 0x2BED70u, 0x2BED78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BED78u;
label_2bed78:
    // 0x2bed78: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x2bed78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x2bed7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bed7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bed80: 0x8c4617b4  lw          $a2, 0x17B4($v0)
    ctx->pc = 0x2bed80u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x5017B4u));
    // 0x2bed84: 0xc05e150  jal         func_178540
    ctx->pc = 0x2BED84u;
    SET_GPR_U32(ctx, 31, 0x2BED8Cu);
    ctx->pc = 0x2BED88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BED84u;
    // 0x2bed88: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178540u, 0x2BED84u, 0x2BED8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BED8Cu;
label_2bed8c:
    // 0x2bed8c: 0x1000ffb6  b           . + 4 + (-0x4A << 2)
    ctx->pc = 0x2BED8Cu;
    {
        const bool branch_taken_0x2bed8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BED90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BED8Cu;
        // 0x2bed90: 0x92230000  lbu         $v1, 0x0($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bed8c) {
            ctx->pc = 0x2BEC68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bec68;
        }
    }
    ctx->pc = 0x2BED94u;
label_2bed94:
    // 0x2bed94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2bed94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bed98: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2bed98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bed9c: 0x3e00008  jr          $ra
    ctx->pc = 0x2BED9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BEDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BED9Cu;
        // 0x2beda0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BED9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BEDA4u;
    // 0x2beda4: 0x0  nop
    ctx->pc = 0x2beda4u;
    // NOP
    // 0x2beda8: 0x0  nop
    ctx->pc = 0x2beda8u;
    // NOP
    // 0x2bedac: 0x0  nop
    ctx->pc = 0x2bedacu;
    // NOP
    ctx->pc = 0x2bedb0u;
}
