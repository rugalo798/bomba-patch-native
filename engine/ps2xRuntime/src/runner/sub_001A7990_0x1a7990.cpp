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

// Function: sub_001A7990
// Address: 0x1a7990 - 0x1a7f40
void sub_001A7990_0x1a7990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A7990_0x1a7990");
#endif

    switch (ctx->pc) {
        case 0x1a79acu: goto label_1a79ac;
        case 0x1a79bcu: goto label_1a79bc;
        case 0x1a79ccu: goto label_1a79cc;
        case 0x1a79d4u: goto label_1a79d4;
        case 0x1a79ecu: goto label_1a79ec;
        case 0x1a79f4u: goto label_1a79f4;
        case 0x1a7a14u: goto label_1a7a14;
        case 0x1a7a24u: goto label_1a7a24;
        case 0x1a7a2cu: goto label_1a7a2c;
        case 0x1a7a44u: goto label_1a7a44;
        case 0x1a7a4cu: goto label_1a7a4c;
        case 0x1a7a6cu: goto label_1a7a6c;
        case 0x1a7a7cu: goto label_1a7a7c;
        case 0x1a7a84u: goto label_1a7a84;
        case 0x1a7a9cu: goto label_1a7a9c;
        case 0x1a7aa4u: goto label_1a7aa4;
        case 0x1a7ac4u: goto label_1a7ac4;
        case 0x1a7ad4u: goto label_1a7ad4;
        case 0x1a7adcu: goto label_1a7adc;
        case 0x1a7af4u: goto label_1a7af4;
        case 0x1a7afcu: goto label_1a7afc;
        case 0x1a7b1cu: goto label_1a7b1c;
        case 0x1a7b2cu: goto label_1a7b2c;
        case 0x1a7b34u: goto label_1a7b34;
        case 0x1a7b4cu: goto label_1a7b4c;
        case 0x1a7b54u: goto label_1a7b54;
        case 0x1a7b74u: goto label_1a7b74;
        case 0x1a7b84u: goto label_1a7b84;
        case 0x1a7b8cu: goto label_1a7b8c;
        case 0x1a7ba4u: goto label_1a7ba4;
        case 0x1a7bacu: goto label_1a7bac;
        case 0x1a7bccu: goto label_1a7bcc;
        case 0x1a7bdcu: goto label_1a7bdc;
        case 0x1a7be4u: goto label_1a7be4;
        case 0x1a7bfcu: goto label_1a7bfc;
        case 0x1a7c04u: goto label_1a7c04;
        case 0x1a7c24u: goto label_1a7c24;
        case 0x1a7c2cu: goto label_1a7c2c;
        case 0x1a7c44u: goto label_1a7c44;
        case 0x1a7c4cu: goto label_1a7c4c;
        case 0x1a7c5cu: goto label_1a7c5c;
        case 0x1a7c6cu: goto label_1a7c6c;
        case 0x1a7c74u: goto label_1a7c74;
        case 0x1a7c8cu: goto label_1a7c8c;
        case 0x1a7c94u: goto label_1a7c94;
        case 0x1a7cb0u: goto label_1a7cb0;
        case 0x1a7cb8u: goto label_1a7cb8;
        case 0x1a7cd4u: goto label_1a7cd4;
        case 0x1a7cdcu: goto label_1a7cdc;
        case 0x1a7cfcu: goto label_1a7cfc;
        case 0x1a7d0cu: goto label_1a7d0c;
        case 0x1a7d14u: goto label_1a7d14;
        case 0x1a7d2cu: goto label_1a7d2c;
        case 0x1a7d34u: goto label_1a7d34;
        case 0x1a7d54u: goto label_1a7d54;
        case 0x1a7d64u: goto label_1a7d64;
        case 0x1a7d6cu: goto label_1a7d6c;
        case 0x1a7d84u: goto label_1a7d84;
        case 0x1a7d8cu: goto label_1a7d8c;
        case 0x1a7dacu: goto label_1a7dac;
        case 0x1a7dbcu: goto label_1a7dbc;
        case 0x1a7dc4u: goto label_1a7dc4;
        case 0x1a7ddcu: goto label_1a7ddc;
        case 0x1a7de4u: goto label_1a7de4;
        case 0x1a7e04u: goto label_1a7e04;
        case 0x1a7e14u: goto label_1a7e14;
        case 0x1a7e1cu: goto label_1a7e1c;
        case 0x1a7e34u: goto label_1a7e34;
        case 0x1a7e3cu: goto label_1a7e3c;
        case 0x1a7e5cu: goto label_1a7e5c;
        case 0x1a7e6cu: goto label_1a7e6c;
        case 0x1a7e74u: goto label_1a7e74;
        case 0x1a7e8cu: goto label_1a7e8c;
        case 0x1a7e94u: goto label_1a7e94;
        case 0x1a7ebcu: goto label_1a7ebc;
        case 0x1a7ec4u: goto label_1a7ec4;
        case 0x1a7edcu: goto label_1a7edc;
        case 0x1a7ee4u: goto label_1a7ee4;
        case 0x1a7efcu: goto label_1a7efc;
        case 0x1a7f04u: goto label_1a7f04;
        case 0x1a7f0cu: goto label_1a7f0c;
        case 0x1a7f20u: goto label_1a7f20;
        default: break;
    }

    ctx->pc = 0x1a7990u;

    // 0x1a7990: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1a7990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1a7994: 0x24040081  addiu       $a0, $zero, 0x81
    ctx->pc = 0x1a7994u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
    // 0x1a7998: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1a7998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1a799c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a799cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a79a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a79a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a79a4: 0xc05dcc4  jal         func_177310
    ctx->pc = 0x1A79A4u;
    SET_GPR_U32(ctx, 31, 0x1A79ACu);
    ctx->pc = 0x1A79A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A79A4u;
    // 0x1a79a8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177310u, 0x1A79A4u, 0x1A79ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A79ACu;
