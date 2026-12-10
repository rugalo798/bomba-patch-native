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

// Function: sub_00266FF0
// Address: 0x266ff0 - 0x2671e0
void sub_00266FF0_0x266ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00266FF0_0x266ff0");
#endif

    switch (ctx->pc) {
        case 0x267008u: goto label_267008;
        case 0x267040u: goto label_267040;
        case 0x26708cu: goto label_26708c;
        case 0x2670a0u: goto label_2670a0;
        case 0x2670b0u: goto label_2670b0;
        case 0x2670b8u: goto label_2670b8;
        case 0x2670ccu: goto label_2670cc;
        case 0x2670d8u: goto label_2670d8;
        case 0x2670e0u: goto label_2670e0;
        case 0x2670e8u: goto label_2670e8;
        case 0x2670f8u: goto label_2670f8;
        case 0x267100u: goto label_267100;
        case 0x267118u: goto label_267118;
        case 0x267120u: goto label_267120;
        case 0x267130u: goto label_267130;
        case 0x267174u: goto label_267174;
        case 0x26717cu: goto label_26717c;
        case 0x267184u: goto label_267184;
        case 0x26718cu: goto label_26718c;
        case 0x267194u: goto label_267194;
        case 0x26719cu: goto label_26719c;
        case 0x2671a4u: goto label_2671a4;
        case 0x2671acu: goto label_2671ac;
        case 0x2671b4u: goto label_2671b4;
        case 0x2671bcu: goto label_2671bc;
        case 0x2671c4u: goto label_2671c4;
        default: break;
    }

    ctx->pc = 0x266ff0u;

    // 0x266ff0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x266ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x266ff4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x266ff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266ff8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x266ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x266ffc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x266ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x267000: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x267000u;
    SET_GPR_U32(ctx, 31, 0x267008u);
    ctx->pc = 0x267004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267000u;
    // 0x267004: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x267000u, 0x267008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267008u;
label_267008:
    // 0x267008: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x267008u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x26700c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x26700cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x267010: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x267010u;
    {
        const bool branch_taken_0x267010 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x267010) {
            ctx->pc = 0x267040u;
            goto label_267040;
        }
    }
    ctx->pc = 0x267018u;
    // 0x267018: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x267018u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x26701c: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x26701Cu;
    {
        const bool branch_taken_0x26701c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x26701c) {
            ctx->pc = 0x267040u;
            goto label_267040;
        }
    }
    ctx->pc = 0x267024u;
    // 0x267024: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x267024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x267028: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x267028u;
    {
        const bool branch_taken_0x267028 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x267028) {
            ctx->pc = 0x267040u;
            goto label_267040;
        }
    }
    ctx->pc = 0x267030u;
    // 0x267030: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x267030u;
    {
        const bool branch_taken_0x267030 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x267030) {
            ctx->pc = 0x267040u;
            goto label_267040;
        }
    }
    ctx->pc = 0x267038u;
    // 0x267038: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x267038u;
    {
        const bool branch_taken_0x267038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x267038) {
            ctx->pc = 0x267050u;
            goto label_267050;
        }
    }
    ctx->pc = 0x267040u;
label_267040:
    // 0x267040: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x267040u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x267044: 0x906317d9  lbu         $v1, 0x17D9($v1)
    ctx->pc = 0x267044u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5717D9u));
    // 0x267048: 0x1c60005e  bgtz        $v1, . + 4 + (0x5E << 2)
    ctx->pc = 0x267048u;
    {
        const bool branch_taken_0x267048 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x267048) {
            ctx->pc = 0x2671C4u;
            goto label_2671c4;
        }
    }
    ctx->pc = 0x267050u;
label_267050:
    // 0x267050: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x267050u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x267054: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x267054u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x267058: 0x8c4517c4  lw          $a1, 0x17C4($v0)
    ctx->pc = 0x267058u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x5717C4u));
    // 0x26705c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x26705cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x267060: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x267060u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x267064: 0x90441912  lbu         $a0, 0x1912($v0)
    ctx->pc = 0x267064u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571912u));
    // 0x267068: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x267068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26706c: 0x14820010  bne         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x26706Cu;
    {
        const bool branch_taken_0x26706c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x267070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26706Cu;
        // 0x267070: 0xac6517c4  sw          $a1, 0x17C4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 6084), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26706c) {
            ctx->pc = 0x2670B0u;
            goto label_2670b0;
        }
    }
    ctx->pc = 0x267074u;
    // 0x267074: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x267074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x267078: 0x804217b5  lb          $v0, 0x17B5($v0)
    ctx->pc = 0x267078u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x5717B5u));
    // 0x26707c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x26707Cu;
    {
        const bool branch_taken_0x26707c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x26707c) {
            ctx->pc = 0x2670B0u;
            goto label_2670b0;
        }
    }
    ctx->pc = 0x267084u;
    // 0x267084: 0xc262228  jal         func_9888A0
    ctx->pc = 0x267084u;
    SET_GPR_U32(ctx, 31, 0x26708Cu);
    ctx->pc = 0x9888A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9888A0u, 0x267084u, 0x26708Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26708Cu;
