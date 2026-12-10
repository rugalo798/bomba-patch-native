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

// Function: sub_00206910
// Address: 0x206910 - 0x206ee0
void sub_00206910_0x206910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00206910_0x206910");
#endif

    switch (ctx->pc) {
        case 0x20694cu: goto label_20694c;
        case 0x206958u: goto label_206958;
        case 0x206960u: goto label_206960;
        case 0x206978u: goto label_206978;
        case 0x206988u: goto label_206988;
        case 0x20698cu: goto label_20698c;
        case 0x20699cu: goto label_20699c;
        case 0x2069b8u: goto label_2069b8;
        case 0x2069c0u: goto label_2069c0;
        case 0x2069ccu: goto label_2069cc;
        case 0x2069dcu: goto label_2069dc;
        case 0x2069ecu: goto label_2069ec;
        case 0x2069f4u: goto label_2069f4;
        case 0x2069fcu: goto label_2069fc;
        case 0x206a04u: goto label_206a04;
        case 0x206a0cu: goto label_206a0c;
        case 0x206a14u: goto label_206a14;
        case 0x206a1cu: goto label_206a1c;
        case 0x206a24u: goto label_206a24;
        case 0x206a2cu: goto label_206a2c;
        case 0x206a34u: goto label_206a34;
        case 0x206a3cu: goto label_206a3c;
        case 0x206a48u: goto label_206a48;
        case 0x206a50u: goto label_206a50;
        case 0x206a68u: goto label_206a68;
        case 0x206a78u: goto label_206a78;
        case 0x206a7cu: goto label_206a7c;
        case 0x206a8cu: goto label_206a8c;
        case 0x206aa8u: goto label_206aa8;
        case 0x206ab0u: goto label_206ab0;
        case 0x206abcu: goto label_206abc;
        case 0x206ac8u: goto label_206ac8;
        case 0x206ad0u: goto label_206ad0;
        case 0x206ad8u: goto label_206ad8;
        case 0x206ae0u: goto label_206ae0;
        case 0x206ae8u: goto label_206ae8;
        case 0x206af0u: goto label_206af0;
        case 0x206af8u: goto label_206af8;
        case 0x206b00u: goto label_206b00;
        case 0x206b08u: goto label_206b08;
        case 0x206b10u: goto label_206b10;
        case 0x206b18u: goto label_206b18;
        case 0x206b20u: goto label_206b20;
        case 0x206b48u: goto label_206b48;
        case 0x206b50u: goto label_206b50;
        case 0x206b68u: goto label_206b68;
        case 0x206b78u: goto label_206b78;
        case 0x206b7cu: goto label_206b7c;
        case 0x206b8cu: goto label_206b8c;
        case 0x206ba8u: goto label_206ba8;
        case 0x206bb0u: goto label_206bb0;
        case 0x206bb8u: goto label_206bb8;
        case 0x206bc0u: goto label_206bc0;
        case 0x206bc8u: goto label_206bc8;
        case 0x206bd0u: goto label_206bd0;
        case 0x206bd8u: goto label_206bd8;
        case 0x206be0u: goto label_206be0;
        case 0x206be8u: goto label_206be8;
        case 0x206bf0u: goto label_206bf0;
        case 0x206bf8u: goto label_206bf8;
        case 0x206c00u: goto label_206c00;
        case 0x206c08u: goto label_206c08;
        case 0x206c10u: goto label_206c10;
        case 0x206c18u: goto label_206c18;
        case 0x206c24u: goto label_206c24;
        case 0x206c2cu: goto label_206c2c;
        case 0x206c44u: goto label_206c44;
        case 0x206c54u: goto label_206c54;
        case 0x206c58u: goto label_206c58;
        case 0x206c68u: goto label_206c68;
        case 0x206c84u: goto label_206c84;
        case 0x206c8cu: goto label_206c8c;
        case 0x206c94u: goto label_206c94;
        case 0x206cb4u: goto label_206cb4;
        case 0x206cc0u: goto label_206cc0;
        case 0x206cd0u: goto label_206cd0;
        case 0x206cd8u: goto label_206cd8;
        case 0x206ce0u: goto label_206ce0;
        case 0x206cecu: goto label_206cec;
        case 0x206cfcu: goto label_206cfc;
        case 0x206d04u: goto label_206d04;
        case 0x206d0cu: goto label_206d0c;
        case 0x206d28u: goto label_206d28;
        case 0x206d48u: goto label_206d48;
        case 0x206d50u: goto label_206d50;
        case 0x206d74u: goto label_206d74;
        case 0x206d94u: goto label_206d94;
        case 0x206d9cu: goto label_206d9c;
        case 0x206da4u: goto label_206da4;
        case 0x206dc4u: goto label_206dc4;
        case 0x206dd0u: goto label_206dd0;
        case 0x206de0u: goto label_206de0;
        case 0x206df0u: goto label_206df0;
        case 0x206e00u: goto label_206e00;
        case 0x206e08u: goto label_206e08;
        case 0x206e10u: goto label_206e10;
        case 0x206e1cu: goto label_206e1c;
        case 0x206e2cu: goto label_206e2c;
        case 0x206e3cu: goto label_206e3c;
        case 0x206e4cu: goto label_206e4c;
        case 0x206e54u: goto label_206e54;
        case 0x206e5cu: goto label_206e5c;
        case 0x206e7cu: goto label_206e7c;
        case 0x206e88u: goto label_206e88;
        case 0x206e98u: goto label_206e98;
        case 0x206ea0u: goto label_206ea0;
        case 0x206ea8u: goto label_206ea8;
        case 0x206eb4u: goto label_206eb4;
        case 0x206ec4u: goto label_206ec4;
        default: break;
    }

    ctx->pc = 0x206910u;

    // 0x206910: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x206910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x206914: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x206914u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x206918: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x206918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x20691c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20691cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x206920: 0x90422142  lbu         $v0, 0x2142($v0)
    ctx->pc = 0x206920u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x572142u));
    // 0x206924: 0x2c410014  sltiu       $at, $v0, 0x14
    ctx->pc = 0x206924u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x206928: 0x102000a7  beqz        $at, . + 4 + (0xA7 << 2)
    ctx->pc = 0x206928u;
    {
        const bool branch_taken_0x206928 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x20692Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206928u;
        // 0x20692c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206928) {
            ctx->pc = 0x206BC8u;
            goto label_206bc8;
        }
    }
    ctx->pc = 0x206930u;
    // 0x206930: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x206930u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x206934: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x206934u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x206938: 0x246360d0  addiu       $v1, $v1, 0x60D0
    ctx->pc = 0x206938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24784));
    // 0x20693c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20693cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x206940: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x206940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x206944: 0x400008  jr          $v0
    ctx->pc = 0x206944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x20694Cu: goto label_20694c;
            case 0x2069F4u: goto label_2069f4;
            case 0x206AD0u: goto label_206ad0;
            case 0x206BB8u: goto label_206bb8;
            case 0x206BC8u: goto label_206bc8;
            case 0x206C18u: goto label_206c18;
            case 0x206D04u: goto label_206d04;
            case 0x206D9Cu: goto label_206d9c;
            case 0x206E54u: goto label_206e54;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x206944u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x20694Cu;