label_1a79ac:
    // 0x1a79ac: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a79acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a79b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a79b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a79b4: 0xc0533cc  jal         func_14CF30
    ctx->pc = 0x1A79B4u;
    SET_GPR_U32(ctx, 31, 0x1A79BCu);
    ctx->pc = 0x1A79B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A79B4u;
    // 0x1a79b8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CF30u, 0x1A79B4u, 0x1A79BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A79BCu;
label_1a79bc:
    // 0x1a79bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a79bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a79c0: 0x24050023  addiu       $a1, $zero, 0x23
    ctx->pc = 0x1a79c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x1a79c4: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1A79C4u;
    SET_GPR_U32(ctx, 31, 0x1A79CCu);
    ctx->pc = 0x1A79C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A79C4u;
    // 0x1a79c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1A79C4u, 0x1A79CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A79CCu;
label_1a79cc:
    // 0x1a79cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a79ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a79d0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1a79d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a79d4:
    // 0x1a79d4: 0x264523be  addiu       $a1, $s2, 0x23BE
    ctx->pc = 0x1a79d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 9150));
    // 0x1a79d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a79d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a79dc: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1a79dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a79e0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a79e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a79e4: 0xc053298  jal         func_14CA60
    ctx->pc = 0x1A79E4u;
    SET_GPR_U32(ctx, 31, 0x1A79ECu);
    ctx->pc = 0x1A79E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A79E4u;
    // 0x1a79e8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x1A79E4u, 0x1A79ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A79ECu;
label_1a79ec:
    // 0x1a79ec: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x1A79ECu;
    SET_GPR_U32(ctx, 31, 0x1A79F4u);
    ctx->pc = 0x1A79F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A79ECu;
    // 0x1a79f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x1A79ECu, 0x1A79F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A79F4u;
label_1a79f4:
    // 0x1a79f4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1a79f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1a79f8: 0x2a420023  slti        $v0, $s2, 0x23
    ctx->pc = 0x1a79f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)35) ? 1 : 0);
    // 0x1a79fc: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1A79FCu;
    {
        const bool branch_taken_0x1a79fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A79FCu;
        // 0x1a7a00: 0x2118021  addu        $s0, $s0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a79fc) {
            ctx->pc = 0x1A79D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a79d4;
        }
    }
    ctx->pc = 0x1A7A04u;
    // 0x1a7a04: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a7a04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a7a08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a7a08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7a0c: 0xc0533cc  jal         func_14CF30
    ctx->pc = 0x1A7A0Cu;
    SET_GPR_U32(ctx, 31, 0x1A7A14u);
    ctx->pc = 0x1A7A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7A0Cu;
    // 0x1a7a10: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CF30u, 0x1A7A0Cu, 0x1A7A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7A14u;
label_1a7a14:
    // 0x1a7a14: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1a7a14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7a18: 0x24050023  addiu       $a1, $zero, 0x23
    ctx->pc = 0x1a7a18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x1a7a1c: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1A7A1Cu;
    SET_GPR_U32(ctx, 31, 0x1A7A24u);
    ctx->pc = 0x1A7A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7A1Cu;
    // 0x1a7a20: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1A7A1Cu, 0x1A7A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7A24u;
label_1a7a24:
    // 0x1a7a24: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a7a24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7a28: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a7a28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a7a2c:
    // 0x1a7a2c: 0x260523f0  addiu       $a1, $s0, 0x23F0
    ctx->pc = 0x1a7a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 9200));
    // 0x1a7a30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a7a30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7a34: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1a7a34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a7a38: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a7a38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7a3c: 0xc053298  jal         func_14CA60
    ctx->pc = 0x1A7A3Cu;
    SET_GPR_U32(ctx, 31, 0x1A7A44u);
    ctx->pc = 0x1A7A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7A3Cu;
    // 0x1a7a40: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x1A7A3Cu, 0x1A7A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7A44u;
label_1a7a44:
    // 0x1a7a44: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x1A7A44u;
    SET_GPR_U32(ctx, 31, 0x1A7A4Cu);
    ctx->pc = 0x1A7A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7A44u;
    // 0x1a7a48: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x1A7A44u, 0x1A7A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7A4Cu;
label_1a7a4c:
    // 0x1a7a4c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a7a4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a7a50: 0x2a020023  slti        $v0, $s0, 0x23
    ctx->pc = 0x1a7a50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)35) ? 1 : 0);
    // 0x1a7a54: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1A7A54u;
    {
        const bool branch_taken_0x1a7a54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7A54u;
        // 0x1a7a58: 0x2328821  addu        $s1, $s1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7a54) {
            ctx->pc = 0x1A7A2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a7a2c;
        }
    }
    ctx->pc = 0x1A7A5Cu;
    // 0x1a7a5c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a7a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a7a60: 0x24050200  addiu       $a1, $zero, 0x200
    ctx->pc = 0x1a7a60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1a7a64: 0xc053408  jal         func_14D020
    ctx->pc = 0x1A7A64u;
    SET_GPR_U32(ctx, 31, 0x1A7A6Cu);
    ctx->pc = 0x1A7A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7A64u;
    // 0x1a7a68: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D020u, 0x1A7A64u, 0x1A7A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7A6Cu;
