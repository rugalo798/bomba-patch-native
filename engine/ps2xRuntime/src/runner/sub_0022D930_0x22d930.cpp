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

// Function: sub_0022D930
// Address: 0x22d930 - 0x22dd70
void sub_0022D930_0x22d930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022D930_0x22d930");
#endif

    switch (ctx->pc) {
        case 0x22d958u: goto label_22d958;
        case 0x22d960u: goto label_22d960;
        case 0x22d98cu: goto label_22d98c;
        case 0x22d994u: goto label_22d994;
        case 0x22d9c0u: goto label_22d9c0;
        case 0x22d9c8u: goto label_22d9c8;
        case 0x22d9ccu: goto label_22d9cc;
        case 0x22d9d8u: goto label_22d9d8;
        case 0x22d9e8u: goto label_22d9e8;
        case 0x22da04u: goto label_22da04;
        case 0x22da0cu: goto label_22da0c;
        case 0x22da1cu: goto label_22da1c;
        case 0x22da3cu: goto label_22da3c;
        case 0x22da70u: goto label_22da70;
        case 0x22da8cu: goto label_22da8c;
        case 0x22da94u: goto label_22da94;
        case 0x22dadcu: goto label_22dadc;
        case 0x22dae4u: goto label_22dae4;
        case 0x22daf0u: goto label_22daf0;
        case 0x22db00u: goto label_22db00;
        case 0x22db18u: goto label_22db18;
        case 0x22db30u: goto label_22db30;
        case 0x22db4cu: goto label_22db4c;
        case 0x22db54u: goto label_22db54;
        case 0x22db7cu: goto label_22db7c;
        case 0x22db90u: goto label_22db90;
        case 0x22dbb0u: goto label_22dbb0;
        case 0x22dbbcu: goto label_22dbbc;
        case 0x22dbccu: goto label_22dbcc;
        case 0x22dc30u: goto label_22dc30;
        case 0x22dc44u: goto label_22dc44;
        case 0x22dc4cu: goto label_22dc4c;
        case 0x22dc5cu: goto label_22dc5c;
        case 0x22dc64u: goto label_22dc64;
        case 0x22dc74u: goto label_22dc74;
        case 0x22dc94u: goto label_22dc94;
        case 0x22dca4u: goto label_22dca4;
        case 0x22dcc0u: goto label_22dcc0;
        case 0x22dcccu: goto label_22dccc;
        case 0x22dce8u: goto label_22dce8;
        case 0x22dd00u: goto label_22dd00;
        case 0x22dd24u: goto label_22dd24;
        case 0x22dd38u: goto label_22dd38;
        case 0x22dd44u: goto label_22dd44;
        default: break;
    }

    ctx->pc = 0x22d930u;

label_22d930:
    // 0x22d930: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x22d930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x22d934: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x22d934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x22d938: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x22d938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x22d93c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x22d93cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x22d940: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22d940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22d944: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22d944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22d948: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22d948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22d94c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x22d94cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d950: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22D950u;
    SET_GPR_U32(ctx, 31, 0x22D958u);
    ctx->pc = 0x22D954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D950u;
    // 0x22d954: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22D950u, 0x22D958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D958u;
label_22d958:
    // 0x22d958: 0xc08a010  jal         func_228040
    ctx->pc = 0x22D958u;
    SET_GPR_U32(ctx, 31, 0x22D960u);
    ctx->pc = 0x22D95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D958u;
    // 0x22d95c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22D958u, 0x22D960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D960u;