label_20694c:
    // 0x20694c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20694cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206950: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x206950u;
    SET_GPR_U32(ctx, 31, 0x206958u);
    ctx->pc = 0x206954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206950u;
    // 0x206954: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x206950u, 0x206958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206958u;
label_206958:
    // 0x206958: 0xc060ef0  jal         func_183BC0
    ctx->pc = 0x206958u;
    SET_GPR_U32(ctx, 31, 0x206960u);
    ctx->pc = 0x183BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183BC0u, 0x206958u, 0x206960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206960u;
label_206960:
    // 0x206960: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x206960u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x206964: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x206964u;
    {
        const bool branch_taken_0x206964 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x206964) {
            ctx->pc = 0x206978u;
            goto label_206978;
        }
    }
    ctx->pc = 0x20696Cu;
    // 0x20696c: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x20696cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x206970: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x206970u;
    SET_GPR_U32(ctx, 31, 0x206978u);
    ctx->pc = 0x206974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206970u;
    // 0x206974: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x206970u, 0x206978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206978u;
label_206978:
    // 0x206978: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x206978u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x20697c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x20697cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x206980: 0xc05f4b0  jal         func_17D2C0
    ctx->pc = 0x206980u;
    SET_GPR_U32(ctx, 31, 0x206988u);
    ctx->pc = 0x206984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206980u;
    // 0x206984: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D2C0u, 0x206980u, 0x206988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206988u;
label_206988:
    // 0x206988: 0x2410000e  addiu       $s0, $zero, 0xE
    ctx->pc = 0x206988u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_20698c:
    // 0x20698c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20698cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206990: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x206990u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x206994: 0xc05f490  jal         func_17D240
    ctx->pc = 0x206994u;
    SET_GPR_U32(ctx, 31, 0x20699Cu);
    ctx->pc = 0x206998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206994u;
    // 0x206998: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x206994u, 0x20699Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20699Cu;
label_20699c:
    // 0x20699c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x20699cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2069a0: 0x2a010012  slti        $at, $s0, 0x12
    ctx->pc = 0x2069a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x2069a4: 0x1420fff9  bnez        $at, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2069A4u;
    {
        const bool branch_taken_0x2069a4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2069a4) {
            ctx->pc = 0x20698Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20698c;
        }
    }
    ctx->pc = 0x2069ACu;
    // 0x2069ac: 0x24040016  addiu       $a0, $zero, 0x16
    ctx->pc = 0x2069acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2069b0: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x2069B0u;
    SET_GPR_U32(ctx, 31, 0x2069B8u);
    ctx->pc = 0x2069B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2069B0u;
    // 0x2069b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x2069B0u, 0x2069B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2069B8u;
label_2069b8:
    // 0x2069b8: 0xc0605f4  jal         func_1817D0
    ctx->pc = 0x2069B8u;
    SET_GPR_U32(ctx, 31, 0x2069C0u);
    ctx->pc = 0x2069BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2069B8u;
    // 0x2069bc: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1817D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1817D0u, 0x2069B8u, 0x2069C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2069C0u;
label_2069c0:
    // 0x2069c0: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x2069c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2069c4: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x2069C4u;
    SET_GPR_U32(ctx, 31, 0x2069CCu);
    ctx->pc = 0x2069C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2069C4u;
    // 0x2069c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x2069C4u, 0x2069CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2069CCu;
label_2069cc:
    // 0x2069cc: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x2069ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x2069d0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2069d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2069d4: 0xc05f490  jal         func_17D240
    ctx->pc = 0x2069D4u;
    SET_GPR_U32(ctx, 31, 0x2069DCu);
    ctx->pc = 0x2069D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2069D4u;
    // 0x2069d8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x2069D4u, 0x2069DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2069DCu;
label_2069dc:
    // 0x2069dc: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x2069dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2069e0: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2069e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2069e4: 0xc05f490  jal         func_17D240
    ctx->pc = 0x2069E4u;
    SET_GPR_U32(ctx, 31, 0x2069ECu);
    ctx->pc = 0x2069E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2069E4u;
    // 0x2069e8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x2069E4u, 0x2069ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2069ECu;
label_2069ec:
    // 0x2069ec: 0x10000136  b           . + 4 + (0x136 << 2)
    ctx->pc = 0x2069ECu;
    {
        const bool branch_taken_0x2069ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2069F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2069ECu;
        // 0x2069f0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2069ec) {
            ctx->pc = 0x206EC8u;
            goto label_206ec8;
        }
    }
    ctx->pc = 0x2069F4u;
label_2069f4:
    // 0x2069f4: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x2069F4u;
    SET_GPR_U32(ctx, 31, 0x2069FCu);
    ctx->pc = 0x2069F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2069F4u;
    // 0x2069f8: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x2069F4u, 0x2069FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2069FCu;
label_2069fc:
    // 0x2069fc: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x2069FCu;
    SET_GPR_U32(ctx, 31, 0x206A04u);
    ctx->pc = 0x206A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2069FCu;
    // 0x206a00: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x2069FCu, 0x206A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206A04u;