label_1a7a6c:
    // 0x1a7a6c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1a7a6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7a70: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1a7a70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a7a74: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1A7A74u;
    SET_GPR_U32(ctx, 31, 0x1A7A7Cu);
    ctx->pc = 0x1A7A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7A74u;
    // 0x1a7a78: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1A7A74u, 0x1A7A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7A7Cu;
label_1a7a7c:
    // 0x1a7a7c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a7a7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7a80: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a7a80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a7a84:
    // 0x1a7a84: 0x26050514  addiu       $a1, $s0, 0x514
    ctx->pc = 0x1a7a84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1300));
    // 0x1a7a88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a7a88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7a8c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1a7a8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a7a90: 0x24070200  addiu       $a3, $zero, 0x200
    ctx->pc = 0x1a7a90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1a7a94: 0xc053294  jal         func_14CA50
    ctx->pc = 0x1A7A94u;
    SET_GPR_U32(ctx, 31, 0x1A7A9Cu);
    ctx->pc = 0x1A7A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7A94u;
    // 0x1a7a98: 0x24080100  addiu       $t0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA50u, 0x1A7A94u, 0x1A7A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7A9Cu;
label_1a7a9c:
    // 0x1a7a9c: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x1A7A9Cu;
    SET_GPR_U32(ctx, 31, 0x1A7AA4u);
    ctx->pc = 0x1A7AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7A9Cu;
    // 0x1a7aa0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x1A7A9Cu, 0x1A7AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7AA4u;
label_1a7aa4:
    // 0x1a7aa4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a7aa4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a7aa8: 0x2a020003  slti        $v0, $s0, 0x3
    ctx->pc = 0x1a7aa8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1a7aac: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1A7AACu;
    {
        const bool branch_taken_0x1a7aac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7AACu;
        // 0x1a7ab0: 0x2328821  addu        $s1, $s1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7aac) {
            ctx->pc = 0x1A7A84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a7a84;
        }
    }
    ctx->pc = 0x1A7AB4u;
    // 0x1a7ab4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a7ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a7ab8: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x1a7ab8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1a7abc: 0xc053408  jal         func_14D020
    ctx->pc = 0x1A7ABCu;
    SET_GPR_U32(ctx, 31, 0x1A7AC4u);
    ctx->pc = 0x1A7AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7ABCu;
    // 0x1a7ac0: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D020u, 0x1A7ABCu, 0x1A7AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7AC4u;
label_1a7ac4:
    // 0x1a7ac4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1a7ac4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7ac8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1a7ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a7acc: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1A7ACCu;
    SET_GPR_U32(ctx, 31, 0x1A7AD4u);
    ctx->pc = 0x1A7AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7ACCu;
    // 0x1a7ad0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1A7ACCu, 0x1A7AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7AD4u;
label_1a7ad4:
    // 0x1a7ad4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a7ad4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7ad8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a7ad8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a7adc:
    // 0x1a7adc: 0x26050517  addiu       $a1, $s0, 0x517
    ctx->pc = 0x1a7adcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1303));
    // 0x1a7ae0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a7ae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7ae4: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1a7ae4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a7ae8: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x1a7ae8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1a7aec: 0xc053294  jal         func_14CA50
    ctx->pc = 0x1A7AECu;
    SET_GPR_U32(ctx, 31, 0x1A7AF4u);
    ctx->pc = 0x1A7AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7AECu;
    // 0x1a7af0: 0x24080040  addiu       $t0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA50u, 0x1A7AECu, 0x1A7AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7AF4u;
label_1a7af4:
    // 0x1a7af4: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x1A7AF4u;
    SET_GPR_U32(ctx, 31, 0x1A7AFCu);
    ctx->pc = 0x1A7AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7AF4u;
    // 0x1a7af8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x1A7AF4u, 0x1A7AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7AFCu;
label_1a7afc:
    // 0x1a7afc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a7afcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a7b00: 0x2a020003  slti        $v0, $s0, 0x3
    ctx->pc = 0x1a7b00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1a7b04: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1A7B04u;
    {
        const bool branch_taken_0x1a7b04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7B04u;
        // 0x1a7b08: 0x2328821  addu        $s1, $s1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7b04) {
            ctx->pc = 0x1A7ADCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a7adc;
        }
    }
    ctx->pc = 0x1A7B0Cu;
    // 0x1a7b0c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a7b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a7b10: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a7b10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7b14: 0xc0533cc  jal         func_14CF30
    ctx->pc = 0x1A7B14u;
    SET_GPR_U32(ctx, 31, 0x1A7B1Cu);
    ctx->pc = 0x1A7B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7B14u;
    // 0x1a7b18: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CF30u, 0x1A7B14u, 0x1A7B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7B1Cu;
label_1a7b1c:
    // 0x1a7b1c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1a7b1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7b20: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x1a7b20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1a7b24: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1A7B24u;
    SET_GPR_U32(ctx, 31, 0x1A7B2Cu);
    ctx->pc = 0x1A7B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7B24u;
    // 0x1a7b28: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1A7B24u, 0x1A7B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7B2Cu;
label_1a7b2c:
    // 0x1a7b2c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a7b2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7b30: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a7b30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a7b34:
    // 0x1a7b34: 0x26052486  addiu       $a1, $s0, 0x2486
    ctx->pc = 0x1a7b34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 9350));
    // 0x1a7b38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a7b38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7b3c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1a7b3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a7b40: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a7b40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7b44: 0xc053298  jal         func_14CA60
    ctx->pc = 0x1A7B44u;
    SET_GPR_U32(ctx, 31, 0x1A7B4Cu);
    ctx->pc = 0x1A7B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7B44u;
    // 0x1a7b48: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x1A7B44u, 0x1A7B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7B4Cu;