label_22d960:
    // 0x22d960: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22d960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22d964: 0x5043003a  beql        $v0, $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x22D964u;
    {
        const bool branch_taken_0x22d964 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22d964) {
            ctx->pc = 0x22D968u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D964u;
            // 0x22d968: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22DA50u;
            goto label_22da50;
        }
    }
    ctx->pc = 0x22D96Cu;
    // 0x22d96c: 0x52400038  beql        $s2, $zero, . + 4 + (0x38 << 2)
    ctx->pc = 0x22D96Cu;
    {
        const bool branch_taken_0x22d96c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d96c) {
            ctx->pc = 0x22D970u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D96Cu;
            // 0x22d970: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22DA50u;
            goto label_22da50;
        }
    }
    ctx->pc = 0x22D974u;
    // 0x22d974: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x22d974u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x22d978: 0x28420014  slti        $v0, $v0, 0x14
    ctx->pc = 0x22d978u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x22d97c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x22D97Cu;
    {
        const bool branch_taken_0x22d97c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22d97c) {
            ctx->pc = 0x22D980u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D97Cu;
            // 0x22d980: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D98Cu;
            goto label_22d98c;
        }
    }
    ctx->pc = 0x22D984u;
    // 0x22d984: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x22D984u;
    {
        const bool branch_taken_0x22d984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D984u;
        // 0x22d988: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d984) {
            ctx->pc = 0x22DA50u;
            goto label_22da50;
        }
    }
    ctx->pc = 0x22D98Cu;
label_22d98c:
    // 0x22d98c: 0xc08b508  jal         func_22D420
    ctx->pc = 0x22D98Cu;
    SET_GPR_U32(ctx, 31, 0x22D994u);
    ctx->pc = 0x22D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D420u, 0x22D98Cu, 0x22D994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D994u;
label_22d994:
    // 0x22d994: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x22d994u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x22d998: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x22d998u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22d99c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x22d99cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x22d9a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22d9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22d9a4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x22d9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22d9a8: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x22d9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x22d9ac: 0x24524ab8  addiu       $s2, $v0, 0x4AB8
    ctx->pc = 0x22d9acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 19128));
    // 0x22d9b0: 0x90424ab8  lbu         $v0, 0x4AB8($v0)
    ctx->pc = 0x22d9b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19128)));
    // 0x22d9b4: 0x2102a  slt         $v0, $zero, $v0
    ctx->pc = 0x22d9b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x22d9b8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22D9B8u;
    {
        const bool branch_taken_0x22d9b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22D9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D9B8u;
        // 0x22d9bc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d9b8) {
            ctx->pc = 0x22D9C8u;
            goto label_22d9c8;
        }
    }
    ctx->pc = 0x22D9C0u;
label_22d9c0:
    // 0x22d9c0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x22D9C0u;
    {
        const bool branch_taken_0x22d9c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D9C0u;
        // 0x22d9c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d9c0) {
            ctx->pc = 0x22DA50u;
            goto label_22da50;
        }
    }
    ctx->pc = 0x22D9C8u;
label_22d9c8:
    // 0x22d9c8: 0x309300ff  andi        $s3, $a0, 0xFF
    ctx->pc = 0x22d9c8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_22d9cc:
    // 0x22d9cc: 0x327400ff  andi        $s4, $s3, 0xFF
    ctx->pc = 0x22d9ccu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x22d9d0: 0xc088364  jal         func_220D90
    ctx->pc = 0x22D9D0u;
    SET_GPR_U32(ctx, 31, 0x22D9D8u);
    ctx->pc = 0x22D9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D9D0u;
    // 0x22d9d4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220D90u, 0x22D9D0u, 0x22D9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D9D8u;
label_22d9d8:
    // 0x22d9d8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x22d9d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22d9dc: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x22d9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x22d9e0: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x22D9E0u;
    {
        const bool branch_taken_0x22d9e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22d9e0) {
            ctx->pc = 0x22D9E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D9E0u;
            // 0x22d9e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22DA04u;
            goto label_22da04;
        }
    }
    ctx->pc = 0x22D9E8u;
