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

// Function: sub_002A2A50
// Address: 0x2a2a50 - 0x2a2b40
void sub_002A2A50_0x2a2a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A2A50_0x2a2a50");
#endif

    switch (ctx->pc) {
        case 0x2a2a50u: goto label_2a2a50;
        case 0x2a2a54u: goto label_2a2a54;
        case 0x2a2a58u: goto label_2a2a58;
        case 0x2a2a5cu: goto label_2a2a5c;
        case 0x2a2a60u: goto label_2a2a60;
        case 0x2a2a64u: goto label_2a2a64;
        case 0x2a2a68u: goto label_2a2a68;
        case 0x2a2a6cu: goto label_2a2a6c;
        case 0x2a2a70u: goto label_2a2a70;
        case 0x2a2a74u: goto label_2a2a74;
        case 0x2a2a78u: goto label_2a2a78;
        case 0x2a2a7cu: goto label_2a2a7c;
        case 0x2a2a80u: goto label_2a2a80;
        case 0x2a2a84u: goto label_2a2a84;
        case 0x2a2a88u: goto label_2a2a88;
        case 0x2a2a8cu: goto label_2a2a8c;
        case 0x2a2a90u: goto label_2a2a90;
        case 0x2a2a94u: goto label_2a2a94;
        case 0x2a2a98u: goto label_2a2a98;
        case 0x2a2a9cu: goto label_2a2a9c;
        case 0x2a2aa0u: goto label_2a2aa0;
        case 0x2a2aa4u: goto label_2a2aa4;
        case 0x2a2aa8u: goto label_2a2aa8;
        case 0x2a2aacu: goto label_2a2aac;
        case 0x2a2ab0u: goto label_2a2ab0;
        case 0x2a2ab4u: goto label_2a2ab4;
        case 0x2a2ab8u: goto label_2a2ab8;
        case 0x2a2abcu: goto label_2a2abc;
        case 0x2a2ac0u: goto label_2a2ac0;
        case 0x2a2ac4u: goto label_2a2ac4;
        case 0x2a2ac8u: goto label_2a2ac8;
        case 0x2a2accu: goto label_2a2acc;
        case 0x2a2ad0u: goto label_2a2ad0;
        case 0x2a2ad4u: goto label_2a2ad4;
        case 0x2a2ad8u: goto label_2a2ad8;
        case 0x2a2adcu: goto label_2a2adc;
        case 0x2a2ae0u: goto label_2a2ae0;
        case 0x2a2ae4u: goto label_2a2ae4;
        case 0x2a2ae8u: goto label_2a2ae8;
        case 0x2a2aecu: goto label_2a2aec;
        case 0x2a2af0u: goto label_2a2af0;
        case 0x2a2af4u: goto label_2a2af4;
        case 0x2a2af8u: goto label_2a2af8;
        case 0x2a2afcu: goto label_2a2afc;
        case 0x2a2b00u: goto label_2a2b00;
        case 0x2a2b04u: goto label_2a2b04;
        case 0x2a2b08u: goto label_2a2b08;
        case 0x2a2b0cu: goto label_2a2b0c;
        case 0x2a2b10u: goto label_2a2b10;
        case 0x2a2b14u: goto label_2a2b14;
        case 0x2a2b18u: goto label_2a2b18;
        case 0x2a2b1cu: goto label_2a2b1c;
        case 0x2a2b20u: goto label_2a2b20;
        case 0x2a2b24u: goto label_2a2b24;
        case 0x2a2b28u: goto label_2a2b28;
        case 0x2a2b2cu: goto label_2a2b2c;
        case 0x2a2b30u: goto label_2a2b30;
        case 0x2a2b34u: goto label_2a2b34;
        case 0x2a2b38u: goto label_2a2b38;
        case 0x2a2b3cu: goto label_2a2b3c;
        default: break;
    }

    ctx->pc = 0x2a2a50u;

label_2a2a50:
    // 0x2a2a50: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2a2a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_2a2a54:
    // 0x2a2a54: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2a2a54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_2a2a58:
    // 0x2a2a58: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2a2a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_2a2a5c:
    // 0x2a2a5c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2a2a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_2a2a60:
    // 0x2a2a60: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x2a2a60u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_2a2a64:
    // 0x2a2a64: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2a2a64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_2a2a68:
    // 0x2a2a68: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2a2a68u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2a2a6c:
    // 0x2a2a6c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2a2a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_2a2a70:
    // 0x2a2a70: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2a2a70u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2a2a74:
    // 0x2a2a74: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2a2a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2a2a78:
    // 0x2a2a78: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2a2a78u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2a2a7c:
    // 0x2a2a7c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2a2a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2a2a80:
    // 0x2a2a80: 0x30f100ff  andi        $s1, $a3, 0xFF
    ctx->pc = 0x2a2a80u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_2a2a84:
    // 0x2a2a84: 0x12200020  beqz        $s1, . + 4 + (0x20 << 2)