label_1a7b4c:
    // 0x1a7b4c: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x1A7B4Cu;
    SET_GPR_U32(ctx, 31, 0x1A7B54u);
    ctx->pc = 0x1A7B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7B4Cu;
    // 0x1a7b50: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x1A7B4Cu, 0x1A7B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7B54u;
label_1a7b54:
    // 0x1a7b54: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a7b54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a7b58: 0x2a020017  slti        $v0, $s0, 0x17
    ctx->pc = 0x1a7b58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x1a7b5c: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1A7B5Cu;
    {
        const bool branch_taken_0x1a7b5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7B5Cu;
        // 0x1a7b60: 0x2328821  addu        $s1, $s1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7b5c) {
            ctx->pc = 0x1A7B34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a7b34;
        }
    }
    ctx->pc = 0x1A7B64u;
    // 0x1a7b64: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a7b64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a7b68: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x1a7b68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1a7b6c: 0xc053408  jal         func_14D020
    ctx->pc = 0x1A7B6Cu;
    SET_GPR_U32(ctx, 31, 0x1A7B74u);
    ctx->pc = 0x1A7B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7B6Cu;
    // 0x1a7b70: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D020u, 0x1A7B6Cu, 0x1A7B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7B74u;
label_1a7b74:
    // 0x1a7b74: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1a7b74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7b78: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x1a7b78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x1a7b7c: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1A7B7Cu;
    SET_GPR_U32(ctx, 31, 0x1A7B84u);
    ctx->pc = 0x1A7B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7B7Cu;
    // 0x1a7b80: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1A7B7Cu, 0x1A7B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7B84u;
label_1a7b84:
    // 0x1a7b84: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a7b84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7b88: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1a7b88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a7b8c:
    // 0x1a7b8c: 0x26052422  addiu       $a1, $s0, 0x2422
    ctx->pc = 0x1a7b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 9250));
    // 0x1a7b90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a7b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7b94: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a7b94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a7b98: 0x24070100  addiu       $a3, $zero, 0x100
    ctx->pc = 0x1a7b98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1a7b9c: 0xc053294  jal         func_14CA50
    ctx->pc = 0x1A7B9Cu;
    SET_GPR_U32(ctx, 31, 0x1A7BA4u);
    ctx->pc = 0x1A7BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7B9Cu;
    // 0x1a7ba0: 0x24080040  addiu       $t0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA50u, 0x1A7B9Cu, 0x1A7BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7BA4u;
label_1a7ba4:
    // 0x1a7ba4: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x1A7BA4u;
    SET_GPR_U32(ctx, 31, 0x1A7BACu);
    ctx->pc = 0x1A7BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7BA4u;
    // 0x1a7ba8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x1A7BA4u, 0x1A7BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7BACu;
label_1a7bac:
    // 0x1a7bac: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a7bacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a7bb0: 0x2a020017  slti        $v0, $s0, 0x17
    ctx->pc = 0x1a7bb0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x1a7bb4: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1A7BB4u;
    {
        const bool branch_taken_0x1a7bb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7BB4u;
        // 0x1a7bb8: 0x2328821  addu        $s1, $s1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7bb4) {
            ctx->pc = 0x1A7B8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a7b8c;
        }
    }
    ctx->pc = 0x1A7BBCu;
    // 0x1a7bbc: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1a7bbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1a7bc0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a7bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a7bc4: 0xc053408  jal         func_14D020
    ctx->pc = 0x1A7BC4u;
    SET_GPR_U32(ctx, 31, 0x1A7BCCu);
    ctx->pc = 0x1A7BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7BC4u;
    // 0x1a7bc8: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D020u, 0x1A7BC4u, 0x1A7BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7BCCu;
label_1a7bcc:
    // 0x1a7bcc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1a7bccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7bd0: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x1a7bd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x1a7bd4: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1A7BD4u;
    SET_GPR_U32(ctx, 31, 0x1A7BDCu);
    ctx->pc = 0x1A7BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7BD4u;
    // 0x1a7bd8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1A7BD4u, 0x1A7BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7BDCu;
label_1a7bdc:
    // 0x1a7bdc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a7bdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7be0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1a7be0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a7be4:
    // 0x1a7be4: 0x24070040  addiu       $a3, $zero, 0x40
    ctx->pc = 0x1a7be4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1a7be8: 0x260524b8  addiu       $a1, $s0, 0x24B8
    ctx->pc = 0x1a7be8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 9400));
    // 0x1a7bec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a7becu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7bf0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a7bf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a7bf4: 0xc053294  jal         func_14CA50
    ctx->pc = 0x1A7BF4u;
    SET_GPR_U32(ctx, 31, 0x1A7BFCu);
    ctx->pc = 0x1A7BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7BF4u;
    // 0x1a7bf8: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA50u, 0x1A7BF4u, 0x1A7BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7BFCu;
label_1a7bfc:
    // 0x1a7bfc: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x1A7BFCu;
    SET_GPR_U32(ctx, 31, 0x1A7C04u);
    ctx->pc = 0x1A7C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7BFCu;
    // 0x1a7c00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x1A7BFCu, 0x1A7C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7C04u;