label_206a04:
    // 0x206a04: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x206A04u;
    SET_GPR_U32(ctx, 31, 0x206A0Cu);
    ctx->pc = 0x206A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206A04u;
    // 0x206a08: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x206A04u, 0x206A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206A0Cu;
label_206a0c:
    // 0x206a0c: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x206A0Cu;
    SET_GPR_U32(ctx, 31, 0x206A14u);
    ctx->pc = 0x206A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206A0Cu;
    // 0x206a10: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x206A0Cu, 0x206A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206A14u;
label_206a14:
    // 0x206a14: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x206A14u;
    SET_GPR_U32(ctx, 31, 0x206A1Cu);
    ctx->pc = 0x206A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206A14u;
    // 0x206a18: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x206A14u, 0x206A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206A1Cu;
label_206a1c:
    // 0x206a1c: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x206A1Cu;
    SET_GPR_U32(ctx, 31, 0x206A24u);
    ctx->pc = 0x206A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206A1Cu;
    // 0x206a20: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x206A1Cu, 0x206A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206A24u;
label_206a24:
    // 0x206a24: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x206A24u;
    SET_GPR_U32(ctx, 31, 0x206A2Cu);
    ctx->pc = 0x206A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206A24u;
    // 0x206a28: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x206A24u, 0x206A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206A2Cu;
label_206a2c:
    // 0x206a2c: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x206A2Cu;
    SET_GPR_U32(ctx, 31, 0x206A34u);
    ctx->pc = 0x206A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206A2Cu;
    // 0x206a30: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x206A2Cu, 0x206A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206A34u;
label_206a34:
    // 0x206a34: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x206A34u;
    SET_GPR_U32(ctx, 31, 0x206A3Cu);
    ctx->pc = 0x206A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206A34u;
    // 0x206a38: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x206A34u, 0x206A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206A3Cu;
label_206a3c:
    // 0x206a3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x206a3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206a40: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x206A40u;
    SET_GPR_U32(ctx, 31, 0x206A48u);
    ctx->pc = 0x206A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206A40u;
    // 0x206a44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x206A40u, 0x206A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206A48u;
label_206a48:
    // 0x206a48: 0xc060ef0  jal         func_183BC0
    ctx->pc = 0x206A48u;
    SET_GPR_U32(ctx, 31, 0x206A50u);
    ctx->pc = 0x183BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183BC0u, 0x206A48u, 0x206A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206A50u;
label_206a50:
    // 0x206a50: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x206a50u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x206a54: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x206A54u;
    {
        const bool branch_taken_0x206a54 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x206a54) {
            ctx->pc = 0x206A68u;
            goto label_206a68;
        }
    }
    ctx->pc = 0x206A5Cu;
    // 0x206a5c: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x206a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x206a60: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x206A60u;
    SET_GPR_U32(ctx, 31, 0x206A68u);
    ctx->pc = 0x206A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206A60u;
    // 0x206a64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x206A60u, 0x206A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206A68u;
label_206a68:
    // 0x206a68: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x206a68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x206a6c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x206a6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x206a70: 0xc05f4b0  jal         func_17D2C0
    ctx->pc = 0x206A70u;
    SET_GPR_U32(ctx, 31, 0x206A78u);
    ctx->pc = 0x206A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206A70u;
    // 0x206a74: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D2C0u, 0x206A70u, 0x206A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206A78u;
label_206a78:
    // 0x206a78: 0x2410000e  addiu       $s0, $zero, 0xE
    ctx->pc = 0x206a78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_206a7c:
    // 0x206a7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x206a7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206a80: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x206a80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x206a84: 0xc05f490  jal         func_17D240
    ctx->pc = 0x206A84u;
    SET_GPR_U32(ctx, 31, 0x206A8Cu);
    ctx->pc = 0x206A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206A84u;
    // 0x206a88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x206A84u, 0x206A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206A8Cu;
label_206a8c:
    // 0x206a8c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x206a8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x206a90: 0x2a010012  slti        $at, $s0, 0x12
    ctx->pc = 0x206a90u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x206a94: 0x1420fff9  bnez        $at, . + 4 + (-0x7 << 2)
    ctx->pc = 0x206A94u;
    {
        const bool branch_taken_0x206a94 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x206a94) {
            ctx->pc = 0x206A7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206a7c;
        }
    }
    ctx->pc = 0x206A9Cu;
    // 0x206a9c: 0x24040016  addiu       $a0, $zero, 0x16
    ctx->pc = 0x206a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x206aa0: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x206AA0u;
    SET_GPR_U32(ctx, 31, 0x206AA8u);
    ctx->pc = 0x206AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206AA0u;
    // 0x206aa4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x206AA0u, 0x206AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206AA8u;
label_206aa8:
    // 0x206aa8: 0xc0605f4  jal         func_1817D0
    ctx->pc = 0x206AA8u;
    SET_GPR_U32(ctx, 31, 0x206AB0u);
    ctx->pc = 0x206AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206AA8u;
    // 0x206aac: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1817D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1817D0u, 0x206AA8u, 0x206AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206AB0u;
label_206ab0:
    // 0x206ab0: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x206ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x206ab4: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x206AB4u;
    SET_GPR_U32(ctx, 31, 0x206ABCu);
    ctx->pc = 0x206AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206AB4u;
    // 0x206ab8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x206AB4u, 0x206ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206ABCu;
label_206abc:
    // 0x206abc: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x206abcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x206ac0: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x206AC0u;
    SET_GPR_U32(ctx, 31, 0x206AC8u);
    ctx->pc = 0x206AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206AC0u;
    // 0x206ac4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x206AC0u, 0x206AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206AC8u;
label_206ac8:
    // 0x206ac8: 0x100000fe  b           . + 4 + (0xFE << 2)
    ctx->pc = 0x206AC8u;
    {
        const bool branch_taken_0x206ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x206ac8) {
            ctx->pc = 0x206EC4u;
            goto label_206ec4;
        }
    }
    ctx->pc = 0x206AD0u;