label_22d9e8:
    // 0x22d9e8: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x22d9e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x22d9ec: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x22d9ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x22d9f0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x22d9f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x22d9f4: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x22D9F4u;
    {
        const bool branch_taken_0x22d9f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22D9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D9F4u;
        // 0x22d9f8: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d9f4) {
            ctx->pc = 0x22D9CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22d9cc;
        }
    }
    ctx->pc = 0x22D9FCu;
    // 0x22d9fc: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x22D9FCu;
    {
        const bool branch_taken_0x22d9fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d9fc) {
            ctx->pc = 0x22D9C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22d9c0;
        }
    }
    ctx->pc = 0x22DA04u;
label_22da04:
    // 0x22da04: 0xc08ace4  jal         func_22B390
    ctx->pc = 0x22DA04u;
    SET_GPR_U32(ctx, 31, 0x22DA0Cu);
    ctx->pc = 0x22DA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DA04u;
    // 0x22da08: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22B390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B390u, 0x22DA04u, 0x22DA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DA0Cu;
label_22da0c:
    // 0x22da0c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x22da0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22da10: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x22da10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22da14: 0xc08ab38  jal         func_22ACE0
    ctx->pc = 0x22DA14u;
    SET_GPR_U32(ctx, 31, 0x22DA1Cu);
    ctx->pc = 0x22DA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DA14u;
    // 0x22da18: 0x305400ff  andi        $s4, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x22ACE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22ACE0u, 0x22DA14u, 0x22DA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DA1Cu;
label_22da1c:
    // 0x22da1c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x22DA1Cu;
    {
        const bool branch_taken_0x22da1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22da1c) {
            ctx->pc = 0x22D9E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22d9e8;
        }
    }
    ctx->pc = 0x22DA24u;
    // 0x22da24: 0x328300ff  andi        $v1, $s4, 0xFF
    ctx->pc = 0x22da24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x22da28: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x22da28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x22da2c: 0x1062ffee  beq         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x22DA2Cu;
    {
        const bool branch_taken_0x22da2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22da2c) {
            ctx->pc = 0x22D9E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22d9e8;
        }
    }
    ctx->pc = 0x22DA34u;
    // 0x22da34: 0xc088364  jal         func_220D90
    ctx->pc = 0x22DA34u;
    SET_GPR_U32(ctx, 31, 0x22DA3Cu);
    ctx->pc = 0x22DA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DA34u;
    // 0x22da38: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220D90u, 0x22DA34u, 0x22DA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DA3Cu;
label_22da3c:
    // 0x22da3c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x22da3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22da40: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x22da40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x22da44: 0x1062ffe8  beq         $v1, $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x22DA44u;
    {
        const bool branch_taken_0x22da44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22da44) {
            ctx->pc = 0x22D9E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22d9e8;
        }
    }
    ctx->pc = 0x22DA4Cu;
    // 0x22da4c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x22da4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22da50:
    // 0x22da50: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x22da50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22da54: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x22da54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22da58: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x22da58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22da5c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22da5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22da60: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22da60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22da64: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22da64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22da68: 0x3e00008  jr          $ra
    ctx->pc = 0x22DA68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22DA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DA68u;
        // 0x22da6c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DA68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22DA70u;
label_22da70:
    // 0x22da70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x22da70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x22da74: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x22da74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x22da78: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22da78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22da7c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22da7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22da80: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x22da80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22da84: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22DA84u;
    SET_GPR_U32(ctx, 31, 0x22DA8Cu);
    ctx->pc = 0x22DA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DA84u;
    // 0x22da88: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22DA84u, 0x22DA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DA8Cu;
label_22da8c:
    // 0x22da8c: 0xc08a010  jal         func_228040
    ctx->pc = 0x22DA8Cu;
    SET_GPR_U32(ctx, 31, 0x22DA94u);
    ctx->pc = 0x22DA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DA8Cu;
    // 0x22da90: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22DA8Cu, 0x22DA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DA94u;
