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

// Function: sub_001BA940
// Address: 0x1ba940 - 0x1bad50
void sub_001BA940_0x1ba940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BA940_0x1ba940");
#endif

    switch (ctx->pc) {
        case 0x1ba974u: goto label_1ba974;
        case 0x1ba97cu: goto label_1ba97c;
        case 0x1ba9bcu: goto label_1ba9bc;
        case 0x1ba9dcu: goto label_1ba9dc;
        case 0x1ba9f8u: goto label_1ba9f8;
        case 0x1baa10u: goto label_1baa10;
        case 0x1baa18u: goto label_1baa18;
        case 0x1baa24u: goto label_1baa24;
        case 0x1baa30u: goto label_1baa30;
        case 0x1baa4cu: goto label_1baa4c;
        case 0x1baa58u: goto label_1baa58;
        case 0x1baa78u: goto label_1baa78;
        case 0x1baa84u: goto label_1baa84;
        case 0x1baaa0u: goto label_1baaa0;
        case 0x1baab0u: goto label_1baab0;
        case 0x1baaccu: goto label_1baacc;
        case 0x1baadcu: goto label_1baadc;
        case 0x1baaecu: goto label_1baaec;
        case 0x1bab18u: goto label_1bab18;
        case 0x1bab20u: goto label_1bab20;
        case 0x1bab28u: goto label_1bab28;
        case 0x1bab30u: goto label_1bab30;
        case 0x1bab60u: goto label_1bab60;
        case 0x1bab6cu: goto label_1bab6c;
        case 0x1bab84u: goto label_1bab84;
        case 0x1babd8u: goto label_1babd8;
        case 0x1babe4u: goto label_1babe4;
        case 0x1babecu: goto label_1babec;
        case 0x1bac18u: goto label_1bac18;
        case 0x1bac20u: goto label_1bac20;
        case 0x1bac34u: goto label_1bac34;
        case 0x1bac44u: goto label_1bac44;
        case 0x1bac50u: goto label_1bac50;
        case 0x1bac58u: goto label_1bac58;
        case 0x1bac68u: goto label_1bac68;
        case 0x1bac70u: goto label_1bac70;
        case 0x1bac7cu: goto label_1bac7c;
        case 0x1bac8cu: goto label_1bac8c;
        case 0x1bac94u: goto label_1bac94;
        case 0x1baca4u: goto label_1baca4;
        case 0x1bacb4u: goto label_1bacb4;
        case 0x1bacbcu: goto label_1bacbc;
        case 0x1bacc4u: goto label_1bacc4;
        case 0x1bacccu: goto label_1baccc;
        case 0x1bacd4u: goto label_1bacd4;
        case 0x1bacdcu: goto label_1bacdc;
        case 0x1bace4u: goto label_1bace4;
        case 0x1bacecu: goto label_1bacec;
        case 0x1bacf4u: goto label_1bacf4;
        case 0x1bacfcu: goto label_1bacfc;
        case 0x1bad08u: goto label_1bad08;
        case 0x1bad10u: goto label_1bad10;
        case 0x1bad18u: goto label_1bad18;
        case 0x1bad24u: goto label_1bad24;
        default: break;
    }

    ctx->pc = 0x1ba940u;

    // 0x1ba940: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1ba940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1ba944: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1ba944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1ba948: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1ba948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1ba94c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ba94cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ba950: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1ba950u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba954: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ba954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ba958: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1ba958u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba95c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ba95cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ba960: 0x26920064  addiu       $s2, $s4, 0x64
    ctx->pc = 0x1ba960u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 100));
    // 0x1ba964: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ba964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ba968: 0x90910080  lbu         $s1, 0x80($a0)
    ctx->pc = 0x1ba968u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 128)));
    // 0x1ba96c: 0xc05355c  jal         func_14D570
    ctx->pc = 0x1BA96Cu;
    SET_GPR_U32(ctx, 31, 0x1BA974u);
    ctx->pc = 0x1BA970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA96Cu;
    // 0x1ba970: 0x26900080  addiu       $s0, $s4, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D570u, 0x1BA96Cu, 0x1BA974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA974u;
label_1ba974:
    // 0x1ba974: 0x5040007d  beql        $v0, $zero, . + 4 + (0x7D << 2)
    ctx->pc = 0x1BA974u;
    {
        const bool branch_taken_0x1ba974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba974) {
            ctx->pc = 0x1BA978u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BA974u;
            // 0x1ba978: 0x92840088  lbu         $a0, 0x88($s4) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 136)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BAB6Cu;
            goto label_1bab6c;
        }
    }
    ctx->pc = 0x1BA97Cu;