label_206ad0:
    // 0x206ad0: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x206AD0u;
    SET_GPR_U32(ctx, 31, 0x206AD8u);
    ctx->pc = 0x206AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206AD0u;
    // 0x206ad4: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x206AD0u, 0x206AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206AD8u;
label_206ad8:
    // 0x206ad8: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x206AD8u;
    SET_GPR_U32(ctx, 31, 0x206AE0u);
    ctx->pc = 0x206ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206AD8u;
    // 0x206adc: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x206AD8u, 0x206AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206AE0u;
label_206ae0:
    // 0x206ae0: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x206AE0u;
    SET_GPR_U32(ctx, 31, 0x206AE8u);
    ctx->pc = 0x206AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206AE0u;
    // 0x206ae4: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x206AE0u, 0x206AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206AE8u;
label_206ae8:
    // 0x206ae8: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x206AE8u;
    SET_GPR_U32(ctx, 31, 0x206AF0u);
    ctx->pc = 0x206AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206AE8u;
    // 0x206aec: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x206AE8u, 0x206AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206AF0u;
label_206af0:
    // 0x206af0: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x206AF0u;
    SET_GPR_U32(ctx, 31, 0x206AF8u);
    ctx->pc = 0x206AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206AF0u;
    // 0x206af4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x206AF0u, 0x206AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206AF8u;
label_206af8:
    // 0x206af8: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x206AF8u;
    SET_GPR_U32(ctx, 31, 0x206B00u);
    ctx->pc = 0x206AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206AF8u;
    // 0x206afc: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x206AF8u, 0x206B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206B00u;
label_206b00:
    // 0x206b00: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x206B00u;
    SET_GPR_U32(ctx, 31, 0x206B08u);
    ctx->pc = 0x206B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206B00u;
    // 0x206b04: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x206B00u, 0x206B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206B08u;
label_206b08:
    // 0x206b08: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x206B08u;
    SET_GPR_U32(ctx, 31, 0x206B10u);
    ctx->pc = 0x206B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206B08u;
    // 0x206b0c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x206B08u, 0x206B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206B10u;
label_206b10:
    // 0x206b10: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x206B10u;
    SET_GPR_U32(ctx, 31, 0x206B18u);
    ctx->pc = 0x206B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206B10u;
    // 0x206b14: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x206B10u, 0x206B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206B18u;
label_206b18:
    // 0x206b18: 0xc067f9c  jal         func_19FE70
    ctx->pc = 0x206B18u;
    SET_GPR_U32(ctx, 31, 0x206B20u);
    ctx->pc = 0x19FE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FE70u, 0x206B18u, 0x206B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206B20u;
label_206b20:
    // 0x206b20: 0x3c03be86  lui         $v1, 0xBE86
    ctx->pc = 0x206b20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48774 << 16));
    // 0x206b24: 0x34630a92  ori         $v1, $v1, 0xA92
    ctx->pc = 0x206b24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2706);
    // 0x206b28: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x206b28u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x206b2c: 0x0  nop
    ctx->pc = 0x206b2cu;
    // NOP
    // 0x206b30: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x206b30u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x206b34: 0x450000e3  bc1f        . + 4 + (0xE3 << 2)
    ctx->pc = 0x206B34u;
    {
        const bool branch_taken_0x206b34 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x206b34) {
            ctx->pc = 0x206EC4u;
            goto label_206ec4;
        }
    }
    ctx->pc = 0x206B3Cu;
    // 0x206b3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x206b3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206b40: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x206B40u;
    SET_GPR_U32(ctx, 31, 0x206B48u);
    ctx->pc = 0x206B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206B40u;
    // 0x206b44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x206B40u, 0x206B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206B48u;
label_206b48:
    // 0x206b48: 0xc060ef0  jal         func_183BC0
    ctx->pc = 0x206B48u;
    SET_GPR_U32(ctx, 31, 0x206B50u);
    ctx->pc = 0x183BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183BC0u, 0x206B48u, 0x206B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206B50u;
label_206b50:
    // 0x206b50: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x206b50u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x206b54: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x206B54u;
    {
        const bool branch_taken_0x206b54 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x206b54) {
            ctx->pc = 0x206B68u;
            goto label_206b68;
        }
    }
    ctx->pc = 0x206B5Cu;
    // 0x206b5c: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x206b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x206b60: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x206B60u;
    SET_GPR_U32(ctx, 31, 0x206B68u);
    ctx->pc = 0x206B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206B60u;
    // 0x206b64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x206B60u, 0x206B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206B68u;
label_206b68:
    // 0x206b68: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x206b68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x206b6c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x206b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x206b70: 0xc05f4b0  jal         func_17D2C0
    ctx->pc = 0x206B70u;
    SET_GPR_U32(ctx, 31, 0x206B78u);
    ctx->pc = 0x206B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206B70u;
    // 0x206b74: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D2C0u, 0x206B70u, 0x206B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206B78u;
label_206b78:
    // 0x206b78: 0x2410000e  addiu       $s0, $zero, 0xE
    ctx->pc = 0x206b78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_206b7c:
    // 0x206b7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x206b7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206b80: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x206b80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x206b84: 0xc05f490  jal         func_17D240
    ctx->pc = 0x206B84u;
    SET_GPR_U32(ctx, 31, 0x206B8Cu);
    ctx->pc = 0x206B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206B84u;
    // 0x206b88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x206B84u, 0x206B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206B8Cu;
label_206b8c:
    // 0x206b8c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x206b8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x206b90: 0x2a010012  slti        $at, $s0, 0x12
    ctx->pc = 0x206b90u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x206b94: 0x1420fff9  bnez        $at, . + 4 + (-0x7 << 2)
    ctx->pc = 0x206B94u;
    {
        const bool branch_taken_0x206b94 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x206b94) {
            ctx->pc = 0x206B7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206b7c;
        }
    }
    ctx->pc = 0x206B9Cu;
    // 0x206b9c: 0x24040016  addiu       $a0, $zero, 0x16
    ctx->pc = 0x206b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x206ba0: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x206BA0u;
    SET_GPR_U32(ctx, 31, 0x206BA8u);
    ctx->pc = 0x206BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206BA0u;
    // 0x206ba4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x206BA0u, 0x206BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206BA8u;