label_22da94:
    // 0x22da94: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x22da94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22da98: 0x5044001f  beql        $v0, $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x22DA98u;
    {
        const bool branch_taken_0x22da98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x22da98) {
            ctx->pc = 0x22DA9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22DA98u;
            // 0x22da9c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22DB18u;
            goto label_22db18;
        }
    }
    ctx->pc = 0x22DAA0u;
    // 0x22daa0: 0x5200001d  beql        $s0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x22DAA0u;
    {
        const bool branch_taken_0x22daa0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x22daa0) {
            ctx->pc = 0x22DAA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22DAA0u;
            // 0x22daa4: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22DB18u;
            goto label_22db18;
        }
    }
    ctx->pc = 0x22DAA8u;
    // 0x22daa8: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x22daa8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x22daac: 0x28610014  slti        $at, $v1, 0x14
    ctx->pc = 0x22daacu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x22dab0: 0x50200019  beql        $at, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x22DAB0u;
    {
        const bool branch_taken_0x22dab0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22dab0) {
            ctx->pc = 0x22DAB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22DAB0u;
            // 0x22dab4: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22DB18u;
            goto label_22db18;
        }
    }
    ctx->pc = 0x22DAB8u;
    // 0x22dab8: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x22dab8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x22dabc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22dabcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22dac0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x22dac0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22dac4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x22dac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x22dac8: 0x24504aba  addiu       $s0, $v0, 0x4ABA
    ctx->pc = 0x22dac8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 19130));
    // 0x22dacc: 0x90424aba  lbu         $v0, 0x4ABA($v0)
    ctx->pc = 0x22daccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19130)));
    // 0x22dad0: 0x2102a  slt         $v0, $zero, $v0
    ctx->pc = 0x22dad0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x22dad4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22DAD4u;
    {
        const bool branch_taken_0x22dad4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22DAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DAD4u;
        // 0x22dad8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22dad4) {
            ctx->pc = 0x22DAE4u;
            goto label_22dae4;
        }
    }
    ctx->pc = 0x22DADCu;
label_22dadc:
    // 0x22dadc: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x22DADCu;
    {
        const bool branch_taken_0x22dadc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22DAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DADCu;
        // 0x22dae0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22dadc) {
            ctx->pc = 0x22DB18u;
            goto label_22db18;
        }
    }
    ctx->pc = 0x22DAE4u;
label_22dae4:
    // 0x22dae4: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x22dae4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x22dae8: 0xc08b64c  jal         func_22D930
    ctx->pc = 0x22DAE8u;
    SET_GPR_U32(ctx, 31, 0x22DAF0u);
    ctx->pc = 0x22DAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DAE8u;
    // 0x22daec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22D930u;
    goto label_22d930;
    ctx->pc = 0x22DAF0u;
label_22daf0:
    // 0x22daf0: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x22DAF0u;
    {
        const bool branch_taken_0x22daf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22daf0) {
            ctx->pc = 0x22DAF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22DAF0u;
            // 0x22daf4: 0x92020000  lbu         $v0, 0x0($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22DB00u;
            goto label_22db00;
        }
    }
    ctx->pc = 0x22DAF8u;
    // 0x22daf8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x22DAF8u;
    {
        const bool branch_taken_0x22daf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22DAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DAF8u;
        // 0x22dafc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22daf8) {
            ctx->pc = 0x22DB18u;
            goto label_22db18;
        }
    }
    ctx->pc = 0x22DB00u;
label_22db00:
    // 0x22db00: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x22db00u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x22db04: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x22db04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x22db08: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x22DB08u;
    {
        const bool branch_taken_0x22db08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22db08) {
            ctx->pc = 0x22DAE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22dae4;
        }
    }
    ctx->pc = 0x22DB10u;
    // 0x22db10: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x22DB10u;
    {
        const bool branch_taken_0x22db10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22db10) {
            ctx->pc = 0x22DADCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22dadc;
        }
    }
    ctx->pc = 0x22DB18u;