label_1ba97c:
    // 0x1ba97c: 0x92840088  lbu         $a0, 0x88($s4)
    ctx->pc = 0x1ba97cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 136)));
    // 0x1ba980: 0x417bc  dsll32      $v0, $a0, 30
    ctx->pc = 0x1ba980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 30));
    // 0x1ba984: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x1ba984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x1ba988: 0x5440007e  bnel        $v0, $zero, . + 4 + (0x7E << 2)
    ctx->pc = 0x1BA988u;
    {
        const bool branch_taken_0x1ba988 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ba988) {
            ctx->pc = 0x1BA98Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BA988u;
            // 0x1ba98c: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BAB84u;
            goto label_1bab84;
        }
    }
    ctx->pc = 0x1BA990u;
    // 0x1ba990: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1ba990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1ba994: 0x2c410007  sltiu       $at, $v0, 0x7
    ctx->pc = 0x1ba994u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x1ba998: 0x10200071  beqz        $at, . + 4 + (0x71 << 2)
    ctx->pc = 0x1BA998u;
    {
        const bool branch_taken_0x1ba998 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba998) {
            ctx->pc = 0x1BAB60u;
            goto label_1bab60;
        }
    }
    ctx->pc = 0x1BA9A0u;
    // 0x1ba9a0: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x1ba9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x1ba9a4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1ba9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1ba9a8: 0x24633ec0  addiu       $v1, $v1, 0x3EC0
    ctx->pc = 0x1ba9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16064));
    // 0x1ba9ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ba9acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ba9b0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1ba9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ba9b4: 0x400008  jr          $v0
    ctx->pc = 0x1BA9B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1BA9BCu: goto label_1ba9bc;
            case 0x1BA9DCu: goto label_1ba9dc;
            case 0x1BA9F8u: goto label_1ba9f8;
            case 0x1BAA78u: goto label_1baa78;
            case 0x1BAAA0u: goto label_1baaa0;
            case 0x1BAADCu: goto label_1baadc;
            case 0x1BAB28u: goto label_1bab28;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BA9B4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1BA9BCu;
label_1ba9bc:
    // 0x1ba9bc: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x1ba9bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ba9c0: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1ba9c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ba9c4: 0x5020009f  beql        $at, $zero, . + 4 + (0x9F << 2)
    ctx->pc = 0x1BA9C4u;
    {
        const bool branch_taken_0x1ba9c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba9c4) {
            ctx->pc = 0x1BA9C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BA9C4u;
            // 0x1ba9c8: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BAC44u;
            goto label_1bac44;
        }
    }
    ctx->pc = 0x1BA9CCu;
    // 0x1ba9cc: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1ba9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1ba9d0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ba9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ba9d4: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x1BA9D4u;
    {
        const bool branch_taken_0x1ba9d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA9D4u;
        // 0x1ba9d8: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba9d4) {
            ctx->pc = 0x1BAB60u;
            goto label_1bab60;
        }
    }
    ctx->pc = 0x1BA9DCu;
label_1ba9dc:
    // 0x1ba9dc: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x1ba9dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ba9e0: 0x5440009b  bnel        $v0, $zero, . + 4 + (0x9B << 2)
    ctx->pc = 0x1BA9E0u;
    {
        const bool branch_taken_0x1ba9e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ba9e0) {
            ctx->pc = 0x1BA9E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BA9E0u;
            // 0x1ba9e4: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BAC50u;
            goto label_1bac50;
        }
    }
    ctx->pc = 0x1BA9E8u;
    // 0x1ba9e8: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1ba9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1ba9ec: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x1ba9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x1ba9f0: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x1BA9F0u;
    {
        const bool branch_taken_0x1ba9f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA9F0u;
        // 0x1ba9f4: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba9f0) {
            ctx->pc = 0x1BAB60u;
            goto label_1bab60;
        }
    }
    ctx->pc = 0x1BA9F8u;
label_1ba9f8:
    // 0x1ba9f8: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x1ba9f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ba9fc: 0x24420005  addiu       $v0, $v0, 0x5
    ctx->pc = 0x1ba9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x1baa00: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x1baa00u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1baa04: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1baa04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1baa08: 0xc07900c  jal         func_1E4030
    ctx->pc = 0x1BAA08u;
    SET_GPR_U32(ctx, 31, 0x1BAA10u);
    ctx->pc = 0x1BAA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAA08u;
    // 0x1baa0c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4030u, 0x1BAA08u, 0x1BAA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAA10u;