label_206ba8:
    // 0x206ba8: 0xc0605f4  jal         func_1817D0
    ctx->pc = 0x206BA8u;
    SET_GPR_U32(ctx, 31, 0x206BB0u);
    ctx->pc = 0x206BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206BA8u;
    // 0x206bac: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1817D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1817D0u, 0x206BA8u, 0x206BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206BB0u;
label_206bb0:
    // 0x206bb0: 0x100000c4  b           . + 4 + (0xC4 << 2)
    ctx->pc = 0x206BB0u;
    {
        const bool branch_taken_0x206bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x206bb0) {
            ctx->pc = 0x206EC4u;
            goto label_206ec4;
        }
    }
    ctx->pc = 0x206BB8u;
label_206bb8:
    // 0x206bb8: 0xc081c50  jal         func_207140
    ctx->pc = 0x206BB8u;
    SET_GPR_U32(ctx, 31, 0x206BC0u);
    ctx->pc = 0x207140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207140u, 0x206BB8u, 0x206BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206BC0u;
label_206bc0:
    // 0x206bc0: 0x100000c0  b           . + 4 + (0xC0 << 2)
    ctx->pc = 0x206BC0u;
    {
        const bool branch_taken_0x206bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x206bc0) {
            ctx->pc = 0x206EC4u;
            goto label_206ec4;
        }
    }
    ctx->pc = 0x206BC8u;
label_206bc8:
    // 0x206bc8: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x206BC8u;
    SET_GPR_U32(ctx, 31, 0x206BD0u);
    ctx->pc = 0x206BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206BC8u;
    // 0x206bcc: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x206BC8u, 0x206BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206BD0u;
label_206bd0:
    // 0x206bd0: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x206BD0u;
    SET_GPR_U32(ctx, 31, 0x206BD8u);
    ctx->pc = 0x206BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206BD0u;
    // 0x206bd4: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x206BD0u, 0x206BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206BD8u;
label_206bd8:
    // 0x206bd8: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x206BD8u;
    SET_GPR_U32(ctx, 31, 0x206BE0u);
    ctx->pc = 0x206BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206BD8u;
    // 0x206bdc: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x206BD8u, 0x206BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206BE0u;
label_206be0:
    // 0x206be0: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x206BE0u;
    SET_GPR_U32(ctx, 31, 0x206BE8u);
    ctx->pc = 0x206BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206BE0u;
    // 0x206be4: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x206BE0u, 0x206BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206BE8u;
label_206be8:
    // 0x206be8: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x206BE8u;
    SET_GPR_U32(ctx, 31, 0x206BF0u);
    ctx->pc = 0x206BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206BE8u;
    // 0x206bec: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x206BE8u, 0x206BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206BF0u;
label_206bf0:
    // 0x206bf0: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x206BF0u;
    SET_GPR_U32(ctx, 31, 0x206BF8u);
    ctx->pc = 0x206BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206BF0u;
    // 0x206bf4: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x206BF0u, 0x206BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206BF8u;
label_206bf8:
    // 0x206bf8: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x206BF8u;
    SET_GPR_U32(ctx, 31, 0x206C00u);
    ctx->pc = 0x206BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206BF8u;
    // 0x206bfc: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x206BF8u, 0x206C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206C00u;
label_206c00:
    // 0x206c00: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x206C00u;
    SET_GPR_U32(ctx, 31, 0x206C08u);
    ctx->pc = 0x206C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206C00u;
    // 0x206c04: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x206C00u, 0x206C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206C08u;
label_206c08:
    // 0x206c08: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x206C08u;
    SET_GPR_U32(ctx, 31, 0x206C10u);
    ctx->pc = 0x206C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206C08u;
    // 0x206c0c: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x206C08u, 0x206C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206C10u;
label_206c10:
    // 0x206c10: 0x100000ac  b           . + 4 + (0xAC << 2)
    ctx->pc = 0x206C10u;
    {
        const bool branch_taken_0x206c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x206c10) {
            ctx->pc = 0x206EC4u;
            goto label_206ec4;
        }
    }
    ctx->pc = 0x206C18u;
label_206c18:
    // 0x206c18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x206c18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206c1c: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x206C1Cu;
    SET_GPR_U32(ctx, 31, 0x206C24u);
    ctx->pc = 0x206C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206C1Cu;
    // 0x206c20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x206C1Cu, 0x206C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206C24u;
label_206c24:
    // 0x206c24: 0xc060ef0  jal         func_183BC0
    ctx->pc = 0x206C24u;
    SET_GPR_U32(ctx, 31, 0x206C2Cu);
    ctx->pc = 0x183BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183BC0u, 0x206C24u, 0x206C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206C2Cu;
label_206c2c:
    // 0x206c2c: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x206c2cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x206c30: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x206C30u;
    {
        const bool branch_taken_0x206c30 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x206c30) {
            ctx->pc = 0x206C44u;
            goto label_206c44;
        }
    }
    ctx->pc = 0x206C38u;
    // 0x206c38: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x206c38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x206c3c: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x206C3Cu;
    SET_GPR_U32(ctx, 31, 0x206C44u);
    ctx->pc = 0x206C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206C3Cu;
    // 0x206c40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x206C3Cu, 0x206C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206C44u;
label_206c44:
    // 0x206c44: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x206c44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x206c48: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x206c48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x206c4c: 0xc05f4b0  jal         func_17D2C0
    ctx->pc = 0x206C4Cu;
    SET_GPR_U32(ctx, 31, 0x206C54u);
    ctx->pc = 0x206C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206C4Cu;
    // 0x206c50: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D2C0u, 0x206C4Cu, 0x206C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206C54u;
label_206c54:
    // 0x206c54: 0x2410000e  addiu       $s0, $zero, 0xE
    ctx->pc = 0x206c54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_206c58:
    // 0x206c58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x206c58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206c5c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x206c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x206c60: 0xc05f490  jal         func_17D240
    ctx->pc = 0x206C60u;
    SET_GPR_U32(ctx, 31, 0x206C68u);
    ctx->pc = 0x206C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206C60u;
    // 0x206c64: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x206C60u, 0x206C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206C68u;