label_22db18:
    // 0x22db18: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x22db18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22db1c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22db1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22db20: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22db20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22db24: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22db24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22db28: 0x3e00008  jr          $ra
    ctx->pc = 0x22DB28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22DB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DB28u;
        // 0x22db2c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DB28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22DB30u;
label_22db30:
    // 0x22db30: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x22db30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x22db34: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x22db34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x22db38: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x22db38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x22db3c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22db3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22db40: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22db40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22db44: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22DB44u;
    SET_GPR_U32(ctx, 31, 0x22DB4Cu);
    ctx->pc = 0x22DB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DB44u;
    // 0x22db48: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22DB44u, 0x22DB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DB4Cu;
label_22db4c:
    // 0x22db4c: 0xc08a010  jal         func_228040
    ctx->pc = 0x22DB4Cu;
    SET_GPR_U32(ctx, 31, 0x22DB54u);
    ctx->pc = 0x22DB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DB4Cu;
    // 0x22db50: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22DB4Cu, 0x22DB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DB54u;
label_22db54:
    // 0x22db54: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22db54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22db58: 0x50430023  beql        $v0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x22DB58u;
    {
        const bool branch_taken_0x22db58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22db58) {
            ctx->pc = 0x22DB5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22DB58u;
            // 0x22db5c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22DBE8u;
            goto label_22dbe8;
        }
    }
    ctx->pc = 0x22DB60u;
    // 0x22db60: 0x52200021  beql        $s1, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x22DB60u;
    {
        const bool branch_taken_0x22db60 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x22db60) {
            ctx->pc = 0x22DB64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22DB60u;
            // 0x22db64: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22DBE8u;
            goto label_22dbe8;
        }
    }
    ctx->pc = 0x22DB68u;
    // 0x22db68: 0x92221363  lbu         $v0, 0x1363($s1)
    ctx->pc = 0x22db68u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4963)));
    // 0x22db6c: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x22db6cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x22db70: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x22DB70u;
    {
        const bool branch_taken_0x22db70 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x22DB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DB70u;
        // 0x22db74: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22db70) {
            ctx->pc = 0x22DBA8u;
            goto label_22dba8;
        }
    }
    ctx->pc = 0x22DB78u;
    // 0x22db78: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x22db78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_22db7c:
    // 0x22db7c: 0x92024aba  lbu         $v0, 0x4ABA($s0)
    ctx->pc = 0x22db7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 19130)));
    // 0x22db80: 0x2102a  slt         $v0, $zero, $v0
    ctx->pc = 0x22db80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x22db84: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x22DB84u;
    {
        const bool branch_taken_0x22db84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22DB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DB84u;
        // 0x22db88: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22db84) {
            ctx->pc = 0x22DBB0u;
            goto label_22dbb0;
        }
    }
    ctx->pc = 0x22DB8Cu;
    // 0x22db8c: 0x0  nop
    ctx->pc = 0x22db8cu;
    // NOP
label_22db90:
    // 0x22db90: 0x92221363  lbu         $v0, 0x1363($s1)
    ctx->pc = 0x22db90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4963)));
    // 0x22db94: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x22db94u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x22db98: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x22db98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x22db9c: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x22DB9Cu;
    {
        const bool branch_taken_0x22db9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22DBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DB9Cu;
        // 0x22dba0: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22db9c) {
            ctx->pc = 0x22DB7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22db7c;
        }
    }
    ctx->pc = 0x22DBA4u;
    // 0x22dba4: 0x0  nop
    ctx->pc = 0x22dba4u;
    // NOP
label_22dba8:
    // 0x22dba8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x22DBA8u;
    {
        const bool branch_taken_0x22dba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22DBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DBA8u;
        // 0x22dbac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22dba8) {
            ctx->pc = 0x22DBE8u;
            goto label_22dbe8;
        }
    }
    ctx->pc = 0x22DBB0u;
