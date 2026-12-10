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

// Function: sub_002FE910
// Address: 0x2fe910 - 0x2fea00
void sub_002FE910_0x2fe910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FE910_0x2fe910");
#endif

    switch (ctx->pc) {
        case 0x2fe930u: goto label_2fe930;
        case 0x2fe940u: goto label_2fe940;
        case 0x2fe948u: goto label_2fe948;
        case 0x2fe958u: goto label_2fe958;
        case 0x2fe960u: goto label_2fe960;
        case 0x2fe974u: goto label_2fe974;
        case 0x2fe990u: goto label_2fe990;
        case 0x2fe9a0u: goto label_2fe9a0;
        case 0x2fe9b0u: goto label_2fe9b0;
        case 0x2fe9c0u: goto label_2fe9c0;
        case 0x2fe9d8u: goto label_2fe9d8;
        default: break;
    }

    ctx->pc = 0x2fe910u;

    // 0x2fe910: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2fe910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2fe914: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2fe914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2fe918: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2fe918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2fe91c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2fe91cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe920: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2fe920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2fe924: 0x27a4004f  addiu       $a0, $sp, 0x4F
    ctx->pc = 0x2fe924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 79));
    // 0x2fe928: 0xc0bcef0  jal         func_2F3BC0
    ctx->pc = 0x2FE928u;
    SET_GPR_U32(ctx, 31, 0x2FE930u);
    ctx->pc = 0x2FE92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE928u;
    // 0x2fe92c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3BC0u, 0x2FE928u, 0x2FE930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE930u;
label_2fe930:
    // 0x2fe930: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FE930u;
    {
        const bool branch_taken_0x2fe930 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fe930) {
            ctx->pc = 0x2FE940u;
            goto label_2fe940;
        }
    }
    ctx->pc = 0x2FE938u;
    // 0x2fe938: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x2FE938u;
    {
        const bool branch_taken_0x2fe938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FE93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE938u;
        // 0x2fe93c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe938) {
            ctx->pc = 0x2FE9DCu;
            goto label_2fe9dc;
        }
    }
    ctx->pc = 0x2FE940u;
label_2fe940:
    // 0x2fe940: 0xc0bcf40  jal         func_2F3D00
    ctx->pc = 0x2FE940u;
    SET_GPR_U32(ctx, 31, 0x2FE948u);
    ctx->pc = 0x2F3D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3D00u, 0x2FE940u, 0x2FE948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE948u;
label_2fe948:
    // 0x2fe948: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FE948u;
    {
        const bool branch_taken_0x2fe948 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fe948) {
            ctx->pc = 0x2FE958u;
            goto label_2fe958;
        }
    }
    ctx->pc = 0x2FE950u;
    // 0x2fe950: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x2FE950u;
    {
        const bool branch_taken_0x2fe950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FE954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE950u;
        // 0x2fe954: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe950) {
            ctx->pc = 0x2FE9DCu;
            goto label_2fe9dc;
        }
    }
    ctx->pc = 0x2FE958u;
label_2fe958:
    // 0x2fe958: 0xc259ce8  jal         func_9673A0
    ctx->pc = 0x2FE958u;
    SET_GPR_U32(ctx, 31, 0x2FE960u);
    ctx->pc = 0x9673A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9673A0u, 0x2FE958u, 0x2FE960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE960u;
label_2fe960:
    // 0x2fe960: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x2fe960u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2fe964: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FE964u;
    {
        const bool branch_taken_0x2fe964 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fe964) {
            ctx->pc = 0x2FE968u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FE964u;
            // 0x2fe968: 0x8e460008  lw          $a2, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FE974u;
            goto label_2fe974;
        }
    }
    ctx->pc = 0x2FE96Cu;
    // 0x2fe96c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2FE96Cu;
    {
        const bool branch_taken_0x2fe96c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FE970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE96Cu;
        // 0x2fe970: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe96c) {
            ctx->pc = 0x2FE9DCu;
            goto label_2fe9dc;
        }
    }
    ctx->pc = 0x2FE974u;
label_2fe974:
    // 0x2fe974: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2fe974u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2fe978: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x2fe978u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x2fe97c: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x2fe97cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x2fe980: 0x24a5e720  addiu       $a1, $a1, -0x18E0
    ctx->pc = 0x2fe980u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960928));
    // 0x2fe984: 0x34440061  ori         $a0, $v0, 0x61
    ctx->pc = 0x2fe984u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)97);
    // 0x2fe988: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x2FE988u;
    SET_GPR_U32(ctx, 31, 0x2FE990u);
    ctx->pc = 0x2FE98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE988u;
    // 0x2fe98c: 0x24e72570  addiu       $a3, $a3, 0x2570 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x2FE988u, 0x2FE990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE990u;
label_2fe990:
    // 0x2fe990: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2fe990u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe994: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2fe994u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe998: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x2FE998u;
    SET_GPR_U32(ctx, 31, 0x2FE9A0u);
    ctx->pc = 0x2FE99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE998u;
    // 0x2fe99c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x2FE998u, 0x2FE9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE9A0u;
label_2fe9a0:
    // 0x2fe9a0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2fe9a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe9a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fe9a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe9a8: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x2FE9A8u;
    SET_GPR_U32(ctx, 31, 0x2FE9B0u);
    ctx->pc = 0x2FE9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE9A8u;
    // 0x2fe9ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x2FE9A8u, 0x2FE9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE9B0u;
label_2fe9b0:
    // 0x2fe9b0: 0x93a6004f  lbu         $a2, 0x4F($sp)
    ctx->pc = 0x2fe9b0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    // 0x2fe9b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fe9b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe9b8: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x2FE9B8u;
    SET_GPR_U32(ctx, 31, 0x2FE9C0u);
    ctx->pc = 0x2FE9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE9B8u;
    // 0x2fe9bc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x2FE9B8u, 0x2FE9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE9C0u;
label_2fe9c0:
    // 0x2fe9c0: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x2fe9c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x2fe9c4: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x2fe9c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x2fe9c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2fe9c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe9cc: 0x24a5e6d0  addiu       $a1, $a1, -0x1930
    ctx->pc = 0x2fe9ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960848));
    // 0x2fe9d0: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x2FE9D0u;
    SET_GPR_U32(ctx, 31, 0x2FE9D8u);
    ctx->pc = 0x2FE9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE9D0u;
    // 0x2fe9d4: 0x24c62570  addiu       $a2, $a2, 0x2570 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x2FE9D0u, 0x2FE9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE9D8u;
label_2fe9d8:
    // 0x2fe9d8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2fe9d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2fe9dc:
    // 0x2fe9dc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2fe9dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2fe9e0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2fe9e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2fe9e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2fe9e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2fe9e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2fe9e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2fe9ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2FE9ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FE9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE9ECu;
        // 0x2fe9f0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FE9ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FE9F4u;
    // 0x2fe9f4: 0x0  nop
    ctx->pc = 0x2fe9f4u;
    // NOP
    // 0x2fe9f8: 0x0  nop
    ctx->pc = 0x2fe9f8u;
    // NOP
    // 0x2fe9fc: 0x0  nop
    ctx->pc = 0x2fe9fcu;
    // NOP
    ctx->pc = 0x2fea00u;
}
