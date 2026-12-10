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

// Function: sub_00188960
// Address: 0x188960 - 0x188a60
void sub_00188960_0x188960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00188960_0x188960");
#endif

    switch (ctx->pc) {
        case 0x188988u: goto label_188988;
        case 0x1889c4u: goto label_1889c4;
        case 0x1889ccu: goto label_1889cc;
        case 0x1889d8u: goto label_1889d8;
        case 0x1889e0u: goto label_1889e0;
        case 0x1889e8u: goto label_1889e8;
        case 0x1889f0u: goto label_1889f0;
        case 0x188a00u: goto label_188a00;
        case 0x188a08u: goto label_188a08;
        case 0x188a10u: goto label_188a10;
        case 0x188a1cu: goto label_188a1c;
        case 0x188a24u: goto label_188a24;
        case 0x188a2cu: goto label_188a2c;
        case 0x188a34u: goto label_188a34;
        case 0x188a3cu: goto label_188a3c;
        default: break;
    }

    ctx->pc = 0x188960u;

    // 0x188960: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x188960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x188964: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x188964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x188968: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x188968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x18896c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18896cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x188970: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x188970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x188974: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x188974u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188978: 0x12000030  beqz        $s0, . + 4 + (0x30 << 2)
    ctx->pc = 0x188978u;
    {
        const bool branch_taken_0x188978 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x18897Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188978u;
        // 0x18897c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188978) {
            ctx->pc = 0x188A3Cu;
            goto label_188a3c;
        }
    }
    ctx->pc = 0x188980u;
    // 0x188980: 0xc049448  jal         func_125120
    ctx->pc = 0x188980u;
    SET_GPR_U32(ctx, 31, 0x188988u);
    ctx->pc = 0x125120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125120u, 0x188980u, 0x188988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188988u;
label_188988:
    // 0x188988: 0x78490000  lq          $t1, 0x0($v0)
    ctx->pc = 0x188988u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18898c: 0x119080  sll         $s2, $s1, 2
    ctx->pc = 0x18898cu;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x188990: 0x78480010  lq          $t0, 0x10($v0)
    ctx->pc = 0x188990u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x188994: 0x2501821  addu        $v1, $s2, $s0
    ctx->pc = 0x188994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x188998: 0x78470020  lq          $a3, 0x20($v0)
    ctx->pc = 0x188998u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x18899c: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x18899cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1889a0: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1889a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1889a4: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1889a4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1889a8: 0x7fa90080  sq          $t1, 0x80($sp)
    ctx->pc = 0x1889a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 9));
    // 0x1889ac: 0x7fa80090  sq          $t0, 0x90($sp)
    ctx->pc = 0x1889acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 8));
    // 0x1889b0: 0x7fa700a0  sq          $a3, 0xA0($sp)
    ctx->pc = 0x1889b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 7));
    // 0x1889b4: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x1889b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x1889b8: 0x8c710004  lw          $s1, 0x4($v1)
    ctx->pc = 0x1889b8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1889bc: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x1889BCu;
    SET_GPR_U32(ctx, 31, 0x1889C4u);
    ctx->pc = 0x1889C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1889BCu;
    // 0x1889c0: 0x26060020  addiu       $a2, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x1889BCu, 0x1889C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1889C4u;
label_1889c4:
    // 0x1889c4: 0xc049564  jal         func_125590
    ctx->pc = 0x1889C4u;
    SET_GPR_U32(ctx, 31, 0x1889CCu);
    ctx->pc = 0x1889C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1889C4u;
    // 0x1889c8: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125590u, 0x1889C4u, 0x1889CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1889CCu;
label_1889cc:
    // 0x1889cc: 0x2501021  addu        $v0, $s2, $s0
    ctx->pc = 0x1889ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x1889d0: 0xc071448  jal         func_1C5120
    ctx->pc = 0x1889D0u;
    SET_GPR_U32(ctx, 31, 0x1889D8u);
    ctx->pc = 0x1889D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1889D0u;
    // 0x1889d4: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5120u, 0x1889D0u, 0x1889D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1889D8u;
label_1889d8:
    // 0x1889d8: 0xc0713fc  jal         func_1C4FF0
    ctx->pc = 0x1889D8u;
    SET_GPR_U32(ctx, 31, 0x1889E0u);
    ctx->pc = 0x1C4FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4FF0u, 0x1889D8u, 0x1889E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1889E0u;