label_2a2a88:
    if (ctx->pc == 0x2A2A88u) {
        ctx->pc = 0x2A2A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2A84u;
        // 0x2a2a88: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2A2A8Cu;
        goto label_2a2a8c;
    }
    ctx->pc = 0x2A2A84u;
    {
        const bool branch_taken_0x2a2a84 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A2A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2A84u;
        // 0x2a2a88: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a2a84) {
            ctx->pc = 0x2A2B08u;
            goto label_2a2b08;
        }
    }
    ctx->pc = 0x2A2A8Cu;
label_2a2a8c:
    // 0x2a2a8c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2a2a8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2a2a90:
    // 0x2a2a90: 0x2321023  subu        $v0, $s1, $s2
    ctx->pc = 0x2a2a90u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
label_2a2a94:
    // 0x2a2a94: 0x2c410005  sltiu       $at, $v0, 0x5
    ctx->pc = 0x2a2a94u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_2a2a98:
    // 0x2a2a98: 0x5020000f  beql        $at, $zero, . + 4 + (0xF << 2)
label_2a2a9c:
    if (ctx->pc == 0x2A2A9Cu) {
        ctx->pc = 0x2A2A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2A98u;
        // 0x2a2a9c: 0x2511021  addu        $v0, $s2, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2A2AA0u;
        goto label_2a2aa0;
    }
    ctx->pc = 0x2A2A98u;
    {
        const bool branch_taken_0x2a2a98 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a2a98) {
            ctx->pc = 0x2A2A9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A2A98u;
            // 0x2a2a9c: 0x2511021  addu        $v0, $s2, $s1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A2AD8u;
            goto label_2a2ad8;
        }
    }
    ctx->pc = 0x2A2AA0u;
label_2a2aa0:
    // 0x2a2aa0: 0x2721021  addu        $v0, $s3, $s2
    ctx->pc = 0x2a2aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
label_2a2aa4:
    // 0x2a2aa4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a2aa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2a2aa8:
    // 0x2a2aa8: 0x90460000  lbu         $a2, 0x0($v0)
    ctx->pc = 0x2a2aa8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2a2aac:
    // 0x2a2aac: 0x2c0f809  jalr        $s6
label_2a2ab0:
    if (ctx->pc == 0x2A2AB0u) {
        ctx->pc = 0x2A2AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2AACu;
        // 0x2a2ab0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2A2AB4u;
        goto label_2a2ab4;
    }
    ctx->pc = 0x2A2AACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 22);
        SET_GPR_U32(ctx, 31, 0x2A2AB4u);
        ctx->pc = 0x2A2AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2AACu;
        // 0x2a2ab0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A2AACu, 0x2A2AB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2A2AB4u;
label_2a2ab4:
    // 0x2a2ab4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2a2ab4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2a2ab8:
    // 0x2a2ab8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2a2ab8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_2a2abc:
    // 0x2a2abc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_2a2ac0:
    if (ctx->pc == 0x2A2AC0u) {
        ctx->pc = 0x2A2AC4u;
        goto label_2a2ac4;
    }
    ctx->pc = 0x2A2ABCu;
    {
        const bool branch_taken_0x2a2abc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a2abc) {
            ctx->pc = 0x2A2AD0u;
            goto label_2a2ad0;
        }
    }
    ctx->pc = 0x2A2AC4u;
label_2a2ac4:
    // 0x2a2ac4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2a2ac4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2a2ac8:
    // 0x2a2ac8: 0x1651fff5  bne         $s2, $s1, . + 4 + (-0xB << 2)
label_2a2acc:
    if (ctx->pc == 0x2A2ACCu) {
        ctx->pc = 0x2A2AD0u;
        goto label_2a2ad0;
    }
    ctx->pc = 0x2A2AC8u;
    {
        const bool branch_taken_0x2a2ac8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 17));
        if (branch_taken_0x2a2ac8) {
            ctx->pc = 0x2A2AA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a2aa0;
        }
    }
    ctx->pc = 0x2A2AD0u;
label_2a2ad0:
    // 0x2a2ad0: 0x1000000e  b           . + 4 + (0xE << 2)