label_1baa10:
    // 0x1baa10: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x1BAA10u;
    SET_GPR_U32(ctx, 31, 0x1BAA18u);
    ctx->pc = 0x1BAA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAA10u;
    // 0x1baa14: 0x8e840008  lw          $a0, 0x8($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x1BAA10u, 0x1BAA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAA18u;
label_1baa18:
    // 0x1baa18: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x1baa18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1baa1c: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x1BAA1Cu;
    SET_GPR_U32(ctx, 31, 0x1BAA24u);
    ctx->pc = 0x1BAA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAA1Cu;
    // 0x1baa20: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x1BAA1Cu, 0x1BAA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAA24u;
label_1baa24:
    // 0x1baa24: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1baa24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1baa28: 0xc079038  jal         func_1E40E0
    ctx->pc = 0x1BAA28u;
    SET_GPR_U32(ctx, 31, 0x1BAA30u);
    ctx->pc = 0x1BAA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAA28u;
    // 0x1baa2c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E40E0u, 0x1BAA28u, 0x1BAA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAA30u;
label_1baa30:
    // 0x1baa30: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1baa30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1baa34: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x1baa34u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x1baa38: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x1baa38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x1baa3c: 0xae820004  sw          $v0, 0x4($s4)
    ctx->pc = 0x1baa3cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
    // 0x1baa40: 0x8e84003c  lw          $a0, 0x3C($s4)
    ctx->pc = 0x1baa40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 60)));
    // 0x1baa44: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1BAA44u;
    SET_GPR_U32(ctx, 31, 0x1BAA4Cu);
    ctx->pc = 0x1BAA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAA44u;
    // 0x1baa48: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1BAA44u, 0x1BAA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAA4Cu;
label_1baa4c:
    // 0x1baa4c: 0x92050000  lbu         $a1, 0x0($s0)
    ctx->pc = 0x1baa4cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1baa50: 0xc0736c4  jal         func_1CDB10
    ctx->pc = 0x1BAA50u;
    SET_GPR_U32(ctx, 31, 0x1BAA58u);
    ctx->pc = 0x1BAA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAA50u;
    // 0x1baa54: 0x8e84003c  lw          $a0, 0x3C($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDB10u, 0x1BAA50u, 0x1BAA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAA58u;
label_1baa58:
    // 0x1baa58: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x1baa58u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1baa5c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1baa5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1baa60: 0x1462003f  bne         $v1, $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x1BAA60u;
    {
        const bool branch_taken_0x1baa60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1baa60) {
            ctx->pc = 0x1BAB60u;
            goto label_1bab60;
        }
    }
    ctx->pc = 0x1BAA68u;
    // 0x1baa68: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1baa68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1baa6c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1baa6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1baa70: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x1BAA70u;
    {
        const bool branch_taken_0x1baa70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BAA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAA70u;
        // 0x1baa74: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1baa70) {
            ctx->pc = 0x1BAB60u;
            goto label_1bab60;
        }
    }
    ctx->pc = 0x1BAA78u;
label_1baa78:
    // 0x1baa78: 0x92050000  lbu         $a1, 0x0($s0)
    ctx->pc = 0x1baa78u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1baa7c: 0xc0736c4  jal         func_1CDB10
    ctx->pc = 0x1BAA7Cu;
    SET_GPR_U32(ctx, 31, 0x1BAA84u);
    ctx->pc = 0x1BAA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAA7Cu;
    // 0x1baa80: 0x8e840038  lw          $a0, 0x38($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDB10u, 0x1BAA7Cu, 0x1BAA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAA84u;
label_1baa84:
    // 0x1baa84: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x1baa84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1baa88: 0x50400077  beql        $v0, $zero, . + 4 + (0x77 << 2)
    ctx->pc = 0x1BAA88u;
    {
        const bool branch_taken_0x1baa88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1baa88) {
            ctx->pc = 0x1BAA8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BAA88u;
            // 0x1baa8c: 0x8e840038  lw          $a0, 0x38($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BAC68u;
            goto label_1bac68;
        }
    }
    ctx->pc = 0x1BAA90u;
    // 0x1baa90: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x1baa90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1baa94: 0x2442fffb  addiu       $v0, $v0, -0x5
    ctx->pc = 0x1baa94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967291));
    // 0x1baa98: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x1BAA98u;
    {
        const bool branch_taken_0x1baa98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BAA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAA98u;
        // 0x1baa9c: 0xa2020000  sb          $v0, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1baa98) {
            ctx->pc = 0x1BAB60u;
            goto label_1bab60;
        }
    }
    ctx->pc = 0x1BAAA0u;