label_1a7c04:
    // 0x1a7c04: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a7c04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a7c08: 0x2a020017  slti        $v0, $s0, 0x17
    ctx->pc = 0x1a7c08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x1a7c0c: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1A7C0Cu;
    {
        const bool branch_taken_0x1a7c0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7C0Cu;
        // 0x1a7c10: 0x2328821  addu        $s1, $s1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7c0c) {
            ctx->pc = 0x1A7BE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a7be4;
        }
    }
    ctx->pc = 0x1A7C14u;
    // 0x1a7c14: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a7c14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a7c18: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x1a7c18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1a7c1c: 0xc053408  jal         func_14D020
    ctx->pc = 0x1A7C1Cu;
    SET_GPR_U32(ctx, 31, 0x1A7C24u);
    ctx->pc = 0x1A7C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7C1Cu;
    // 0x1a7c20: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D020u, 0x1A7C1Cu, 0x1A7C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7C24u;
label_1a7c24:
    // 0x1a7c24: 0xc053d14  jal         func_14F450
    ctx->pc = 0x1A7C24u;
    SET_GPR_U32(ctx, 31, 0x1A7C2Cu);
    ctx->pc = 0x1A7C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7C24u;
    // 0x1a7c28: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x1A7C24u, 0x1A7C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7C2Cu;
label_1a7c2c:
    // 0x1a7c2c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a7c2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7c30: 0x24052511  addiu       $a1, $zero, 0x2511
    ctx->pc = 0x1a7c30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9489));
    // 0x1a7c34: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a7c34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a7c38: 0x24070100  addiu       $a3, $zero, 0x100
    ctx->pc = 0x1a7c38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1a7c3c: 0xc053294  jal         func_14CA50
    ctx->pc = 0x1A7C3Cu;
    SET_GPR_U32(ctx, 31, 0x1A7C44u);
    ctx->pc = 0x1A7C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7C3Cu;
    // 0x1a7c40: 0x24080080  addiu       $t0, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA50u, 0x1A7C3Cu, 0x1A7C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7C44u;
label_1a7c44:
    // 0x1a7c44: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x1A7C44u;
    SET_GPR_U32(ctx, 31, 0x1A7C4Cu);
    ctx->pc = 0x1A7C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7C44u;
    // 0x1a7c48: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x1A7C44u, 0x1A7C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7C4Cu;
label_1a7c4c:
    // 0x1a7c4c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a7c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a7c50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a7c50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7c54: 0xc0533cc  jal         func_14CF30
    ctx->pc = 0x1A7C54u;
    SET_GPR_U32(ctx, 31, 0x1A7C5Cu);
    ctx->pc = 0x1A7C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7C54u;
    // 0x1a7c58: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CF30u, 0x1A7C54u, 0x1A7C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7C5Cu;
label_1a7c5c:
    // 0x1a7c5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a7c5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7c60: 0x24050045  addiu       $a1, $zero, 0x45
    ctx->pc = 0x1a7c60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x1a7c64: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1A7C64u;
    SET_GPR_U32(ctx, 31, 0x1A7C6Cu);
    ctx->pc = 0x1A7C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7C64u;
    // 0x1a7c68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1A7C64u, 0x1A7C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7C6Cu;
label_1a7c6c:
    // 0x1a7c6c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a7c6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7c70: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1a7c70u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a7c74:
    // 0x1a7c74: 0x26452512  addiu       $a1, $s2, 0x2512
    ctx->pc = 0x1a7c74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 9490));
    // 0x1a7c78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a7c78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7c7c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a7c7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a7c80: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a7c80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7c84: 0xc053298  jal         func_14CA60
    ctx->pc = 0x1A7C84u;
    SET_GPR_U32(ctx, 31, 0x1A7C8Cu);
    ctx->pc = 0x1A7C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7C84u;
    // 0x1a7c88: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x1A7C84u, 0x1A7C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7C8Cu;
label_1a7c8c:
    // 0x1a7c8c: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x1A7C8Cu;
    SET_GPR_U32(ctx, 31, 0x1A7C94u);
    ctx->pc = 0x1A7C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7C8Cu;
    // 0x1a7c90: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x1A7C8Cu, 0x1A7C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7C94u;
label_1a7c94:
    // 0x1a7c94: 0x2308821  addu        $s1, $s1, $s0
    ctx->pc = 0x1a7c94u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x1a7c98: 0x2645251c  addiu       $a1, $s2, 0x251C
    ctx->pc = 0x1a7c98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 9500));
    // 0x1a7c9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a7c9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7ca0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a7ca0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a7ca4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a7ca4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7ca8: 0xc053298  jal         func_14CA60
    ctx->pc = 0x1A7CA8u;
    SET_GPR_U32(ctx, 31, 0x1A7CB0u);
    ctx->pc = 0x1A7CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7CA8u;
    // 0x1a7cac: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x1A7CA8u, 0x1A7CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7CB0u;
label_1a7cb0:
    // 0x1a7cb0: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x1A7CB0u;
    SET_GPR_U32(ctx, 31, 0x1A7CB8u);
    ctx->pc = 0x1A7CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7CB0u;
    // 0x1a7cb4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x1A7CB0u, 0x1A7CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7CB8u;
label_1a7cb8:
    // 0x1a7cb8: 0x2308821  addu        $s1, $s1, $s0
    ctx->pc = 0x1a7cb8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x1a7cbc: 0x2645247c  addiu       $a1, $s2, 0x247C
    ctx->pc = 0x1a7cbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 9340));
    // 0x1a7cc0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a7cc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7cc4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a7cc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a7cc8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a7cc8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7ccc: 0xc053298  jal         func_14CA60
    ctx->pc = 0x1A7CCCu;
    SET_GPR_U32(ctx, 31, 0x1A7CD4u);
    ctx->pc = 0x1A7CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7CCCu;
    // 0x1a7cd0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x1A7CCCu, 0x1A7CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7CD4u;
