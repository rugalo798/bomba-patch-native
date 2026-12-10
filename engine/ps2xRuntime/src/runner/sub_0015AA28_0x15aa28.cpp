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

// Function: sub_0015AA28
// Address: 0x15aa28 - 0x15ab18
void sub_0015AA28_0x15aa28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015AA28_0x15aa28");
#endif

    switch (ctx->pc) {
        case 0x15aa88u: goto label_15aa88;
        case 0x15aab0u: goto label_15aab0;
        case 0x15aad8u: goto label_15aad8;
        default: break;
    }

    ctx->pc = 0x15aa28u;

    // 0x15aa28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x15aa28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x15aa2c: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x15aa2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x15aa30: 0x3c150036  lui         $s5, 0x36
    ctx->pc = 0x15aa30u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)54 << 16));
    // 0x15aa34: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15aa34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15aa38: 0x26a2e158  addiu       $v0, $s5, -0x1EA8
    ctx->pc = 0x15aa38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294959448));
    // 0x15aa3c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15aa3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x15aa40: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x15aa40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x15aa44: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x15aa44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x15aa48: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x15aa48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x15aa4c: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x15aa4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x15aa50: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x15aa50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x15aa54: 0xdc430000  ld          $v1, 0x0($v0)
    ctx->pc = 0x15aa54u;
    SET_GPR_U64(ctx, 3, FAST_READ64(0x35E158u));
    // 0x15aa58: 0x14600022  bnez        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x15AA58u;
    {
        const bool branch_taken_0x15aa58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x15AA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AA58u;
        // 0x15aa5c: 0x3c020036  lui         $v0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15aa58) {
            ctx->pc = 0x15AAE4u;
            goto label_15aae4;
        }
    }
    ctx->pc = 0x15AA60u;
    // 0x15aa60: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15aa60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15aa64: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x15aa64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x15aa68: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x15aa68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x15aa6c: 0x3c121200  lui         $s2, 0x1200
    ctx->pc = 0x15aa6cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)4608 << 16));
    // 0x15aa70: 0x2454e0e8  addiu       $s4, $v0, -0x1F18
    ctx->pc = 0x15aa70u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959336));
    // 0x15aa74: 0x2473e0c0  addiu       $s3, $v1, -0x1F40
    ctx->pc = 0x15aa74u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959296));
    // 0x15aa78: 0x2491e194  addiu       $s1, $a0, -0x1E6C
    ctx->pc = 0x15aa78u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959508));
    // 0x15aa7c: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x15aa7cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15aa80: 0x365200e0  ori         $s2, $s2, 0xE0
    ctx->pc = 0x15aa80u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)224);
    // 0x15aa84: 0x0  nop
    ctx->pc = 0x15aa84u;
    // NOP
label_15aa88:
    // 0x15aa88: 0xde820000  ld          $v0, 0x0($s4)
    ctx->pc = 0x15aa88u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x15aa8c: 0x96230000  lhu         $v1, 0x0($s1)
    ctx->pc = 0x15aa8cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x15aa90: 0x64420001  daddiu      $v0, $v0, 0x1
    ctx->pc = 0x15aa90u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)1);
    // 0x15aa94: 0xfe820000  sd          $v0, 0x0($s4)
    ctx->pc = 0x15aa94u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 0), GPR_U64(ctx, 2));
    // 0x15aa98: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x15AA98u;
    {
        const bool branch_taken_0x15aa98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x15AA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AA98u;
        // 0x15aa9c: 0xae760000  sw          $s6, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15aa98) {
            ctx->pc = 0x15AAA8u;
            goto label_15aaa8;
        }
    }
    ctx->pc = 0x15AAA0u;
    // 0x15aaa0: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x15aaa0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x15aaa4: 0xfe420000  sd          $v0, 0x0($s2)
    ctx->pc = 0x15aaa4u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 2));
label_15aaa8:
    // 0x15aaa8: 0xc05d50e  jal         func_175438
    ctx->pc = 0x15AAA8u;
    SET_GPR_U32(ctx, 31, 0x15AAB0u);
    ctx->pc = 0x175438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175438u, 0x15AAA8u, 0x15AAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AAB0u;
label_15aab0:
    // 0x15aab0: 0x96230000  lhu         $v1, 0x0($s1)
    ctx->pc = 0x15aab0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x15aab4: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x15AAB4u;
    {
        const bool branch_taken_0x15aab4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x15aab4) {
            ctx->pc = 0x15AAB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15AAB4u;
            // 0x15aab8: 0xfe400000  sd          $zero, 0x0($s2) (Delay Slot)
            WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15AABCu;
            goto label_15aabc;
        }
    }
    ctx->pc = 0x15AABCu;
label_15aabc:
    // 0x15aabc: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x15aabcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x15aac0: 0x26b0e158  addiu       $s0, $s5, -0x1EA8
    ctx->pc = 0x15aac0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 4294959448));
    // 0x15aac4: 0xde020000  ld          $v0, 0x0($s0)
    ctx->pc = 0x15aac4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15aac8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x15AAC8u;
    {
        const bool branch_taken_0x15aac8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15aac8) {
            ctx->pc = 0x15AACCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15AAC8u;
            // 0x15aacc: 0x3c020036  lui         $v0, 0x36 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15AAE4u;
            goto label_15aae4;
        }
    }
    ctx->pc = 0x15AAD0u;
    // 0x15aad0: 0xc056b72  jal         func_15ADC8
    ctx->pc = 0x15AAD0u;
    SET_GPR_U32(ctx, 31, 0x15AAD8u);
    ctx->pc = 0x15ADC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15ADC8u, 0x15AAD0u, 0x15AAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AAD8u;
label_15aad8:
    // 0x15aad8: 0xde020000  ld          $v0, 0x0($s0)
    ctx->pc = 0x15aad8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15aadc: 0x1040ffea  beqz        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x15AADCu;
    {
        const bool branch_taken_0x15aadc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15AAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AADCu;
        // 0x15aae0: 0x3c020036  lui         $v0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15aadc) {
            ctx->pc = 0x15AA88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15aa88;
        }
    }
    ctx->pc = 0x15AAE4u;
label_15aae4:
    // 0x15aae4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15aae4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15aae8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15aae8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15aaec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x15aaecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15aaf0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x15aaf0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15aaf4: 0x2442e160  addiu       $v0, $v0, -0x1EA0
    ctx->pc = 0x15aaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959456));
    // 0x15aaf8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x15aaf8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15aafc: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x15aafcu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15ab00: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x15ab00u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15ab04: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x15ab04u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15ab08: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x15ab08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x15ab0c: 0xfc430000  sd          $v1, 0x0($v0)
    ctx->pc = 0x15ab0cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 3));
    // 0x15ab10: 0x8041468  j           func_1051A0
    ctx->pc = 0x15AB10u;
    ctx->pc = 0x15AB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15AB10u;
    // 0x15ab14: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051A0u;
    sub_001051A0_0x1051a0(rdram, ctx, runtime); return;
    ctx->pc = 0x15AB18u;
}