label_1baaa0:
    // 0x1baaa0: 0x8e820058  lw          $v0, 0x58($s4)
    ctx->pc = 0x1baaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 88)));
    // 0x1baaa4: 0x14400089  bnez        $v0, . + 4 + (0x89 << 2)
    ctx->pc = 0x1BAAA4u;
    {
        const bool branch_taken_0x1baaa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1baaa4) {
            ctx->pc = 0x1BACCCu;
            goto label_1baccc;
        }
    }
    ctx->pc = 0x1BAAACu;
    // 0x1baaac: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1baaacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1baab0:
    // 0x1baab0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1baab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1baab4: 0x54620091  bnel        $v1, $v0, . + 4 + (0x91 << 2)
    ctx->pc = 0x1BAAB4u;
    {
        const bool branch_taken_0x1baab4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1baab4) {
            ctx->pc = 0x1BAAB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BAAB4u;
            // 0x1baab8: 0x92020000  lbu         $v0, 0x0($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BACFCu;
            goto label_1bacfc;
        }
    }
    ctx->pc = 0x1BAABCu;
    // 0x1baabc: 0x8e820058  lw          $v0, 0x58($s4)
    ctx->pc = 0x1baabcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 88)));
    // 0x1baac0: 0x5440008a  bnel        $v0, $zero, . + 4 + (0x8A << 2)
    ctx->pc = 0x1BAAC0u;
    {
        const bool branch_taken_0x1baac0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1baac0) {
            ctx->pc = 0x1BAAC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BAAC0u;
            // 0x1baac4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BACECu;
            goto label_1bacec;
        }
    }
    ctx->pc = 0x1BAAC8u;
    // 0x1baac8: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x1baac8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
label_1baacc:
    // 0x1baacc: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1baaccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1baad0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1baad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1baad4: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x1BAAD4u;
    {
        const bool branch_taken_0x1baad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BAAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAAD4u;
        // 0x1baad8: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1baad4) {
            ctx->pc = 0x1BAB60u;
            goto label_1bab60;
        }
    }
    ctx->pc = 0x1BAADCu;
label_1baadc:
    // 0x1baadc: 0x8e820058  lw          $v0, 0x58($s4)
    ctx->pc = 0x1baadcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 88)));
    // 0x1baae0: 0x14400089  bnez        $v0, . + 4 + (0x89 << 2)
    ctx->pc = 0x1BAAE0u;
    {
        const bool branch_taken_0x1baae0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1baae0) {
            ctx->pc = 0x1BAD08u;
            goto label_1bad08;
        }
    }
    ctx->pc = 0x1BAAE8u;
    // 0x1baae8: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x1baae8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1baaec:
    // 0x1baaec: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1baaecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1baaf0: 0x50820089  beql        $a0, $v0, . + 4 + (0x89 << 2)
    ctx->pc = 0x1BAAF0u;
    {
        const bool branch_taken_0x1baaf0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1baaf0) {
            ctx->pc = 0x1BAAF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BAAF0u;
            // 0x1baaf4: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BAD18u;
            goto label_1bad18;
        }
    }
    ctx->pc = 0x1BAAF8u;
    // 0x1baaf8: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x1baaf8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1baafc: 0x24420005  addiu       $v0, $v0, 0x5
    ctx->pc = 0x1baafcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x1bab00: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x1bab00u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1bab04: 0x8e820058  lw          $v0, 0x58($s4)
    ctx->pc = 0x1bab04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 88)));
    // 0x1bab08: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1BAB08u;
    {
        const bool branch_taken_0x1bab08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bab08) {
            ctx->pc = 0x1BAB60u;
            goto label_1bab60;
        }
    }
    ctx->pc = 0x1BAB10u;
    // 0x1bab10: 0xc0c9910  jal         func_326440
    ctx->pc = 0x1BAB10u;
    SET_GPR_U32(ctx, 31, 0x1BAB18u);
    ctx->pc = 0x326440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x326440u, 0x1BAB10u, 0x1BAB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAB18u;
label_1bab18:
    // 0x1bab18: 0xc0c98f4  jal         func_3263D0
    ctx->pc = 0x1BAB18u;
    SET_GPR_U32(ctx, 31, 0x1BAB20u);
    ctx->pc = 0x3263D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3263D0u, 0x1BAB18u, 0x1BAB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAB20u;
