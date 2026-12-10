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

// Function: sub_0030BE70
// Address: 0x30be70 - 0x30c090
void sub_0030BE70_0x30be70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030BE70_0x30be70");
#endif

    switch (ctx->pc) {
        case 0x30beb0u: goto label_30beb0;
        case 0x30bec0u: goto label_30bec0;
        case 0x30bed4u: goto label_30bed4;
        case 0x30bee8u: goto label_30bee8;
        case 0x30bf18u: goto label_30bf18;
        case 0x30bf48u: goto label_30bf48;
        case 0x30bf70u: goto label_30bf70;
        case 0x30bf80u: goto label_30bf80;
        case 0x30bf98u: goto label_30bf98;
        case 0x30bfa0u: goto label_30bfa0;
        case 0x30bfc8u: goto label_30bfc8;
        case 0x30c038u: goto label_30c038;
        default: break;
    }

    ctx->pc = 0x30be70u;

    // 0x30be70: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x30be70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x30be74: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x30be74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x30be78: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x30be78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x30be7c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x30be7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x30be80: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x30be80u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30be84: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x30be84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x30be88: 0x3c170057  lui         $s7, 0x57
    ctx->pc = 0x30be88u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)87 << 16));
    // 0x30be8c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x30be8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x30be90: 0x3c0b02d  daddu       $s6, $fp, $zero
    ctx->pc = 0x30be90u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30be94: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x30be94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x30be98: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x30be98u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30be9c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x30be9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x30bea0: 0x26f72380  addiu       $s7, $s7, 0x2380
    ctx->pc = 0x30bea0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 9088));
    // 0x30bea4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x30bea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x30bea8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30bea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x30beac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x30beacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_30beb0:
    // 0x30beb0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x30beb0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30beb4: 0x2c0902d  daddu       $s2, $s6, $zero
    ctx->pc = 0x30beb4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30beb8: 0x2e0882d  daddu       $s1, $s7, $zero
    ctx->pc = 0x30beb8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30bebc: 0x0  nop
    ctx->pc = 0x30bebcu;
    // NOP
label_30bec0:
    // 0x30bec0: 0x265000c4  addiu       $s0, $s2, 0xC4
    ctx->pc = 0x30bec0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 196));
    // 0x30bec4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30bec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30bec8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x30bec8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30becc: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x30BECCu;
    SET_GPR_U32(ctx, 31, 0x30BED4u);
    ctx->pc = 0x30BED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30BECCu;
    // 0x30bed0: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x30BECCu, 0x30BED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30BED4u;
label_30bed4:
    // 0x30bed4: 0x96220046  lhu         $v0, 0x46($s1)
    ctx->pc = 0x30bed4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 70)));
    // 0x30bed8: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x30bed8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x30bedc: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x30bedcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x30bee0: 0x54400039  bnel        $v0, $zero, . + 4 + (0x39 << 2)
    ctx->pc = 0x30BEE0u;
    {
        const bool branch_taken_0x30bee0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30bee0) {
            ctx->pc = 0x30BEE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30BEE0u;
            // 0x30bee4: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30BFC8u;
            goto label_30bfc8;
        }
    }
    ctx->pc = 0x30BEE8u;
label_30bee8:
    // 0x30bee8: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x30bee8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x30beec: 0x2a820020  slti        $v0, $s4, 0x20
    ctx->pc = 0x30beecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x30bef0: 0x26520020  addiu       $s2, $s2, 0x20
    ctx->pc = 0x30bef0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
    // 0x30bef4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x30BEF4u;
    {
        const bool branch_taken_0x30bef4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30BEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BEF4u;
        // 0x30bef8: 0x26310348  addiu       $s1, $s1, 0x348 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bef4) {
            ctx->pc = 0x30BEC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30bec0;
        }
    }
    ctx->pc = 0x30BEFCu;
    // 0x30befc: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x30befcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x30bf00: 0x26d60400  addiu       $s6, $s6, 0x400
    ctx->pc = 0x30bf00u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1024));
    // 0x30bf04: 0x2aa20002  slti        $v0, $s5, 0x2
    ctx->pc = 0x30bf04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x30bf08: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x30BF08u;
    {
        const bool branch_taken_0x30bf08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30BF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BF08u;
        // 0x30bf0c: 0x26f76900  addiu       $s7, $s7, 0x6900 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 26880));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bf08) {
            ctx->pc = 0x30BEB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30beb0;
        }
    }
    ctx->pc = 0x30BF10u;
    // 0x30bf10: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x30bf10u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30bf14: 0x3c0902d  daddu       $s2, $fp, $zero
    ctx->pc = 0x30bf14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_30bf18:
    // 0x30bf18: 0x151100  sll         $v0, $s5, 4
    ctx->pc = 0x30bf18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
    // 0x30bf1c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x30bf1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x30bf20: 0x552823  subu        $a1, $v0, $s5
    ctx->pc = 0x30bf20u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x30bf24: 0x24632380  addiu       $v1, $v1, 0x2380
    ctx->pc = 0x30bf24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9088));
    // 0x30bf28: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x30bf28u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x30bf2c: 0x151280  sll         $v0, $s5, 10
    ctx->pc = 0x30bf2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 10));
    // 0x30bf30: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x30bf30u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x30bf34: 0x3c28821  addu        $s1, $fp, $v0
    ctx->pc = 0x30bf34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x30bf38: 0x41200  sll         $v0, $a0, 8
    ctx->pc = 0x30bf38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x30bf3c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x30bf3cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30bf40: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x30bf40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x30bf44: 0x0  nop
    ctx->pc = 0x30bf44u;
    // NOP