label_1a7cd4:
    // 0x1a7cd4: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x1A7CD4u;
    SET_GPR_U32(ctx, 31, 0x1A7CDCu);
    ctx->pc = 0x1A7CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7CD4u;
    // 0x1a7cd8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x1A7CD4u, 0x1A7CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7CDCu;
label_1a7cdc:
    // 0x1a7cdc: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1a7cdcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1a7ce0: 0x2a420004  slti        $v0, $s2, 0x4
    ctx->pc = 0x1a7ce0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1a7ce4: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x1A7CE4u;
    {
        const bool branch_taken_0x1a7ce4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7CE4u;
        // 0x1a7ce8: 0x2308821  addu        $s1, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7ce4) {
            ctx->pc = 0x1A7C74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a7c74;
        }
    }
    ctx->pc = 0x1A7CECu;
    // 0x1a7cec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a7cecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a7cf0: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x1a7cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1a7cf4: 0xc0533cc  jal         func_14CF30
    ctx->pc = 0x1A7CF4u;
    SET_GPR_U32(ctx, 31, 0x1A7CFCu);
    ctx->pc = 0x1A7CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7CF4u;
    // 0x1a7cf8: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CF30u, 0x1A7CF4u, 0x1A7CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7CFCu;
label_1a7cfc:
    // 0x1a7cfc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1a7cfcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7d00: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1a7d00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a7d04: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1A7D04u;
    SET_GPR_U32(ctx, 31, 0x1A7D0Cu);
    ctx->pc = 0x1A7D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7D04u;
    // 0x1a7d08: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1A7D04u, 0x1A7D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7D0Cu;
label_1a7d0c:
    // 0x1a7d0c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a7d0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7d10: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a7d10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a7d14:
    // 0x1a7d14: 0x26050faa  addiu       $a1, $s0, 0xFAA
    ctx->pc = 0x1a7d14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4010));
    // 0x1a7d18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a7d18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7d1c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a7d1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a7d20: 0x24070100  addiu       $a3, $zero, 0x100
    ctx->pc = 0x1a7d20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1a7d24: 0xc053298  jal         func_14CA60
    ctx->pc = 0x1A7D24u;
    SET_GPR_U32(ctx, 31, 0x1A7D2Cu);
    ctx->pc = 0x1A7D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7D24u;
    // 0x1a7d28: 0x24080080  addiu       $t0, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x1A7D24u, 0x1A7D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7D2Cu;
label_1a7d2c:
    // 0x1a7d2c: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x1A7D2Cu;
    SET_GPR_U32(ctx, 31, 0x1A7D34u);
    ctx->pc = 0x1A7D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7D2Cu;
    // 0x1a7d30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x1A7D2Cu, 0x1A7D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7D34u;
label_1a7d34:
    // 0x1a7d34: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a7d34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a7d38: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x1a7d38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1a7d3c: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1A7D3Cu;
    {
        const bool branch_taken_0x1a7d3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7D3Cu;
        // 0x1a7d40: 0x2328821  addu        $s1, $s1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7d3c) {
            ctx->pc = 0x1A7D14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a7d14;
        }
    }
    ctx->pc = 0x1A7D44u;
    // 0x1a7d44: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a7d44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a7d48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a7d48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7d4c: 0xc0533cc  jal         func_14CF30
    ctx->pc = 0x1A7D4Cu;
    SET_GPR_U32(ctx, 31, 0x1A7D54u);
    ctx->pc = 0x1A7D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7D4Cu;
    // 0x1a7d50: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CF30u, 0x1A7D4Cu, 0x1A7D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7D54u;
label_1a7d54:
    // 0x1a7d54: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1a7d54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7d58: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1a7d58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a7d5c: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1A7D5Cu;
    SET_GPR_U32(ctx, 31, 0x1A7D64u);
    ctx->pc = 0x1A7D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7D5Cu;
    // 0x1a7d60: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1A7D5Cu, 0x1A7D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7D64u;
label_1a7d64:
    // 0x1a7d64: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a7d64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7d68: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a7d68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a7d6c:
    // 0x1a7d6c: 0x26050faf  addiu       $a1, $s0, 0xFAF
    ctx->pc = 0x1a7d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4015));
    // 0x1a7d70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a7d70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7d74: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a7d74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a7d78: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a7d78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7d7c: 0xc053298  jal         func_14CA60
    ctx->pc = 0x1A7D7Cu;
    SET_GPR_U32(ctx, 31, 0x1A7D84u);
    ctx->pc = 0x1A7D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7D7Cu;
    // 0x1a7d80: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x1A7D7Cu, 0x1A7D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7D84u;
label_1a7d84:
    // 0x1a7d84: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x1A7D84u;
    SET_GPR_U32(ctx, 31, 0x1A7D8Cu);
    ctx->pc = 0x1A7D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7D84u;
    // 0x1a7d88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x1A7D84u, 0x1A7D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7D8Cu;
label_1a7d8c:
    // 0x1a7d8c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a7d8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a7d90: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x1a7d90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1a7d94: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1A7D94u;
    {
        const bool branch_taken_0x1a7d94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7D94u;
        // 0x1a7d98: 0x2328821  addu        $s1, $s1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7d94) {
            ctx->pc = 0x1A7D6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a7d6c;
        }
    }
    ctx->pc = 0x1A7D9Cu;
    // 0x1a7d9c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a7d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a7da0: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x1a7da0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1a7da4: 0xc0533cc  jal         func_14CF30
    ctx->pc = 0x1A7DA4u;
    SET_GPR_U32(ctx, 31, 0x1A7DACu);
    ctx->pc = 0x1A7DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7DA4u;
    // 0x1a7da8: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CF30u, 0x1A7DA4u, 0x1A7DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7DACu;