label_1bab20:
    // 0x1bab20: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1BAB20u;
    {
        const bool branch_taken_0x1bab20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BAB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAB20u;
        // 0x1bab24: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bab20) {
            ctx->pc = 0x1BAB64u;
            goto label_1bab64;
        }
    }
    ctx->pc = 0x1BAB28u;
label_1bab28:
    // 0x1bab28: 0xc070fc0  jal         func_1C3F00
    ctx->pc = 0x1BAB28u;
    SET_GPR_U32(ctx, 31, 0x1BAB30u);
    ctx->pc = 0x1C3F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F00u, 0x1BAB28u, 0x1BAB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAB30u;
label_1bab30:
    // 0x1bab30: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1bab30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1bab34: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1bab34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bab38: 0x248482a8  addiu       $a0, $a0, -0x7D58
    ctx->pc = 0x1bab38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935208));
    // 0x1bab3c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1bab3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1bab40: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x1bab40u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1bab44: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x1bab44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1bab48: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x1bab48u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1bab4c: 0xae820014  sw          $v0, 0x14($s4)
    ctx->pc = 0x1bab4cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 2));
    // 0x1bab50: 0xae830024  sw          $v1, 0x24($s4)
    ctx->pc = 0x1bab50u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 36), GPR_U32(ctx, 3));
    // 0x1bab54: 0x82820018  lb          $v0, 0x18($s4)
    ctx->pc = 0x1bab54u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x1bab58: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1bab58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1bab5c: 0xa2820018  sb          $v0, 0x18($s4)
    ctx->pc = 0x1bab5cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 24), (uint8_t)GPR_U32(ctx, 2));
label_1bab60:
    // 0x1bab60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bab60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bab64:
    // 0x1bab64: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x1BAB64u;
    {
        const bool branch_taken_0x1bab64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BAB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAB64u;
        // 0x1bab68: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bab64) {
            ctx->pc = 0x1BAD28u;
            goto label_1bad28;
        }
    }
    ctx->pc = 0x1BAB6Cu;
label_1bab6c:
    // 0x1bab6c: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x1bab6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x1bab70: 0x64030002  daddiu      $v1, $zero, 0x2
    ctx->pc = 0x1bab70u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
    // 0x1bab74: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x1bab74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x1bab78: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1bab78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1bab7c: 0x1000ff7f  b           . + 4 + (-0x81 << 2)
    ctx->pc = 0x1BAB7Cu;
    {
        const bool branch_taken_0x1bab7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BAB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAB7Cu;
        // 0x1bab80: 0xa2820088  sb          $v0, 0x88($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 136), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bab7c) {
            ctx->pc = 0x1BA97Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ba97c;
        }
    }
    ctx->pc = 0x1BAB84u;
label_1bab84:
    // 0x1bab84: 0x30030001  andi        $v1, $zero, 0x1
    ctx->pc = 0x1bab84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)1);
    // 0x1bab88: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x1bab88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x1bab8c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1bab8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1bab90: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x1bab90u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1bab94: 0xa2820088  sb          $v0, 0x88($s4)
    ctx->pc = 0x1bab94u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 136), (uint8_t)GPR_U32(ctx, 2));
    // 0x1bab98: 0x2403fffd  addiu       $v1, $zero, -0x3
    ctx->pc = 0x1bab98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x1bab9c: 0x92850088  lbu         $a1, 0x88($s4)
    ctx->pc = 0x1bab9cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 136)));
    // 0x1baba0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1baba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1baba4: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x1baba4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x1baba8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x1baba8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1babac: 0xa2830088  sb          $v1, 0x88($s4)
    ctx->pc = 0x1babacu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 136), (uint8_t)GPR_U32(ctx, 3));
    // 0x1babb0: 0xae80007c  sw          $zero, 0x7C($s4)
    ctx->pc = 0x1babb0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 124), GPR_U32(ctx, 0));
    // 0x1babb4: 0xae820024  sw          $v0, 0x24($s4)
    ctx->pc = 0x1babb4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 36), GPR_U32(ctx, 2));
    // 0x1babb8: 0x8e820034  lw          $v0, 0x34($s4)
    ctx->pc = 0x1babb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 52)));
    // 0x1babbc: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1BABBCu;
    {
        const bool branch_taken_0x1babbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1babbc) {
            ctx->pc = 0x1BAC38u;
            goto label_1bac38;
        }
    }
    ctx->pc = 0x1BABC4u;
    // 0x1babc4: 0x8e840044  lw          $a0, 0x44($s4)
    ctx->pc = 0x1babc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 68)));
    // 0x1babc8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BABC8u;
    {
        const bool branch_taken_0x1babc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1babc8) {
            ctx->pc = 0x1BABDCu;
            goto label_1babdc;
        }
    }
    ctx->pc = 0x1BABD0u;
    // 0x1babd0: 0xc0734a8  jal         func_1CD2A0
    ctx->pc = 0x1BABD0u;
    SET_GPR_U32(ctx, 31, 0x1BABD8u);
    ctx->pc = 0x1CD2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD2A0u, 0x1BABD0u, 0x1BABD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BABD8u;