label_1889e0:
    // 0x1889e0: 0xc071424  jal         func_1C5090
    ctx->pc = 0x1889E0u;
    SET_GPR_U32(ctx, 31, 0x1889E8u);
    ctx->pc = 0x1C5090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5090u, 0x1889E0u, 0x1889E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1889E8u;
label_1889e8:
    // 0x1889e8: 0xc0713c4  jal         func_1C4F10
    ctx->pc = 0x1889E8u;
    SET_GPR_U32(ctx, 31, 0x1889F0u);
    ctx->pc = 0x1C4F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4F10u, 0x1889E8u, 0x1889F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1889F0u;
label_1889f0:
    // 0x1889f0: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x1889f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1889f4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1889f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1889f8: 0xc071368  jal         func_1C4DA0
    ctx->pc = 0x1889F8u;
    SET_GPR_U32(ctx, 31, 0x188A00u);
    ctx->pc = 0x1889FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1889F8u;
    // 0x1889fc: 0x2405274f  addiu       $a1, $zero, 0x274F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10063));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4DA0u, 0x1889F8u, 0x188A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188A00u;
label_188a00:
    // 0x188a00: 0xc066c14  jal         func_19B050
    ctx->pc = 0x188A00u;
    SET_GPR_U32(ctx, 31, 0x188A08u);
    ctx->pc = 0x188A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188A00u;
    // 0x188a04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B050u, 0x188A00u, 0x188A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188A08u;
label_188a08:
    // 0x188a08: 0xc071540  jal         func_1C5500
    ctx->pc = 0x188A08u;
    SET_GPR_U32(ctx, 31, 0x188A10u);
    ctx->pc = 0x188A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188A08u;
    // 0x188a0c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5500u, 0x188A08u, 0x188A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188A10u;
label_188a10:
    // 0x188a10: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x188a10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x188a14: 0xc07139c  jal         func_1C4E70
    ctx->pc = 0x188A14u;
    SET_GPR_U32(ctx, 31, 0x188A1Cu);
    ctx->pc = 0x188A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188A14u;
    // 0x188a18: 0x2404274e  addiu       $a0, $zero, 0x274E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10062));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4E70u, 0x188A14u, 0x188A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188A1Cu;
label_188a1c:
    // 0x188a1c: 0xc066c10  jal         func_19B040
    ctx->pc = 0x188A1Cu;
    SET_GPR_U32(ctx, 31, 0x188A24u);
    ctx->pc = 0x188A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188A1Cu;
    // 0x188a20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B040u, 0x188A1Cu, 0x188A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188A24u;
label_188a24:
    // 0x188a24: 0xc0725b0  jal         func_1C96C0
    ctx->pc = 0x188A24u;
    SET_GPR_U32(ctx, 31, 0x188A2Cu);
    ctx->pc = 0x188A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188A24u;
    // 0x188a28: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C96C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C96C0u, 0x188A24u, 0x188A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188A2Cu;
label_188a2c:
    // 0x188a2c: 0xc071434  jal         func_1C50D0
    ctx->pc = 0x188A2Cu;
    SET_GPR_U32(ctx, 31, 0x188A34u);
    ctx->pc = 0x1C50D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50D0u, 0x188A2Cu, 0x188A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188A34u;
label_188a34:
    // 0x188a34: 0xc049564  jal         func_125590
    ctx->pc = 0x188A34u;
    SET_GPR_U32(ctx, 31, 0x188A3Cu);
    ctx->pc = 0x188A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188A34u;
    // 0x188a38: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125590u, 0x188A34u, 0x188A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188A3Cu;
label_188a3c:
    // 0x188a3c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x188a3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x188a40: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x188a40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x188a44: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x188a44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x188a48: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x188a48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x188a4c: 0x3e00008  jr          $ra
    ctx->pc = 0x188A4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x188A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188A4Cu;
        // 0x188a50: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x188A4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x188A54u;
    // 0x188a54: 0x0  nop
    ctx->pc = 0x188a54u;
    // NOP
    // 0x188a58: 0x0  nop
    ctx->pc = 0x188a58u;
    // NOP
    // 0x188a5c: 0x0  nop
    ctx->pc = 0x188a5cu;
    // NOP
    ctx->pc = 0x188a60u;
}