label_26708c:
    // 0x26708c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x26708cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x267090: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x267090u;
    {
        const bool branch_taken_0x267090 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x267090) {
            ctx->pc = 0x2670B0u;
            goto label_2670b0;
        }
    }
    ctx->pc = 0x267098u;
    // 0x267098: 0xc2e4e9c  jal         func_B93A70
    ctx->pc = 0x267098u;
    SET_GPR_U32(ctx, 31, 0x2670A0u);
    ctx->pc = 0xB93A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB93A70u, 0x267098u, 0x2670A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2670A0u;
label_2670a0:
    // 0x2670a0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2670A0u;
    {
        const bool branch_taken_0x2670a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2670a0) {
            ctx->pc = 0x2670B0u;
            goto label_2670b0;
        }
    }
    ctx->pc = 0x2670A8u;
    // 0x2670a8: 0xc09986c  jal         func_2661B0
    ctx->pc = 0x2670A8u;
    SET_GPR_U32(ctx, 31, 0x2670B0u);
    ctx->pc = 0x2661B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2661B0u, 0x2670A8u, 0x2670B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2670B0u;
label_2670b0:
    // 0x2670b0: 0xc262228  jal         func_9888A0
    ctx->pc = 0x2670B0u;
    SET_GPR_U32(ctx, 31, 0x2670B8u);
    ctx->pc = 0x9888A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9888A0u, 0x2670B0u, 0x2670B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2670B8u;
label_2670b8:
    // 0x2670b8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2670b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2670bc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2670BCu;
    {
        const bool branch_taken_0x2670bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2670bc) {
            ctx->pc = 0x2670D0u;
            goto label_2670d0;
        }
    }
    ctx->pc = 0x2670C4u;
    // 0x2670c4: 0xc25df6c  jal         func_977DB0
    ctx->pc = 0x2670C4u;
    SET_GPR_U32(ctx, 31, 0x2670CCu);
    ctx->pc = 0x977DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x977DB0u, 0x2670C4u, 0x2670CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2670CCu;
label_2670cc:
    // 0x2670cc: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2670ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2670d0:
    // 0x2670d0: 0xc25ce60  jal         func_973980
    ctx->pc = 0x2670D0u;
    SET_GPR_U32(ctx, 31, 0x2670D8u);
    ctx->pc = 0x973980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x973980u, 0x2670D0u, 0x2670D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2670D8u;
label_2670d8:
    // 0x2670d8: 0xc262084  jal         func_988210
    ctx->pc = 0x2670D8u;
    SET_GPR_U32(ctx, 31, 0x2670E0u);
    ctx->pc = 0x988210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988210u, 0x2670D8u, 0x2670E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2670E0u;
label_2670e0:
    // 0x2670e0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2670E0u;
    {
        const bool branch_taken_0x2670e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2670e0) {
            ctx->pc = 0x267118u;
            goto label_267118;
        }
    }
    ctx->pc = 0x2670E8u;
label_2670e8:
    // 0x2670e8: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2670E8u;
    {
        const bool branch_taken_0x2670e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2670e8) {
            ctx->pc = 0x2670F8u;
            goto label_2670f8;
        }
    }
    ctx->pc = 0x2670F0u;
    // 0x2670f0: 0xc25df2c  jal         func_977CB0
    ctx->pc = 0x2670F0u;
    SET_GPR_U32(ctx, 31, 0x2670F8u);
    ctx->pc = 0x977CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x977CB0u, 0x2670F0u, 0x2670F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2670F8u;
label_2670f8:
    // 0x2670f8: 0xc25def0  jal         func_977BC0
    ctx->pc = 0x2670F8u;
    SET_GPR_U32(ctx, 31, 0x267100u);
    ctx->pc = 0x977BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x977BC0u, 0x2670F8u, 0x267100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267100u;
label_267100:
    // 0x267100: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x267100u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x267104: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x267104u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x267108: 0x908417d9  lbu         $a0, 0x17D9($a0)
    ctx->pc = 0x267108u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5717D9u));
    // 0x26710c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x26710cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x267110: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x267110u;
    {
        const bool branch_taken_0x267110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x267114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267110u;
        // 0x267114: 0xa06417d9  sb          $a0, 0x17D9($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 6105), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267110) {
            ctx->pc = 0x2671C4u;
            goto label_2671c4;
        }
    }
    ctx->pc = 0x267118u;
label_267118:
    // 0x267118: 0xc2e4e8c  jal         func_B93A30
    ctx->pc = 0x267118u;
    SET_GPR_U32(ctx, 31, 0x267120u);
    ctx->pc = 0xB93A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB93A30u, 0x267118u, 0x267120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267120u;