label_1babd8:
    // 0x1babd8: 0xae800044  sw          $zero, 0x44($s4)
    ctx->pc = 0x1babd8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 68), GPR_U32(ctx, 0));
label_1babdc:
    // 0x1babdc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1babdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1babe0: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x1babe0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1babe4:
    // 0x1babe4: 0xc0738dc  jal         func_1CE370
    ctx->pc = 0x1BABE4u;
    SET_GPR_U32(ctx, 31, 0x1BABECu);
    ctx->pc = 0x1BABE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BABE4u;
    // 0x1babe8: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE370u, 0x1BABE4u, 0x1BABECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BABECu;
label_1babec:
    // 0x1babec: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1babecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1babf0: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1babf0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1babf4: 0x2e220004  sltiu       $v0, $s1, 0x4
    ctx->pc = 0x1babf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1babf8: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1BABF8u;
    {
        const bool branch_taken_0x1babf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1babf8) {
            ctx->pc = 0x1BABE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1babe4;
        }
    }
    ctx->pc = 0x1BAC00u;
    // 0x1bac00: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1bac00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1bac04: 0x26840034  addiu       $a0, $s4, 0x34
    ctx->pc = 0x1bac04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 52));
    // 0x1bac08: 0xae820030  sw          $v0, 0x30($s4)
    ctx->pc = 0x1bac08u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 48), GPR_U32(ctx, 2));
    // 0x1bac0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1bac0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bac10: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1BAC10u;
    SET_GPR_U32(ctx, 31, 0x1BAC18u);
    ctx->pc = 0x1BAC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAC10u;
    // 0x1bac14: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1BAC10u, 0x1BAC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAC18u;
label_1bac18:
    // 0x1bac18: 0xc0d48b0  jal         func_3522C0
    ctx->pc = 0x1BAC18u;
    SET_GPR_U32(ctx, 31, 0x1BAC20u);
    ctx->pc = 0x3522C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3522C0u, 0x1BAC18u, 0x1BAC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAC20u;
label_1bac20:
    // 0x1bac20: 0x8e84005c  lw          $a0, 0x5C($s4)
    ctx->pc = 0x1bac20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 92)));
    // 0x1bac24: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BAC24u;
    {
        const bool branch_taken_0x1bac24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bac24) {
            ctx->pc = 0x1BAC38u;
            goto label_1bac38;
        }
    }
    ctx->pc = 0x1BAC2Cu;
    // 0x1bac2c: 0xc0790e4  jal         func_1E4390
    ctx->pc = 0x1BAC2Cu;
    SET_GPR_U32(ctx, 31, 0x1BAC34u);
    ctx->pc = 0x1E4390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4390u, 0x1BAC2Cu, 0x1BAC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAC34u;
label_1bac34:
    // 0x1bac34: 0xae80005c  sw          $zero, 0x5C($s4)
    ctx->pc = 0x1bac34u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 92), GPR_U32(ctx, 0));
label_1bac38:
    // 0x1bac38: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x1bac38u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x1bac3c: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x1BAC3Cu;
    {
        const bool branch_taken_0x1bac3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BAC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAC3Cu;
        // 0x1bac40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bac3c) {
            ctx->pc = 0x1BAD24u;
            goto label_1bad24;
        }
    }
    ctx->pc = 0x1BAC44u;
label_1bac44:
    // 0x1bac44: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x1bac44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x1bac48: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
    ctx->pc = 0x1BAC48u;
    {
        const bool branch_taken_0x1bac48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BAC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAC48u;
        // 0x1bac4c: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bac48) {
            ctx->pc = 0x1BAB60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bab60;
        }
    }
    ctx->pc = 0x1BAC50u;
label_1bac50:
    // 0x1bac50: 0xc0c9910  jal         func_326440
    ctx->pc = 0x1BAC50u;
    SET_GPR_U32(ctx, 31, 0x1BAC58u);
    ctx->pc = 0x326440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x326440u, 0x1BAC50u, 0x1BAC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAC58u;