label_1a7dac:
    // 0x1a7dac: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1a7dacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7db0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1a7db0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a7db4: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1A7DB4u;
    SET_GPR_U32(ctx, 31, 0x1A7DBCu);
    ctx->pc = 0x1A7DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7DB4u;
    // 0x1a7db8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1A7DB4u, 0x1A7DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7DBCu;
label_1a7dbc:
    // 0x1a7dbc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a7dbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7dc0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a7dc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a7dc4:
    // 0x1a7dc4: 0x26050fb4  addiu       $a1, $s0, 0xFB4
    ctx->pc = 0x1a7dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4020));
    // 0x1a7dc8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a7dc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7dcc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a7dccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a7dd0: 0x24070100  addiu       $a3, $zero, 0x100
    ctx->pc = 0x1a7dd0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1a7dd4: 0xc053298  jal         func_14CA60
    ctx->pc = 0x1A7DD4u;
    SET_GPR_U32(ctx, 31, 0x1A7DDCu);
    ctx->pc = 0x1A7DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7DD4u;
    // 0x1a7dd8: 0x24080040  addiu       $t0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x1A7DD4u, 0x1A7DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7DDCu;
label_1a7ddc:
    // 0x1a7ddc: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x1A7DDCu;
    SET_GPR_U32(ctx, 31, 0x1A7DE4u);
    ctx->pc = 0x1A7DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7DDCu;
    // 0x1a7de0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x1A7DDCu, 0x1A7DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7DE4u;
label_1a7de4:
    // 0x1a7de4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a7de4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a7de8: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x1a7de8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1a7dec: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1A7DECu;
    {
        const bool branch_taken_0x1a7dec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7DECu;
        // 0x1a7df0: 0x2328821  addu        $s1, $s1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7dec) {
            ctx->pc = 0x1A7DC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a7dc4;
        }
    }
    ctx->pc = 0x1A7DF4u;
    // 0x1a7df4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a7df4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a7df8: 0x24050200  addiu       $a1, $zero, 0x200
    ctx->pc = 0x1a7df8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1a7dfc: 0xc0533cc  jal         func_14CF30
    ctx->pc = 0x1A7DFCu;
    SET_GPR_U32(ctx, 31, 0x1A7E04u);
    ctx->pc = 0x1A7E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7DFCu;
    // 0x1a7e00: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CF30u, 0x1A7DFCu, 0x1A7E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7E04u;
label_1a7e04:
    // 0x1a7e04: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1a7e04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7e08: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1a7e08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a7e0c: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1A7E0Cu;
    SET_GPR_U32(ctx, 31, 0x1A7E14u);
    ctx->pc = 0x1A7E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7E0Cu;
    // 0x1a7e10: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1A7E0Cu, 0x1A7E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7E14u;
label_1a7e14:
    // 0x1a7e14: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a7e14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7e18: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a7e18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a7e1c:
    // 0x1a7e1c: 0x26050fa0  addiu       $a1, $s0, 0xFA0
    ctx->pc = 0x1a7e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4000));
    // 0x1a7e20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a7e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7e24: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1a7e24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a7e28: 0x24070200  addiu       $a3, $zero, 0x200
    ctx->pc = 0x1a7e28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1a7e2c: 0xc053298  jal         func_14CA60
    ctx->pc = 0x1A7E2Cu;
    SET_GPR_U32(ctx, 31, 0x1A7E34u);
    ctx->pc = 0x1A7E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7E2Cu;
    // 0x1a7e30: 0x24080100  addiu       $t0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x1A7E2Cu, 0x1A7E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7E34u;
label_1a7e34:
    // 0x1a7e34: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x1A7E34u;
    SET_GPR_U32(ctx, 31, 0x1A7E3Cu);
    ctx->pc = 0x1A7E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7E34u;
    // 0x1a7e38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x1A7E34u, 0x1A7E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7E3Cu;
label_1a7e3c:
    // 0x1a7e3c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a7e3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a7e40: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x1a7e40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1a7e44: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1A7E44u;
    {
        const bool branch_taken_0x1a7e44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7E44u;
        // 0x1a7e48: 0x2328821  addu        $s1, $s1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7e44) {
            ctx->pc = 0x1A7E1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a7e1c;
        }
    }
    ctx->pc = 0x1A7E4Cu;
    // 0x1a7e4c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a7e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a7e50: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1a7e50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1a7e54: 0xc0533cc  jal         func_14CF30
    ctx->pc = 0x1A7E54u;
    SET_GPR_U32(ctx, 31, 0x1A7E5Cu);
    ctx->pc = 0x1A7E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7E54u;
    // 0x1a7e58: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CF30u, 0x1A7E54u, 0x1A7E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7E5Cu;
label_1a7e5c:
    // 0x1a7e5c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1a7e5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7e60: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1a7e60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a7e64: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1A7E64u;
    SET_GPR_U32(ctx, 31, 0x1A7E6Cu);
    ctx->pc = 0x1A7E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7E64u;
    // 0x1a7e68: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1A7E64u, 0x1A7E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7E6Cu;