label_206c68:
    // 0x206c68: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x206c68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x206c6c: 0x2a010012  slti        $at, $s0, 0x12
    ctx->pc = 0x206c6cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x206c70: 0x1420fff9  bnez        $at, . + 4 + (-0x7 << 2)
    ctx->pc = 0x206C70u;
    {
        const bool branch_taken_0x206c70 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x206c70) {
            ctx->pc = 0x206C58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206c58;
        }
    }
    ctx->pc = 0x206C78u;
    // 0x206c78: 0x24040016  addiu       $a0, $zero, 0x16
    ctx->pc = 0x206c78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x206c7c: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x206C7Cu;
    SET_GPR_U32(ctx, 31, 0x206C84u);
    ctx->pc = 0x206C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206C7Cu;
    // 0x206c80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x206C7Cu, 0x206C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206C84u;
label_206c84:
    // 0x206c84: 0xc0605f4  jal         func_1817D0
    ctx->pc = 0x206C84u;
    SET_GPR_U32(ctx, 31, 0x206C8Cu);
    ctx->pc = 0x206C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206C84u;
    // 0x206c88: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1817D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1817D0u, 0x206C84u, 0x206C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206C8Cu;
label_206c8c:
    // 0x206c8c: 0xc06824c  jal         func_1A0930
    ctx->pc = 0x206C8Cu;
    SET_GPR_U32(ctx, 31, 0x206C94u);
    ctx->pc = 0x1A0930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0930u, 0x206C8Cu, 0x206C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206C94u;
label_206c94:
    // 0x206c94: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x206c94u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x206c98: 0x0  nop
    ctx->pc = 0x206c98u;
    // NOP
    // 0x206c9c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x206c9cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x206ca0: 0x4502000d  bc1fl       . + 4 + (0xD << 2)
    ctx->pc = 0x206CA0u;
    {
        const bool branch_taken_0x206ca0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x206ca0) {
            ctx->pc = 0x206CA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x206CA0u;
            // 0x206ca4: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x206CD8u;
            goto label_206cd8;
        }
    }
    ctx->pc = 0x206CA8u;
    // 0x206ca8: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x206ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x206cac: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x206CACu;
    SET_GPR_U32(ctx, 31, 0x206CB4u);
    ctx->pc = 0x206CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206CACu;
    // 0x206cb0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x206CACu, 0x206CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206CB4u;
label_206cb4:
    // 0x206cb4: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x206cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x206cb8: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x206CB8u;
    SET_GPR_U32(ctx, 31, 0x206CC0u);
    ctx->pc = 0x206CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206CB8u;
    // 0x206cbc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x206CB8u, 0x206CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206CC0u;
label_206cc0:
    // 0x206cc0: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x206cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x206cc4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x206cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x206cc8: 0xc05f490  jal         func_17D240
    ctx->pc = 0x206CC8u;
    SET_GPR_U32(ctx, 31, 0x206CD0u);
    ctx->pc = 0x206CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206CC8u;
    // 0x206ccc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x206CC8u, 0x206CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206CD0u;
label_206cd0:
    // 0x206cd0: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x206CD0u;
    {
        const bool branch_taken_0x206cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x206cd0) {
            ctx->pc = 0x206EC4u;
            goto label_206ec4;
        }
    }
    ctx->pc = 0x206CD8u;
label_206cd8:
    // 0x206cd8: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x206CD8u;
    SET_GPR_U32(ctx, 31, 0x206CE0u);
    ctx->pc = 0x206CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206CD8u;
    // 0x206cdc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x206CD8u, 0x206CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206CE0u;
label_206ce0:
    // 0x206ce0: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x206ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x206ce4: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x206CE4u;
    SET_GPR_U32(ctx, 31, 0x206CECu);
    ctx->pc = 0x206CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206CE4u;
    // 0x206ce8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x206CE4u, 0x206CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206CECu;
label_206cec:
    // 0x206cec: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x206cecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x206cf0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x206cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x206cf4: 0xc05f490  jal         func_17D240
    ctx->pc = 0x206CF4u;
    SET_GPR_U32(ctx, 31, 0x206CFCu);
    ctx->pc = 0x206CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206CF4u;
    // 0x206cf8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x206CF4u, 0x206CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206CFCu;
label_206cfc:
    // 0x206cfc: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x206CFCu;
    {
        const bool branch_taken_0x206cfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x206cfc) {
            ctx->pc = 0x206EC4u;
            goto label_206ec4;
        }
    }
    ctx->pc = 0x206D04u;
label_206d04:
    // 0x206d04: 0xc06824c  jal         func_1A0930
    ctx->pc = 0x206D04u;
    SET_GPR_U32(ctx, 31, 0x206D0Cu);
    ctx->pc = 0x1A0930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0930u, 0x206D04u, 0x206D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206D0Cu;
label_206d0c:
    // 0x206d0c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x206d0cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x206d10: 0x0  nop
    ctx->pc = 0x206d10u;
    // NOP
    // 0x206d14: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x206d14u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x206d18: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x206D18u;
    {
        const bool branch_taken_0x206d18 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x206d18) {
            ctx->pc = 0x206D48u;
            goto label_206d48;
        }
    }
    ctx->pc = 0x206D20u;
    // 0x206d20: 0xc068120  jal         func_1A0480
    ctx->pc = 0x206D20u;
    SET_GPR_U32(ctx, 31, 0x206D28u);
    ctx->pc = 0x1A0480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0480u, 0x206D20u, 0x206D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206D28u;