label_1bac58:
    // 0x1bac58: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x1bac58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1bac5c: 0x2442fffb  addiu       $v0, $v0, -0x5
    ctx->pc = 0x1bac5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967291));
    // 0x1bac60: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
    ctx->pc = 0x1BAC60u;
    {
        const bool branch_taken_0x1bac60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BAC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAC60u;
        // 0x1bac64: 0xa2020000  sb          $v0, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bac60) {
            ctx->pc = 0x1BAB60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bab60;
        }
    }
    ctx->pc = 0x1BAC68u;
label_1bac68:
    // 0x1bac68: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1BAC68u;
    SET_GPR_U32(ctx, 31, 0x1BAC70u);
    ctx->pc = 0x1BAC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAC68u;
    // 0x1bac6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1BAC68u, 0x1BAC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAC70u;
label_1bac70:
    // 0x1bac70: 0x8e820058  lw          $v0, 0x58($s4)
    ctx->pc = 0x1bac70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 88)));
    // 0x1bac74: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BAC74u;
    {
        const bool branch_taken_0x1bac74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bac74) {
            ctx->pc = 0x1BAC8Cu;
            goto label_1bac8c;
        }
    }
    ctx->pc = 0x1BAC7Cu;
label_1bac7c:
    // 0x1bac7c: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1bac7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1bac80: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1bac80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1bac84: 0x1000ffb6  b           . + 4 + (-0x4A << 2)
    ctx->pc = 0x1BAC84u;
    {
        const bool branch_taken_0x1bac84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BAC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAC84u;
        // 0x1bac88: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bac84) {
            ctx->pc = 0x1BAB60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bab60;
        }
    }
    ctx->pc = 0x1BAC8Cu;
label_1bac8c:
    // 0x1bac8c: 0xc0cf214  jal         func_33C850
    ctx->pc = 0x1BAC8Cu;
    SET_GPR_U32(ctx, 31, 0x1BAC94u);
    ctx->pc = 0x33C850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33C850u, 0x1BAC8Cu, 0x1BAC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAC94u;
label_1bac94:
    // 0x1bac94: 0x1040ffb2  beqz        $v0, . + 4 + (-0x4E << 2)
    ctx->pc = 0x1BAC94u;
    {
        const bool branch_taken_0x1bac94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bac94) {
            ctx->pc = 0x1BAB60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bab60;
        }
    }
    ctx->pc = 0x1BAC9Cu;
    // 0x1bac9c: 0xc06eb54  jal         func_1BAD50
    ctx->pc = 0x1BAC9Cu;
    SET_GPR_U32(ctx, 31, 0x1BACA4u);
    ctx->pc = 0x1BAD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BAD50u, 0x1BAC9Cu, 0x1BACA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BACA4u;
label_1baca4:
    // 0x1baca4: 0xae82001c  sw          $v0, 0x1C($s4)
    ctx->pc = 0x1baca4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 2));
    // 0x1baca8: 0x8e84001c  lw          $a0, 0x1C($s4)
    ctx->pc = 0x1baca8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x1bacac: 0xc0c9950  jal         func_326540
    ctx->pc = 0x1BACACu;
    SET_GPR_U32(ctx, 31, 0x1BACB4u);
    ctx->pc = 0x1BACB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BACACu;
    // 0x1bacb0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x326540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x326540u, 0x1BACACu, 0x1BACB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BACB4u;
label_1bacb4:
    // 0x1bacb4: 0xc0c992c  jal         func_3264B0
    ctx->pc = 0x1BACB4u;
    SET_GPR_U32(ctx, 31, 0x1BACBCu);
    ctx->pc = 0x3264B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3264B0u, 0x1BACB4u, 0x1BACBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BACBCu;
label_1bacbc:
    // 0x1bacbc: 0xc0c9910  jal         func_326440
    ctx->pc = 0x1BACBCu;
    SET_GPR_U32(ctx, 31, 0x1BACC4u);
    ctx->pc = 0x1BACC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BACBCu;
    // 0x1bacc0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x326440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x326440u, 0x1BACBCu, 0x1BACC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BACC4u;
label_1bacc4:
    // 0x1bacc4: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x1BACC4u;
    {
        const bool branch_taken_0x1bacc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BACC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BACC4u;
        // 0x1bacc8: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bacc4) {
            ctx->pc = 0x1BAC7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bac7c;
        }
    }
    ctx->pc = 0x1BACCCu;