label_22dbb0:
    // 0x22dbb0: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x22dbb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x22dbb4: 0xc08b64c  jal         func_22D930
    ctx->pc = 0x22DBB4u;
    SET_GPR_U32(ctx, 31, 0x22DBBCu);
    ctx->pc = 0x22DBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DBB4u;
    // 0x22dbb8: 0x326500ff  andi        $a1, $s3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x22D930u;
    goto label_22d930;
    ctx->pc = 0x22DBBCu;
label_22dbbc:
    // 0x22dbbc: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x22DBBCu;
    {
        const bool branch_taken_0x22dbbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22dbbc) {
            ctx->pc = 0x22DBC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22DBBCu;
            // 0x22dbc0: 0x92024aba  lbu         $v0, 0x4ABA($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 19130)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22DBCCu;
            goto label_22dbcc;
        }
    }
    ctx->pc = 0x22DBC4u;
    // 0x22dbc4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x22DBC4u;
    {
        const bool branch_taken_0x22dbc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22DBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DBC4u;
        // 0x22dbc8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22dbc4) {
            ctx->pc = 0x22DBE8u;
            goto label_22dbe8;
        }
    }
    ctx->pc = 0x22DBCCu;
label_22dbcc:
    // 0x22dbcc: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x22dbccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x22dbd0: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x22dbd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x22dbd4: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x22DBD4u;
    {
        const bool branch_taken_0x22dbd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22dbd4) {
            ctx->pc = 0x22DBB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22dbb0;
        }
    }
    ctx->pc = 0x22DBDCu;
    // 0x22dbdc: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x22DBDCu;
    {
        const bool branch_taken_0x22dbdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22dbdc) {
            ctx->pc = 0x22DB90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22db90;
        }
    }
    ctx->pc = 0x22DBE4u;
    // 0x22dbe4: 0x0  nop
    ctx->pc = 0x22dbe4u;
    // NOP
label_22dbe8:
    // 0x22dbe8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x22dbe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22dbec: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x22dbecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22dbf0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22dbf0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22dbf4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22dbf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22dbf8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22dbf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22dbfc: 0x3e00008  jr          $ra
    ctx->pc = 0x22DBFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22DC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DBFCu;
        // 0x22dc00: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DBFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22DC04u;
    // 0x22dc04: 0x0  nop
    ctx->pc = 0x22dc04u;
    // NOP
    // 0x22dc08: 0x0  nop
    ctx->pc = 0x22dc08u;
    // NOP
    // 0x22dc0c: 0x0  nop
    ctx->pc = 0x22dc0cu;
    // NOP
    // 0x22dc10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x22dc10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x22dc14: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x22dc14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x22dc18: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22dc18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22dc1c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22dc1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22dc20: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22dc20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22dc24: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22dc24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22dc28: 0xc08a010  jal         func_228040
    ctx->pc = 0x22DC28u;
    SET_GPR_U32(ctx, 31, 0x22DC30u);
    ctx->pc = 0x22DC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DC28u;
    // 0x22dc2c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22DC28u, 0x22DC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DC30u;
label_22dc30:
    // 0x22dc30: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22dc30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22dc34: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22DC34u;
    {
        const bool branch_taken_0x22dc34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22dc34) {
            ctx->pc = 0x22DC44u;
            goto label_22dc44;
        }
    }
    ctx->pc = 0x22DC3Cu;
    // 0x22dc3c: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x22DC3Cu;
    {
        const bool branch_taken_0x22dc3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22DC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DC3Cu;
        // 0x22dc40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22dc3c) {
            ctx->pc = 0x22DCE8u;
            goto label_22dce8;
        }
    }
    ctx->pc = 0x22DC44u;
label_22dc44:
    // 0x22dc44: 0xc08a010  jal         func_228040
    ctx->pc = 0x22DC44u;
    SET_GPR_U32(ctx, 31, 0x22DC4Cu);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22DC44u, 0x22DC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DC4Cu;