label_2a2ad4:
    if (ctx->pc == 0x2A2AD4u) {
        ctx->pc = 0x2A2AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2AD0u;
        // 0x2a2ad4: 0x324200ff  andi        $v0, $s2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2A2AD8u;
        goto label_2a2ad8;
    }
    ctx->pc = 0x2A2AD0u;
    {
        const bool branch_taken_0x2a2ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A2AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2AD0u;
        // 0x2a2ad4: 0x324200ff  andi        $v0, $s2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a2ad0) {
            ctx->pc = 0x2A2B0Cu;
            goto label_2a2b0c;
        }
    }
    ctx->pc = 0x2A2AD8u;
label_2a2ad8:
    // 0x2a2ad8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a2ad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2a2adc:
    // 0x2a2adc: 0x28042  srl         $s0, $v0, 1
    ctx->pc = 0x2a2adcu;
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_2a2ae0:
    // 0x2a2ae0: 0x2701021  addu        $v0, $s3, $s0
    ctx->pc = 0x2a2ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
label_2a2ae4:
    // 0x2a2ae4: 0x90460000  lbu         $a2, 0x0($v0)
    ctx->pc = 0x2a2ae4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2a2ae8:
    // 0x2a2ae8: 0x2c0f809  jalr        $s6
label_2a2aec:
    if (ctx->pc == 0x2A2AECu) {
        ctx->pc = 0x2A2AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2AE8u;
        // 0x2a2aec: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2A2AF0u;
        goto label_2a2af0;
    }
    ctx->pc = 0x2A2AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 22);
        SET_GPR_U32(ctx, 31, 0x2A2AF0u);
        ctx->pc = 0x2A2AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2AE8u;
        // 0x2a2aec: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A2AE8u, 0x2A2AF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2A2AF0u;
label_2a2af0:
    // 0x2a2af0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2a2af4:
    if (ctx->pc == 0x2A2AF4u) {
        ctx->pc = 0x2A2AF8u;
        goto label_2a2af8;
    }
    ctx->pc = 0x2A2AF0u;
    {
        const bool branch_taken_0x2a2af0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a2af0) {
            ctx->pc = 0x2A2B00u;
            goto label_2a2b00;
        }
    }
    ctx->pc = 0x2A2AF8u;
label_2a2af8:
    // 0x2a2af8: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
label_2a2afc:
    if (ctx->pc == 0x2A2AFCu) {
        ctx->pc = 0x2A2AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2AF8u;
        // 0x2a2afc: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2A2B00u;
        goto label_2a2b00;
    }
    ctx->pc = 0x2A2AF8u;
    {
        const bool branch_taken_0x2a2af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A2AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2AF8u;
        // 0x2a2afc: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a2af8) {
            ctx->pc = 0x2A2A90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a2a90;
        }
    }
    ctx->pc = 0x2A2B00u;
label_2a2b00:
    // 0x2a2b00: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
label_2a2b04:
    if (ctx->pc == 0x2A2B04u) {
        ctx->pc = 0x2A2B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2B00u;
        // 0x2a2b04: 0x26120001  addiu       $s2, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2A2B08u;
        goto label_2a2b08;
    }
    ctx->pc = 0x2A2B00u;
    {
        const bool branch_taken_0x2a2b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A2B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2B00u;
        // 0x2a2b04: 0x26120001  addiu       $s2, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a2b00) {
            ctx->pc = 0x2A2A90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a2a90;
        }
    }
    ctx->pc = 0x2A2B08u;
label_2a2b08:
    // 0x2a2b08: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2a2b08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2a2b0c:
    // 0x2a2b0c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x2a2b0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_2a2b10:
    // 0x2a2b10: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2a2b10u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2a2b14:
    // 0x2a2b14: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2a2b14u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2a2b18:
    // 0x2a2b18: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2a2b18u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2a2b1c:
    // 0x2a2b1c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2a2b1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2a2b20:
    // 0x2a2b20: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2a2b20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2a2b24:
    // 0x2a2b24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2a2b24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2a2b28:
    // 0x2a2b28: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2a2b28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_2a2b2c:
    // 0x2a2b2c: 0x3e00008  jr          $ra
label_2a2b30:
    if (ctx->pc == 0x2A2B30u) {
        ctx->pc = 0x2A2B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2B2Cu;
        // 0x2a2b30: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2A2B34u;
        goto label_2a2b34;
    }
    ctx->pc = 0x2A2B2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A2B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2B2Cu;
        // 0x2a2b30: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A2B2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A2B34u;
label_2a2b34:
    // 0x2a2b34: 0x0  nop
    ctx->pc = 0x2a2b34u;
    // NOP
label_2a2b38:
    // 0x2a2b38: 0x0  nop
    ctx->pc = 0x2a2b38u;
    // NOP
label_2a2b3c:
    // 0x2a2b3c: 0x0  nop
    ctx->pc = 0x2a2b3cu;
    // NOP
    ctx->pc = 0x2a2b40u;
}