label_30bf48:
    // 0x30bf48: 0x141100  sll         $v0, $s4, 4
    ctx->pc = 0x30bf48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x30bf4c: 0x541823  subu        $v1, $v0, $s4
    ctx->pc = 0x30bf4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x30bf50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x30bf50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30bf54: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x30bf54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x30bf58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30bf58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30bf5c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x30bf5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x30bf60: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x30bf60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x30bf64: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x30bf64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x30bf68: 0x94430046  lhu         $v1, 0x46($v0)
    ctx->pc = 0x30bf68u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 70)));
    // 0x30bf6c: 0x0  nop
    ctx->pc = 0x30bf6cu;
    // NOP
label_30bf70:
    // 0x30bf70: 0x948200c4  lhu         $v0, 0xC4($a0)
    ctx->pc = 0x30bf70u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x30bf74: 0x10430020  beq         $v0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x30BF74u;
    {
        const bool branch_taken_0x30bf74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x30bf74) {
            ctx->pc = 0x30BFF8u;
            goto label_30bff8;
        }
    }
    ctx->pc = 0x30BF7Cu;
    // 0x30bf7c: 0x0  nop
    ctx->pc = 0x30bf7cu;
    // NOP
label_30bf80:
    // 0x30bf80: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x30bf80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x30bf84: 0x28a20020  slti        $v0, $a1, 0x20
    ctx->pc = 0x30bf84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x30bf88: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x30bf88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x30bf8c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x30BF8Cu;
    {
        const bool branch_taken_0x30bf8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30bf8c) {
            ctx->pc = 0x30BF70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30bf70;
        }
    }
    ctx->pc = 0x30BF94u;
    // 0x30bf94: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x30bf94u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30bf98:
    // 0x30bf98: 0x1460001f  bnez        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x30BF98u;
    {
        const bool branch_taken_0x30bf98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x30bf98) {
            ctx->pc = 0x30C018u;
            goto label_30c018;
        }
    }
    ctx->pc = 0x30BFA0u;
label_30bfa0:
    // 0x30bfa0: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x30bfa0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x30bfa4: 0x2a820020  slti        $v0, $s4, 0x20
    ctx->pc = 0x30bfa4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x30bfa8: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x30BFA8u;
    {
        const bool branch_taken_0x30bfa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30bfa8) {
            ctx->pc = 0x30BF48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30bf48;
        }
    }
    ctx->pc = 0x30BFB0u;
    // 0x30bfb0: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x30bfb0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x30bfb4: 0x2aa20002  slti        $v0, $s5, 0x2
    ctx->pc = 0x30bfb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x30bfb8: 0x1440ffd7  bnez        $v0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x30BFB8u;
    {
        const bool branch_taken_0x30bfb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30BFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BFB8u;
        // 0x30bfbc: 0x26520400  addiu       $s2, $s2, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bfb8) {
            ctx->pc = 0x30BF18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30bf18;
        }
    }
    ctx->pc = 0x30BFC0u;
    // 0x30bfc0: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x30BFC0u;
    {
        const bool branch_taken_0x30bfc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BFC0u;
        // 0x30bfc4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bfc0) {
            ctx->pc = 0x30C058u;
            goto label_30c058;
        }
    }
    ctx->pc = 0x30BFC8u;