label_267120:
    // 0x267120: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x267120u;
    {
        const bool branch_taken_0x267120 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x267120) {
            ctx->pc = 0x2670E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2670e8;
        }
    }
    ctx->pc = 0x267128u;
    // 0x267128: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x267128u;
    SET_GPR_U32(ctx, 31, 0x267130u);
    ctx->pc = 0x26712Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267128u;
    // 0x26712c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x267128u, 0x267130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267130u;
label_267130:
    // 0x267130: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x267130u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x267134: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x267134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x267138: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x267138u;
    {
        const bool branch_taken_0x267138 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x267138) {
            ctx->pc = 0x2671B4u;
            goto label_2671b4;
        }
    }
    ctx->pc = 0x267140u;
    // 0x267140: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x267140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x267144: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x267144u;
    {
        const bool branch_taken_0x267144 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x267144) {
            ctx->pc = 0x2671A4u;
            goto label_2671a4;
        }
    }
    ctx->pc = 0x26714Cu;
    // 0x26714c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x26714cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x267150: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x267150u;
    {
        const bool branch_taken_0x267150 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x267150) {
            ctx->pc = 0x267194u;
            goto label_267194;
        }
    }
    ctx->pc = 0x267158u;
    // 0x267158: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x267158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26715c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x26715Cu;
    {
        const bool branch_taken_0x26715c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x26715c) {
            ctx->pc = 0x267184u;
            goto label_267184;
        }
    }
    ctx->pc = 0x267164u;
    // 0x267164: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x267164u;
    {
        const bool branch_taken_0x267164 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x267164) {
            ctx->pc = 0x267174u;
            goto label_267174;
        }
    }
    ctx->pc = 0x26716Cu;
    // 0x26716c: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x26716Cu;
    {
        const bool branch_taken_0x26716c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x26716c) {
            ctx->pc = 0x2670E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2670e8;
        }
    }
    ctx->pc = 0x267174u;
label_267174:
    // 0x267174: 0xc099b90  jal         func_266E40
    ctx->pc = 0x267174u;
    SET_GPR_U32(ctx, 31, 0x26717Cu);
    ctx->pc = 0x266E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266E40u, 0x267174u, 0x26717Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26717Cu;
label_26717c:
    // 0x26717c: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x26717Cu;
    {
        const bool branch_taken_0x26717c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x26717c) {
            ctx->pc = 0x2670E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2670e8;
        }
    }
    ctx->pc = 0x267184u;
label_267184:
    // 0x267184: 0xc099ae4  jal         func_266B90
    ctx->pc = 0x267184u;
    SET_GPR_U32(ctx, 31, 0x26718Cu);
    ctx->pc = 0x266B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266B90u, 0x267184u, 0x26718Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26718Cu;
label_26718c:
    // 0x26718c: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x26718Cu;
    {
        const bool branch_taken_0x26718c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x26718c) {
            ctx->pc = 0x2670E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2670e8;
        }
    }
    ctx->pc = 0x267194u;
label_267194:
    // 0x267194: 0xc099a5c  jal         func_266970
    ctx->pc = 0x267194u;
    SET_GPR_U32(ctx, 31, 0x26719Cu);
    ctx->pc = 0x266970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266970u, 0x267194u, 0x26719Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26719Cu;
label_26719c:
    // 0x26719c: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x26719Cu;
    {
        const bool branch_taken_0x26719c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x26719c) {
            ctx->pc = 0x2670E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2670e8;
        }
    }
    ctx->pc = 0x2671A4u;
label_2671a4:
    // 0x2671a4: 0xc0999e4  jal         func_266790
    ctx->pc = 0x2671A4u;
    SET_GPR_U32(ctx, 31, 0x2671ACu);
    ctx->pc = 0x266790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266790u, 0x2671A4u, 0x2671ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2671ACu;
label_2671ac:
    // 0x2671ac: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x2671ACu;
    {
        const bool branch_taken_0x2671ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2671ac) {
            ctx->pc = 0x2670E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2670e8;
        }
    }
    ctx->pc = 0x2671B4u;
label_2671b4:
    // 0x2671b4: 0xc099964  jal         func_266590
    ctx->pc = 0x2671B4u;
    SET_GPR_U32(ctx, 31, 0x2671BCu);
    ctx->pc = 0x266590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266590u, 0x2671B4u, 0x2671BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2671BCu;
label_2671bc:
    // 0x2671bc: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x2671BCu;
    {
        const bool branch_taken_0x2671bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2671bc) {
            ctx->pc = 0x2670E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2670e8;
        }
    }
    ctx->pc = 0x2671C4u;
label_2671c4:
    // 0x2671c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2671c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2671c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2671c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2671cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2671CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2671D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2671CCu;
        // 0x2671d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2671CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2671D4u;
    // 0x2671d4: 0x0  nop
    ctx->pc = 0x2671d4u;
    // NOP
    // 0x2671d8: 0x0  nop
    ctx->pc = 0x2671d8u;
    // NOP
    // 0x2671dc: 0x0  nop
    ctx->pc = 0x2671dcu;
    // NOP
    ctx->pc = 0x2671e0u;
}