label_1a7e6c:
    // 0x1a7e6c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a7e6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7e70: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a7e70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a7e74:
    // 0x1a7e74: 0x26050fa5  addiu       $a1, $s0, 0xFA5
    ctx->pc = 0x1a7e74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4005));
    // 0x1a7e78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a7e78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7e7c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1a7e7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a7e80: 0x24070040  addiu       $a3, $zero, 0x40
    ctx->pc = 0x1a7e80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1a7e84: 0xc053298  jal         func_14CA60
    ctx->pc = 0x1A7E84u;
    SET_GPR_U32(ctx, 31, 0x1A7E8Cu);
    ctx->pc = 0x1A7E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7E84u;
    // 0x1a7e88: 0x24080080  addiu       $t0, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x1A7E84u, 0x1A7E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7E8Cu;
label_1a7e8c:
    // 0x1a7e8c: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x1A7E8Cu;
    SET_GPR_U32(ctx, 31, 0x1A7E94u);
    ctx->pc = 0x1A7E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7E8Cu;
    // 0x1a7e90: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x1A7E8Cu, 0x1A7E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7E94u;
label_1a7e94:
    // 0x1a7e94: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a7e94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a7e98: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x1a7e98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1a7e9c: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1A7E9Cu;
    {
        const bool branch_taken_0x1a7e9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7E9Cu;
        // 0x1a7ea0: 0x2328821  addu        $s1, $s1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7e9c) {
            ctx->pc = 0x1A7E74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a7e74;
        }
    }
    ctx->pc = 0x1A7EA4u;
    // 0x1a7ea4: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x1a7ea4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1a7ea8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a7ea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7eac: 0x2405238c  addiu       $a1, $zero, 0x238C
    ctx->pc = 0x1a7eacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9100));
    // 0x1a7eb0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a7eb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a7eb4: 0xc053298  jal         func_14CA60
    ctx->pc = 0x1A7EB4u;
    SET_GPR_U32(ctx, 31, 0x1A7EBCu);
    ctx->pc = 0x1A7EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7EB4u;
    // 0x1a7eb8: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x1A7EB4u, 0x1A7EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7EBCu;
label_1a7ebc:
    // 0x1a7ebc: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x1A7EBCu;
    SET_GPR_U32(ctx, 31, 0x1A7EC4u);
    ctx->pc = 0x1A7EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7EBCu;
    // 0x1a7ec0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x1A7EBCu, 0x1A7EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7EC4u;
label_1a7ec4:
    // 0x1a7ec4: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x1a7ec4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1a7ec8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a7ec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7ecc: 0x2405238d  addiu       $a1, $zero, 0x238D
    ctx->pc = 0x1a7eccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9101));
    // 0x1a7ed0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1a7ed0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a7ed4: 0xc053298  jal         func_14CA60
    ctx->pc = 0x1A7ED4u;
    SET_GPR_U32(ctx, 31, 0x1A7EDCu);
    ctx->pc = 0x1A7ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7ED4u;
    // 0x1a7ed8: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x1A7ED4u, 0x1A7EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7EDCu;
label_1a7edc:
    // 0x1a7edc: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x1A7EDCu;
    SET_GPR_U32(ctx, 31, 0x1A7EE4u);
    ctx->pc = 0x1A7EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7EDCu;
    // 0x1a7ee0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x1A7EDCu, 0x1A7EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7EE4u;
label_1a7ee4:
    // 0x1a7ee4: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x1a7ee4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1a7ee8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a7ee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7eec: 0x2405238e  addiu       $a1, $zero, 0x238E
    ctx->pc = 0x1a7eecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9102));
    // 0x1a7ef0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a7ef0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a7ef4: 0xc053298  jal         func_14CA60
    ctx->pc = 0x1A7EF4u;
    SET_GPR_U32(ctx, 31, 0x1A7EFCu);
    ctx->pc = 0x1A7EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7EF4u;
    // 0x1a7ef8: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x1A7EF4u, 0x1A7EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7EFCu;
label_1a7efc:
    // 0x1a7efc: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x1A7EFCu;
    SET_GPR_U32(ctx, 31, 0x1A7F04u);
    ctx->pc = 0x1A7F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7EFCu;
    // 0x1a7f00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x1A7EFCu, 0x1A7F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7F04u;
label_1a7f04:
    // 0x1a7f04: 0xc050250  jal         func_140940
    ctx->pc = 0x1A7F04u;
    SET_GPR_U32(ctx, 31, 0x1A7F0Cu);
    ctx->pc = 0x1A7F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7F04u;
    // 0x1a7f08: 0x2404238e  addiu       $a0, $zero, 0x238E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9102));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1A7F04u, 0x1A7F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7F0Cu;
label_1a7f0c:
    // 0x1a7f0c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a7f0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7f10: 0x2785807c  addiu       $a1, $gp, -0x7F84
    ctx->pc = 0x1a7f10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934652));
    // 0x1a7f14: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a7f14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7f18: 0xc052b5c  jal         func_14AD70
    ctx->pc = 0x1A7F18u;
    SET_GPR_U32(ctx, 31, 0x1A7F20u);
    ctx->pc = 0x1A7F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7F18u;
    // 0x1a7f1c: 0x24070010  addiu       $a3, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14AD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14AD70u, 0x1A7F18u, 0x1A7F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7F20u;
label_1a7f20:
    // 0x1a7f20: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1a7f20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a7f24: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a7f24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a7f28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a7f28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a7f2c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a7f2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a7f30: 0x3e00008  jr          $ra
    ctx->pc = 0x1A7F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A7F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7F30u;
        // 0x1a7f34: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A7F30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A7F38u;
    // 0x1a7f38: 0x0  nop
    ctx->pc = 0x1a7f38u;
    // NOP
    // 0x1a7f3c: 0x0  nop
    ctx->pc = 0x1a7f3cu;
    // NOP
    ctx->pc = 0x1a7f40u;
}