label_30bfc8:
    // 0x30bfc8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x30bfc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30bfcc: 0xa2040010  sb          $a0, 0x10($s0)
    ctx->pc = 0x30bfccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x30bfd0: 0x240200ee  addiu       $v0, $zero, 0xEE
    ctx->pc = 0x30bfd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 238));
    // 0x30bfd4: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x30bfd4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    // 0x30bfd8: 0xa2020011  sb          $v0, 0x11($s0)
    ctx->pc = 0x30bfd8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 17), (uint8_t)GPR_U32(ctx, 2));
    // 0x30bfdc: 0xa6040008  sh          $a0, 0x8($s0)
    ctx->pc = 0x30bfdcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x30bfe0: 0xa604000e  sh          $a0, 0xE($s0)
    ctx->pc = 0x30bfe0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 4));
    // 0x30bfe4: 0xa604000a  sh          $a0, 0xA($s0)
    ctx->pc = 0x30bfe4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x30bfe8: 0xa600000c  sh          $zero, 0xC($s0)
    ctx->pc = 0x30bfe8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x30bfec: 0x1000ffbe  b           . + 4 + (-0x42 << 2)
    ctx->pc = 0x30BFECu;
    {
        const bool branch_taken_0x30bfec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BFECu;
        // 0x30bff0: 0xa6040006  sh          $a0, 0x6($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bfec) {
            ctx->pc = 0x30BEE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30bee8;
        }
    }
    ctx->pc = 0x30BFF4u;
    // 0x30bff4: 0x0  nop
    ctx->pc = 0x30bff4u;
    // NOP
label_30bff8:
    // 0x30bff8: 0x1060ffe1  beqz        $v1, . + 4 + (-0x1F << 2)
    ctx->pc = 0x30BFF8u;
    {
        const bool branch_taken_0x30bff8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x30bff8) {
            ctx->pc = 0x30BF80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30bf80;
        }
    }
    ctx->pc = 0x30C000u;
    // 0x30c000: 0x51140  sll         $v0, $a1, 5
    ctx->pc = 0x30c000u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x30c004: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x30c004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30c008: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x30c008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x30c00c: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x30C00Cu;
    {
        const bool branch_taken_0x30c00c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C00Cu;
        // 0x30c010: 0x245300c4  addiu       $s3, $v0, 0xC4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c00c) {
            ctx->pc = 0x30BF98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30bf98;
        }
    }
    ctx->pc = 0x30C014u;
    // 0x30c014: 0x0  nop
    ctx->pc = 0x30c014u;
    // NOP
label_30c018:
    // 0x30c018: 0x8e63001c  lw          $v1, 0x1C($s3)
    ctx->pc = 0x30c018u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x30c01c: 0x3c02ff7f  lui         $v0, 0xFF7F
    ctx->pc = 0x30c01cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65407 << 16));
    // 0x30c020: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30c020u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x30c024: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30c024u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x30c028: 0xae62001c  sw          $v0, 0x1C($s3)
    ctx->pc = 0x30c028u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 2));
    // 0x30c02c: 0x96640000  lhu         $a0, 0x0($s3)
    ctx->pc = 0x30c02cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x30c030: 0xc086504  jal         func_219410
    ctx->pc = 0x30C030u;
    SET_GPR_U32(ctx, 31, 0x30C038u);
    ctx->pc = 0x30C034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C030u;
    // 0x30c034: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x219410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219410u, 0x30C030u, 0x30C038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C038u;
label_30c038:
    // 0x30c038: 0x1040ffd9  beqz        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x30C038u;
    {
        const bool branch_taken_0x30c038 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30c038) {
            ctx->pc = 0x30BFA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30bfa0;
        }
    }
    ctx->pc = 0x30C040u;
    // 0x30c040: 0x8e63001c  lw          $v1, 0x1C($s3)
    ctx->pc = 0x30c040u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x30c044: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x30c044u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x30c048: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x30c048u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x30c04c: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x30C04Cu;
    {
        const bool branch_taken_0x30c04c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C04Cu;
        // 0x30c050: 0xae62001c  sw          $v0, 0x1C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c04c) {
            ctx->pc = 0x30BFA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30bfa0;
        }
    }
    ctx->pc = 0x30C054u;
    // 0x30c054: 0x0  nop
    ctx->pc = 0x30c054u;
    // NOP
label_30c058:
    // 0x30c058: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x30c058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x30c05c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x30c05cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x30c060: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x30c060u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x30c064: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x30c064u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x30c068: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x30c068u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x30c06c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x30c06cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x30c070: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x30c070u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x30c074: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x30c074u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x30c078: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30c078u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30c07c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x30c07cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x30c080: 0x3e00008  jr          $ra
    ctx->pc = 0x30C080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30C084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C080u;
        // 0x30c084: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30C080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30C088u;
    // 0x30c088: 0x0  nop
    ctx->pc = 0x30c088u;
    // NOP
    // 0x30c08c: 0x0  nop
    ctx->pc = 0x30c08cu;
    // NOP
    ctx->pc = 0x30c090u;
}