label_22dc4c:
    // 0x22dc4c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22dc4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22dc50: 0x14430010  bne         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x22DC50u;
    {
        const bool branch_taken_0x22dc50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22dc50) {
            ctx->pc = 0x22DC94u;
            goto label_22dc94;
        }
    }
    ctx->pc = 0x22DC58u;
    // 0x22dc58: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x22dc58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22dc5c:
    // 0x22dc5c: 0xc08a010  jal         func_228040
    ctx->pc = 0x22DC5Cu;
    SET_GPR_U32(ctx, 31, 0x22DC64u);
    ctx->pc = 0x22DC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DC5Cu;
    // 0x22dc60: 0x305200ff  andi        $s2, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22DC5Cu, 0x22DC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DC64u;
label_22dc64:
    // 0x22dc64: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x22dc64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22dc68: 0x14460015  bne         $v0, $a2, . + 4 + (0x15 << 2)
    ctx->pc = 0x22DC68u;
    {
        const bool branch_taken_0x22dc68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x22dc68) {
            ctx->pc = 0x22DCC0u;
            goto label_22dcc0;
        }
    }
    ctx->pc = 0x22DC70u;
    // 0x22dc70: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x22dc70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22dc74:
    // 0x22dc74: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x22dc74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x22dc78: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22dc78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22dc7c: 0x284300fe  slti        $v1, $v0, 0xFE
    ctx->pc = 0x22dc7cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)254) ? 1 : 0);
    // 0x22dc80: 0x14600019  bnez        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x22DC80u;
    {
        const bool branch_taken_0x22dc80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x22dc80) {
            ctx->pc = 0x22DCE8u;
            goto label_22dce8;
        }
    }
    ctx->pc = 0x22DC88u;
    // 0x22dc88: 0x640200fe  daddiu      $v0, $zero, 0xFE
    ctx->pc = 0x22dc88u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)254);
    // 0x22dc8c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x22DC8Cu;
    {
        const bool branch_taken_0x22dc8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22DC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DC8Cu;
        // 0x22dc90: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22dc8c) {
            ctx->pc = 0x22DCECu;
            goto label_22dcec;
        }
    }
    ctx->pc = 0x22DC94u;
label_22dc94:
    // 0x22dc94: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x22dc94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22dc98: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x22dc98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22dc9c: 0xc08aee0  jal         func_22BB80
    ctx->pc = 0x22DC9Cu;
    SET_GPR_U32(ctx, 31, 0x22DCA4u);
    ctx->pc = 0x22DCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DC9Cu;
    // 0x22dca0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22BB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BB80u, 0x22DC9Cu, 0x22DCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DCA4u;
label_22dca4:
    // 0x22dca4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x22dca4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22dca8: 0x28620063  slti        $v0, $v1, 0x63
    ctx->pc = 0x22dca8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)99) ? 1 : 0);
    // 0x22dcac: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x22DCACu;
    {
        const bool branch_taken_0x22dcac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22dcac) {
            ctx->pc = 0x22DCB8u;
            goto label_22dcb8;
        }
    }
    ctx->pc = 0x22DCB4u;
    // 0x22dcb4: 0x64030063  daddiu      $v1, $zero, 0x63
    ctx->pc = 0x22dcb4u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)99);
label_22dcb8:
    // 0x22dcb8: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x22DCB8u;
    {
        const bool branch_taken_0x22dcb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22DCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DCB8u;
        // 0x22dcbc: 0x306200ff  andi        $v0, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22dcb8) {
            ctx->pc = 0x22DC5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22dc5c;
        }
    }
    ctx->pc = 0x22DCC0u;
label_22dcc0:
    // 0x22dcc0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x22dcc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22dcc4: 0xc08aee0  jal         func_22BB80
    ctx->pc = 0x22DCC4u;
    SET_GPR_U32(ctx, 31, 0x22DCCCu);
    ctx->pc = 0x22DCC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DCC4u;
    // 0x22dcc8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22BB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BB80u, 0x22DCC4u, 0x22DCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DCCCu;