label_206d28:
    // 0x206d28: 0x3c02be80  lui         $v0, 0xBE80
    ctx->pc = 0x206d28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48768 << 16));
    // 0x206d2c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x206d2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x206d30: 0x0  nop
    ctx->pc = 0x206d30u;
    // NOP
    // 0x206d34: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x206d34u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x206d38: 0x4502000c  bc1fl       . + 4 + (0xC << 2)
    ctx->pc = 0x206D38u;
    {
        const bool branch_taken_0x206d38 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x206d38) {
            ctx->pc = 0x206D3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x206D38u;
            // 0x206d3c: 0x36100003  ori         $s0, $s0, 0x3 (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)3);
            ctx->in_delay_slot = false;
            ctx->pc = 0x206D6Cu;
            goto label_206d6c;
        }
    }
    ctx->pc = 0x206D40u;
    // 0x206d40: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x206D40u;
    {
        const bool branch_taken_0x206d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206D40u;
        // 0x206d44: 0x3610000c  ori         $s0, $s0, 0xC (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)12);
        ctx->in_delay_slot = false;
        if (branch_taken_0x206d40) {
            ctx->pc = 0x206D6Cu;
            goto label_206d6c;
        }
    }
    ctx->pc = 0x206D48u;
label_206d48:
    // 0x206d48: 0xc068120  jal         func_1A0480
    ctx->pc = 0x206D48u;
    SET_GPR_U32(ctx, 31, 0x206D50u);
    ctx->pc = 0x1A0480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0480u, 0x206D48u, 0x206D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206D50u;
label_206d50:
    // 0x206d50: 0x3c023e80  lui         $v0, 0x3E80
    ctx->pc = 0x206d50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16000 << 16));
    // 0x206d54: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x206d54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x206d58: 0x0  nop
    ctx->pc = 0x206d58u;
    // NOP
    // 0x206d5c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x206d5cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x206d60: 0x45030002  bc1tl       . + 4 + (0x2 << 2)
    ctx->pc = 0x206D60u;
    {
        const bool branch_taken_0x206d60 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x206d60) {
            ctx->pc = 0x206D64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x206D60u;
            // 0x206d64: 0x3610000c  ori         $s0, $s0, 0xC (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)12);
            ctx->in_delay_slot = false;
            ctx->pc = 0x206D6Cu;
            goto label_206d6c;
        }
    }
    ctx->pc = 0x206D68u;
    // 0x206d68: 0x36100003  ori         $s0, $s0, 0x3
    ctx->pc = 0x206d68u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)3);
label_206d6c:
    // 0x206d6c: 0xc0680a0  jal         func_1A0280
    ctx->pc = 0x206D6Cu;
    SET_GPR_U32(ctx, 31, 0x206D74u);
    ctx->pc = 0x1A0280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0280u, 0x206D6Cu, 0x206D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206D74u;
label_206d74:
    // 0x206d74: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x206d74u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x206d78: 0x0  nop
    ctx->pc = 0x206d78u;
    // NOP
    // 0x206d7c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x206d7cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x206d80: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x206D80u;
    {
        const bool branch_taken_0x206d80 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x206d80) {
            ctx->pc = 0x206D84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x206D80u;
            // 0x206d84: 0x361000c0  ori         $s0, $s0, 0xC0 (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)192);
            ctx->in_delay_slot = false;
            ctx->pc = 0x206D8Cu;
            goto label_206d8c;
        }
    }
    ctx->pc = 0x206D88u;
    // 0x206d88: 0x36100030  ori         $s0, $s0, 0x30
    ctx->pc = 0x206d88u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)48);
label_206d8c:
    // 0x206d8c: 0xc0822a0  jal         func_208A80
    ctx->pc = 0x206D8Cu;
    SET_GPR_U32(ctx, 31, 0x206D94u);
    ctx->pc = 0x206D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206D8Cu;
    // 0x206d90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208A80u, 0x206D8Cu, 0x206D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206D94u;
label_206d94:
    // 0x206d94: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x206D94u;
    {
        const bool branch_taken_0x206d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x206d94) {
            ctx->pc = 0x206EC4u;
            goto label_206ec4;
        }
    }
    ctx->pc = 0x206D9Cu;
label_206d9c:
    // 0x206d9c: 0xc06824c  jal         func_1A0930
    ctx->pc = 0x206D9Cu;
    SET_GPR_U32(ctx, 31, 0x206DA4u);
    ctx->pc = 0x1A0930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0930u, 0x206D9Cu, 0x206DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206DA4u;
label_206da4:
    // 0x206da4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x206da4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x206da8: 0x0  nop
    ctx->pc = 0x206da8u;
    // NOP
    // 0x206dac: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x206dacu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x206db0: 0x45020015  bc1fl       . + 4 + (0x15 << 2)
    ctx->pc = 0x206DB0u;
    {
        const bool branch_taken_0x206db0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x206db0) {
            ctx->pc = 0x206DB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x206DB0u;
            // 0x206db4: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x206E08u;
            goto label_206e08;
        }
    }
    ctx->pc = 0x206DB8u;
    // 0x206db8: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x206db8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x206dbc: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x206DBCu;
    SET_GPR_U32(ctx, 31, 0x206DC4u);
    ctx->pc = 0x206DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206DBCu;
    // 0x206dc0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x206DBCu, 0x206DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206DC4u;
label_206dc4:
    // 0x206dc4: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x206dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x206dc8: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x206DC8u;
    SET_GPR_U32(ctx, 31, 0x206DD0u);
    ctx->pc = 0x206DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206DC8u;
    // 0x206dcc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x206DC8u, 0x206DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206DD0u;
label_206dd0:
    // 0x206dd0: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x206dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x206dd4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x206dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x206dd8: 0xc05f490  jal         func_17D240
    ctx->pc = 0x206DD8u;
    SET_GPR_U32(ctx, 31, 0x206DE0u);
    ctx->pc = 0x206DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206DD8u;
    // 0x206ddc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x206DD8u, 0x206DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206DE0u;
label_206de0:
    // 0x206de0: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x206de0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x206de4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x206de4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x206de8: 0xc05f490  jal         func_17D240
    ctx->pc = 0x206DE8u;
    SET_GPR_U32(ctx, 31, 0x206DF0u);
    ctx->pc = 0x206DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206DE8u;
    // 0x206dec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x206DE8u, 0x206DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206DF0u;