label_1baccc:
    // 0x1baccc: 0xc0c992c  jal         func_3264B0
    ctx->pc = 0x1BACCCu;
    SET_GPR_U32(ctx, 31, 0x1BACD4u);
    ctx->pc = 0x3264B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3264B0u, 0x1BACCCu, 0x1BACD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BACD4u;
label_1bacd4:
    // 0x1bacd4: 0xc0c992c  jal         func_3264B0
    ctx->pc = 0x1BACD4u;
    SET_GPR_U32(ctx, 31, 0x1BACDCu);
    ctx->pc = 0x3264B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3264B0u, 0x1BACD4u, 0x1BACDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BACDCu;
label_1bacdc:
    // 0x1bacdc: 0xc0c992c  jal         func_3264B0
    ctx->pc = 0x1BACDCu;
    SET_GPR_U32(ctx, 31, 0x1BACE4u);
    ctx->pc = 0x3264B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3264B0u, 0x1BACDCu, 0x1BACE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BACE4u;
label_1bace4:
    // 0x1bace4: 0x1000ff72  b           . + 4 + (-0x8E << 2)
    ctx->pc = 0x1BACE4u;
    {
        const bool branch_taken_0x1bace4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BACE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BACE4u;
        // 0x1bace8: 0x322300ff  andi        $v1, $s1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bace4) {
            ctx->pc = 0x1BAAB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1baab0;
        }
    }
    ctx->pc = 0x1BACECu;
label_1bacec:
    // 0x1bacec: 0xc0c9910  jal         func_326440
    ctx->pc = 0x1BACECu;
    SET_GPR_U32(ctx, 31, 0x1BACF4u);
    ctx->pc = 0x326440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x326440u, 0x1BACECu, 0x1BACF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BACF4u;
label_1bacf4:
    // 0x1bacf4: 0x1000ff75  b           . + 4 + (-0x8B << 2)
    ctx->pc = 0x1BACF4u;
    {
        const bool branch_taken_0x1bacf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BACF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BACF4u;
        // 0x1bacf8: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bacf4) {
            ctx->pc = 0x1BAACCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1baacc;
        }
    }
    ctx->pc = 0x1BACFCu;
label_1bacfc:
    // 0x1bacfc: 0x24420005  addiu       $v0, $v0, 0x5
    ctx->pc = 0x1bacfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x1bad00: 0x1000ff97  b           . + 4 + (-0x69 << 2)
    ctx->pc = 0x1BAD00u;
    {
        const bool branch_taken_0x1bad00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BAD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAD00u;
        // 0x1bad04: 0xa2020000  sb          $v0, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bad00) {
            ctx->pc = 0x1BAB60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bab60;
        }
    }
    ctx->pc = 0x1BAD08u;
label_1bad08:
    // 0x1bad08: 0xc0c992c  jal         func_3264B0
    ctx->pc = 0x1BAD08u;
    SET_GPR_U32(ctx, 31, 0x1BAD10u);
    ctx->pc = 0x3264B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3264B0u, 0x1BAD08u, 0x1BAD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAD10u;
label_1bad10:
    // 0x1bad10: 0x1000ff76  b           . + 4 + (-0x8A << 2)
    ctx->pc = 0x1BAD10u;
    {
        const bool branch_taken_0x1bad10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BAD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAD10u;
        // 0x1bad14: 0x322400ff  andi        $a0, $s1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bad10) {
            ctx->pc = 0x1BAAECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1baaec;
        }
    }
    ctx->pc = 0x1BAD18u;
label_1bad18:
    // 0x1bad18: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1bad18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1bad1c: 0x1000ff90  b           . + 4 + (-0x70 << 2)
    ctx->pc = 0x1BAD1Cu;
    {
        const bool branch_taken_0x1bad1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BAD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAD1Cu;
        // 0x1bad20: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bad1c) {
            ctx->pc = 0x1BAB60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bab60;
        }
    }
    ctx->pc = 0x1BAD24u;
label_1bad24:
    // 0x1bad24: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1bad24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_1bad28:
    // 0x1bad28: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1bad28u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1bad2c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1bad2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bad30: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1bad30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bad34: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1bad34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bad38: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1bad38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bad3c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BAD3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BAD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAD3Cu;
        // 0x1bad40: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BAD3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BAD44u;
    // 0x1bad44: 0x0  nop
    ctx->pc = 0x1bad44u;
    // NOP
    // 0x1bad48: 0x0  nop
    ctx->pc = 0x1bad48u;
    // NOP
    // 0x1bad4c: 0x0  nop
    ctx->pc = 0x1bad4cu;
    // NOP
    ctx->pc = 0x1bad50u;
}