label_22dccc:
    // 0x22dccc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x22dcccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22dcd0: 0x28620063  slti        $v0, $v1, 0x63
    ctx->pc = 0x22dcd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)99) ? 1 : 0);
    // 0x22dcd4: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x22DCD4u;
    {
        const bool branch_taken_0x22dcd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22dcd4) {
            ctx->pc = 0x22DCE0u;
            goto label_22dce0;
        }
    }
    ctx->pc = 0x22DCDCu;
    // 0x22dcdc: 0x64030063  daddiu      $v1, $zero, 0x63
    ctx->pc = 0x22dcdcu;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)99);
label_22dce0:
    // 0x22dce0: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x22DCE0u;
    {
        const bool branch_taken_0x22dce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22DCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DCE0u;
        // 0x22dce4: 0x306200ff  andi        $v0, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22dce0) {
            ctx->pc = 0x22DC74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22dc74;
        }
    }
    ctx->pc = 0x22DCE8u;
label_22dce8:
    // 0x22dce8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x22dce8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_22dcec:
    // 0x22dcec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22dcecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22dcf0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22dcf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22dcf4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22dcf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22dcf8: 0x3e00008  jr          $ra
    ctx->pc = 0x22DCF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22DCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DCF8u;
        // 0x22dcfc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DCF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22DD00u;
label_22dd00:
    // 0x22dd00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x22dd00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x22dd04: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x22dd04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x22dd08: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22dd08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22dd0c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22dd0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22dd10: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x22dd10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22dd14: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22dd14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22dd18: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x22dd18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22dd1c: 0xc08a010  jal         func_228040
    ctx->pc = 0x22DD1Cu;
    SET_GPR_U32(ctx, 31, 0x22DD24u);
    ctx->pc = 0x22DD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DD1Cu;
    // 0x22dd20: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22DD1Cu, 0x22DD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DD24u;
label_22dd24:
    // 0x22dd24: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22dd24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22dd28: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22DD28u;
    {
        const bool branch_taken_0x22dd28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22dd28) {
            ctx->pc = 0x22DD2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22DD28u;
            // 0x22dd2c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22DD38u;
            goto label_22dd38;
        }
    }
    ctx->pc = 0x22DD30u;
    // 0x22dd30: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x22DD30u;
    {
        const bool branch_taken_0x22dd30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22DD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DD30u;
        // 0x22dd34: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22dd30) {
            ctx->pc = 0x22DD58u;
            goto label_22dd58;
        }
    }
    ctx->pc = 0x22DD38u;
label_22dd38:
    // 0x22dd38: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x22dd38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22dd3c: 0xc08aee0  jal         func_22BB80
    ctx->pc = 0x22DD3Cu;
    SET_GPR_U32(ctx, 31, 0x22DD44u);
    ctx->pc = 0x22DD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DD3Cu;
    // 0x22dd40: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22BB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BB80u, 0x22DD3Cu, 0x22DD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DD44u;
label_22dd44:
    // 0x22dd44: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x22dd44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22dd48: 0x28430063  slti        $v1, $v0, 0x63
    ctx->pc = 0x22dd48u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)99) ? 1 : 0);
    // 0x22dd4c: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x22DD4Cu;
    {
        const bool branch_taken_0x22dd4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x22dd4c) {
            ctx->pc = 0x22DD58u;
            goto label_22dd58;
        }
    }
    ctx->pc = 0x22DD54u;
    // 0x22dd54: 0x64020063  daddiu      $v0, $zero, 0x63
    ctx->pc = 0x22dd54u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)99);
label_22dd58:
    // 0x22dd58: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x22dd58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22dd5c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22dd5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22dd60: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22dd60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22dd64: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22dd64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22dd68: 0x3e00008  jr          $ra
    ctx->pc = 0x22DD68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22DD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DD68u;
        // 0x22dd6c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DD68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22DD70u;
}