label_206df0:
    // 0x206df0: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x206df0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x206df4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x206df4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x206df8: 0xc05f490  jal         func_17D240
    ctx->pc = 0x206DF8u;
    SET_GPR_U32(ctx, 31, 0x206E00u);
    ctx->pc = 0x206DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206DF8u;
    // 0x206dfc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x206DF8u, 0x206E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206E00u;
label_206e00:
    // 0x206e00: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x206E00u;
    {
        const bool branch_taken_0x206e00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x206e00) {
            ctx->pc = 0x206EC4u;
            goto label_206ec4;
        }
    }
    ctx->pc = 0x206E08u;
label_206e08:
    // 0x206e08: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x206E08u;
    SET_GPR_U32(ctx, 31, 0x206E10u);
    ctx->pc = 0x206E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206E08u;
    // 0x206e0c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x206E08u, 0x206E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206E10u;
label_206e10:
    // 0x206e10: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x206e10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x206e14: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x206E14u;
    SET_GPR_U32(ctx, 31, 0x206E1Cu);
    ctx->pc = 0x206E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206E14u;
    // 0x206e18: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x206E14u, 0x206E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206E1Cu;
label_206e1c:
    // 0x206e1c: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x206e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x206e20: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x206e20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x206e24: 0xc05f490  jal         func_17D240
    ctx->pc = 0x206E24u;
    SET_GPR_U32(ctx, 31, 0x206E2Cu);
    ctx->pc = 0x206E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206E24u;
    // 0x206e28: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x206E24u, 0x206E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206E2Cu;
label_206e2c:
    // 0x206e2c: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x206e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x206e30: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x206e30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x206e34: 0xc05f490  jal         func_17D240
    ctx->pc = 0x206E34u;
    SET_GPR_U32(ctx, 31, 0x206E3Cu);
    ctx->pc = 0x206E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206E34u;
    // 0x206e38: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x206E34u, 0x206E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206E3Cu;
label_206e3c:
    // 0x206e3c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x206e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x206e40: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x206e40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206e44: 0xc05f490  jal         func_17D240
    ctx->pc = 0x206E44u;
    SET_GPR_U32(ctx, 31, 0x206E4Cu);
    ctx->pc = 0x206E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206E44u;
    // 0x206e48: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x206E44u, 0x206E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206E4Cu;
label_206e4c:
    // 0x206e4c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x206E4Cu;
    {
        const bool branch_taken_0x206e4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x206e4c) {
            ctx->pc = 0x206EC4u;
            goto label_206ec4;
        }
    }
    ctx->pc = 0x206E54u;
label_206e54:
    // 0x206e54: 0xc06824c  jal         func_1A0930
    ctx->pc = 0x206E54u;
    SET_GPR_U32(ctx, 31, 0x206E5Cu);
    ctx->pc = 0x1A0930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0930u, 0x206E54u, 0x206E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206E5Cu;
label_206e5c:
    // 0x206e5c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x206e5cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x206e60: 0x0  nop
    ctx->pc = 0x206e60u;
    // NOP
    // 0x206e64: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x206e64u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x206e68: 0x4502000d  bc1fl       . + 4 + (0xD << 2)
    ctx->pc = 0x206E68u;
    {
        const bool branch_taken_0x206e68 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x206e68) {
            ctx->pc = 0x206E6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x206E68u;
            // 0x206e6c: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x206EA0u;
            goto label_206ea0;
        }
    }
    ctx->pc = 0x206E70u;
    // 0x206e70: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x206e70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x206e74: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x206E74u;
    SET_GPR_U32(ctx, 31, 0x206E7Cu);
    ctx->pc = 0x206E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206E74u;
    // 0x206e78: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x206E74u, 0x206E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206E7Cu;
label_206e7c:
    // 0x206e7c: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x206e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x206e80: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x206E80u;
    SET_GPR_U32(ctx, 31, 0x206E88u);
    ctx->pc = 0x206E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206E80u;
    // 0x206e84: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x206E80u, 0x206E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206E88u;
label_206e88:
    // 0x206e88: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x206e88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x206e8c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x206e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x206e90: 0xc05f490  jal         func_17D240
    ctx->pc = 0x206E90u;
    SET_GPR_U32(ctx, 31, 0x206E98u);
    ctx->pc = 0x206E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206E90u;
    // 0x206e94: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x206E90u, 0x206E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206E98u;
label_206e98:
    // 0x206e98: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x206E98u;
    {
        const bool branch_taken_0x206e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x206e98) {
            ctx->pc = 0x206EC4u;
            goto label_206ec4;
        }
    }
    ctx->pc = 0x206EA0u;
label_206ea0:
    // 0x206ea0: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x206EA0u;
    SET_GPR_U32(ctx, 31, 0x206EA8u);
    ctx->pc = 0x206EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206EA0u;
    // 0x206ea4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x206EA0u, 0x206EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206EA8u;
label_206ea8:
    // 0x206ea8: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x206ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x206eac: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x206EACu;
    SET_GPR_U32(ctx, 31, 0x206EB4u);
    ctx->pc = 0x206EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206EACu;
    // 0x206eb0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x206EACu, 0x206EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206EB4u;
label_206eb4:
    // 0x206eb4: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x206eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x206eb8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x206eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x206ebc: 0xc05f490  jal         func_17D240
    ctx->pc = 0x206EBCu;
    SET_GPR_U32(ctx, 31, 0x206EC4u);
    ctx->pc = 0x206EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206EBCu;
    // 0x206ec0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x206EBCu, 0x206EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206EC4u;
label_206ec4:
    // 0x206ec4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x206ec4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_206ec8:
    // 0x206ec8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x206ec8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x206ecc: 0x3e00008  jr          $ra
    ctx->pc = 0x206ECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x206ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206ECCu;
        // 0x206ed0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x206ECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x206ED4u;
    // 0x206ed4: 0x0  nop
    ctx->pc = 0x206ed4u;
    // NOP
    // 0x206ed8: 0x0  nop
    ctx->pc = 0x206ed8u;
    // NOP
    // 0x206edc: 0x0  nop
    ctx->pc = 0x206edcu;
    // NOP
    ctx->pc = 0x206ee0u;
}
