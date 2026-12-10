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

// Function: sub_00303EA0
// Address: 0x303ea0 - 0x304190
void sub_00303EA0_0x303ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00303EA0_0x303ea0");
#endif

    switch (ctx->pc) {
        case 0x303ec0u: goto label_303ec0;
        case 0x303ee8u: goto label_303ee8;
        case 0x303ef4u: goto label_303ef4;
        case 0x303f04u: goto label_303f04;
        case 0x303f10u: goto label_303f10;
        case 0x303f1cu: goto label_303f1c;
        case 0x303f2cu: goto label_303f2c;
        case 0x303f40u: goto label_303f40;
        case 0x303f54u: goto label_303f54;
        case 0x303f64u: goto label_303f64;
        case 0x303f74u: goto label_303f74;
        case 0x303f90u: goto label_303f90;
        case 0x303f9cu: goto label_303f9c;
        case 0x303fa8u: goto label_303fa8;
        case 0x30402cu: goto label_30402c;
        case 0x30403cu: goto label_30403c;
        case 0x30404cu: goto label_30404c;
        case 0x304054u: goto label_304054;
        case 0x30405cu: goto label_30405c;
        case 0x304064u: goto label_304064;
        case 0x30406cu: goto label_30406c;
        case 0x304074u: goto label_304074;
        case 0x304080u: goto label_304080;
        case 0x30408cu: goto label_30408c;
        case 0x304098u: goto label_304098;
        case 0x3040a0u: goto label_3040a0;
        case 0x3040b0u: goto label_3040b0;
        case 0x3040b8u: goto label_3040b8;
        case 0x3040c8u: goto label_3040c8;
        case 0x3040f0u: goto label_3040f0;
        case 0x304118u: goto label_304118;
        case 0x304128u: goto label_304128;
        case 0x304134u: goto label_304134;
        case 0x304154u: goto label_304154;
        case 0x30415cu: goto label_30415c;
        case 0x304164u: goto label_304164;
        case 0x30416cu: goto label_30416c;
        default: break;
    }

    ctx->pc = 0x303ea0u;

    // 0x303ea0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x303ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x303ea4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x303ea4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x303ea8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x303ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x303eac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x303eacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x303eb0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x303eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x303eb4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x303eb4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303eb8: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x303EB8u;
    SET_GPR_U32(ctx, 31, 0x303EC0u);
    ctx->pc = 0x303EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303EB8u;
    // 0x303ebc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x303EB8u, 0x303EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303EC0u;
label_303ec0:
    // 0x303ec0: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x303EC0u;
    {
        const bool branch_taken_0x303ec0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x303ec0) {
            ctx->pc = 0x303F04u;
            goto label_303f04;
        }
    }
    ctx->pc = 0x303EC8u;
    // 0x303ec8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x303ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x303ecc: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x303eccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x303ed0: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x303ed0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x303ed4: 0x24a52c50  addiu       $a1, $a1, 0x2C50
    ctx->pc = 0x303ed4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11344));
    // 0x303ed8: 0x3444002a  ori         $a0, $v0, 0x2A
    ctx->pc = 0x303ed8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)42);
    // 0x303edc: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x303edcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x303ee0: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x303EE0u;
    SET_GPR_U32(ctx, 31, 0x303EE8u);
    ctx->pc = 0x303EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303EE0u;
    // 0x303ee4: 0x24e72628  addiu       $a3, $a3, 0x2628 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x303EE0u, 0x303EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303EE8u;
label_303ee8:
    // 0x303ee8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x303ee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303eec: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x303EECu;
    SET_GPR_U32(ctx, 31, 0x303EF4u);
    ctx->pc = 0x303EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303EECu;
    // 0x303ef0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x303EECu, 0x303EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303EF4u;
label_303ef4:
    // 0x303ef4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x303ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x303ef8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x303ef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303efc: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x303EFCu;
    SET_GPR_U32(ctx, 31, 0x303F04u);
    ctx->pc = 0x303F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303EFCu;
    // 0x303f00: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x303EFCu, 0x303F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303F04u;
label_303f04:
    // 0x303f04: 0x27a4005f  addiu       $a0, $sp, 0x5F
    ctx->pc = 0x303f04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 95));
    // 0x303f08: 0xc0bd500  jal         func_2F5400
    ctx->pc = 0x303F08u;
    SET_GPR_U32(ctx, 31, 0x303F10u);
    ctx->pc = 0x303F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303F08u;
    // 0x303f0c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5400u, 0x303F08u, 0x303F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303F10u;
label_303f10:
    // 0x303f10: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x303f10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x303f14: 0xc0c706c  jal         func_31C1B0
    ctx->pc = 0x303F14u;
    SET_GPR_U32(ctx, 31, 0x303F1Cu);
    ctx->pc = 0x303F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303F14u;
    // 0x303f18: 0x34440040  ori         $a0, $v0, 0x40 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C1B0u, 0x303F14u, 0x303F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303F1Cu;
label_303f1c:
    // 0x303f1c: 0x14400051  bnez        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x303F1Cu;
    {
        const bool branch_taken_0x303f1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x303f1c) {
            ctx->pc = 0x304064u;
            goto label_304064;
        }
    }
    ctx->pc = 0x303F24u;
    // 0x303f24: 0xc0c706c  jal         func_31C1B0
    ctx->pc = 0x303F24u;
    SET_GPR_U32(ctx, 31, 0x303F2Cu);
    ctx->pc = 0x303F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303F24u;
    // 0x303f28: 0x2404002c  addiu       $a0, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C1B0u, 0x303F24u, 0x303F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303F2Cu;
label_303f2c:
    // 0x303f2c: 0x1440004d  bnez        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x303F2Cu;
    {
        const bool branch_taken_0x303f2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x303f2c) {
            ctx->pc = 0x304064u;
            goto label_304064;
        }
    }
    ctx->pc = 0x303F34u;
    // 0x303f34: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x303f34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303f38: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x303F38u;
    SET_GPR_U32(ctx, 31, 0x303F40u);
    ctx->pc = 0x303F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303F38u;
    // 0x303f3c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x303F38u, 0x303F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303F40u;
label_303f40:
    // 0x303f40: 0x14400042  bnez        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x303F40u;
    {
        const bool branch_taken_0x303f40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x303f40) {
            ctx->pc = 0x30404Cu;
            goto label_30404c;
        }
    }
    ctx->pc = 0x303F48u;
    // 0x303f48: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x303f48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303f4c: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x303F4Cu;
    SET_GPR_U32(ctx, 31, 0x303F54u);
    ctx->pc = 0x303F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303F4Cu;
    // 0x303f50: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x303F4Cu, 0x303F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303F54u;
label_303f54:
    // 0x303f54: 0x1040003d  beqz        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x303F54u;
    {
        const bool branch_taken_0x303f54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x303f54) {
            ctx->pc = 0x30404Cu;
            goto label_30404c;
        }
    }
    ctx->pc = 0x303F5Cu;
    // 0x303f5c: 0xc0bd590  jal         func_2F5640
    ctx->pc = 0x303F5Cu;
    SET_GPR_U32(ctx, 31, 0x303F64u);
    ctx->pc = 0x303F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303F5Cu;
    // 0x303f60: 0x93a4005f  lbu         $a0, 0x5F($sp) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5640u, 0x303F5Cu, 0x303F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303F64u;
label_303f64:
    // 0x303f64: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x303F64u;
    {
        const bool branch_taken_0x303f64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x303f64) {
            ctx->pc = 0x30404Cu;
            goto label_30404c;
        }
    }
    ctx->pc = 0x303F6Cu;
    // 0x303f6c: 0xc0cd92c  jal         func_3364B0
    ctx->pc = 0x303F6Cu;
    SET_GPR_U32(ctx, 31, 0x303F74u);
    ctx->pc = 0x3364B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3364B0u, 0x303F6Cu, 0x303F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303F74u;
label_303f74:
    // 0x303f74: 0x14400035  bnez        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x303F74u;
    {
        const bool branch_taken_0x303f74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x303f74) {
            ctx->pc = 0x30404Cu;
            goto label_30404c;
        }
    }
    ctx->pc = 0x303F7Cu;
    // 0x303f7c: 0x27b10040  addiu       $s1, $sp, 0x40
    ctx->pc = 0x303f7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x303f80: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x303f80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x303f84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x303f84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303f88: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x303F88u;
    SET_GPR_U32(ctx, 31, 0x303F90u);
    ctx->pc = 0x303F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303F88u;
    // 0x303f8c: 0x27a60058  addiu       $a2, $sp, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x303F88u, 0x303F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303F90u;
label_303f90:
    // 0x303f90: 0x93a5005f  lbu         $a1, 0x5F($sp)
    ctx->pc = 0x303f90u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x303f94: 0xc0be0b4  jal         func_2F82D0
    ctx->pc = 0x303F94u;
    SET_GPR_U32(ctx, 31, 0x303F9Cu);
    ctx->pc = 0x303F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303F94u;
    // 0x303f98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F82D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F82D0u, 0x303F94u, 0x303F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303F9Cu;
label_303f9c:
    // 0x303f9c: 0x93a4005f  lbu         $a0, 0x5F($sp)
    ctx->pc = 0x303f9cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x303fa0: 0xc0bd4dc  jal         func_2F5370
    ctx->pc = 0x303FA0u;
    SET_GPR_U32(ctx, 31, 0x303FA8u);
    ctx->pc = 0x303FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303FA0u;
    // 0x303fa4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5370u, 0x303FA0u, 0x303FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303FA8u;
label_303fa8:
    // 0x303fa8: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x303FA8u;
    {
        const bool branch_taken_0x303fa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x303fa8) {
            ctx->pc = 0x30401Cu;
            goto label_30401c;
        }
    }
    ctx->pc = 0x303FB0u;
    // 0x303fb0: 0x93a3005f  lbu         $v1, 0x5F($sp)
    ctx->pc = 0x303fb0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x303fb4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x303fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x303fb8: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x303FB8u;
    {
        const bool branch_taken_0x303fb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x303fb8) {
            ctx->pc = 0x303FBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x303FB8u;
            // 0x303fbc: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x303FCCu;
            goto label_303fcc;
        }
    }
    ctx->pc = 0x303FC0u;
    // 0x303fc0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x303fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x303fc4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x303fc4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x303fc8: 0x1810  mfhi        $v1
    ctx->pc = 0x303fc8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_303fcc:
    // 0x303fcc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x303fccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x303fd0: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x303fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x303fd4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x303fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x303fd8: 0x2484dfc4  addiu       $a0, $a0, -0x203C
    ctx->pc = 0x303fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959044));
    // 0x303fdc: 0x32980  sll         $a1, $v1, 6
    ctx->pc = 0x303fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x303fe0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x303fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x303fe4: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x303fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x303fe8: 0x3c0345d2  lui         $v1, 0x45D2
    ctx->pc = 0x303fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17874 << 16));
    // 0x303fec: 0x84840000  lh          $a0, 0x0($a0)
    ctx->pc = 0x303fecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x303ff0: 0x34636400  ori         $v1, $v1, 0x6400
    ctx->pc = 0x303ff0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25600);
    // 0x303ff4: 0xc4411858  lwc1        $f1, 0x1858($v0)
    ctx->pc = 0x303ff4u;
    { uint32_t bits = FAST_READ32(0x571858u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x303ff8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x303ff8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x303ffc: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x303ffcu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x304000: 0x0  nop
    ctx->pc = 0x304000u;
    // NOP
    // 0x304004: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x304004u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x304008: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x304008u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x30400c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x30400cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x304010: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x304010u;
    {
        const bool branch_taken_0x304010 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x304010) {
            ctx->pc = 0x30401Cu;
            goto label_30401c;
        }
    }
    ctx->pc = 0x304018u;
    // 0x304018: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x304018u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_30401c:
    // 0x30401c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x30401cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304020: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x304020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304024: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x304024u;
    SET_GPR_U32(ctx, 31, 0x30402Cu);
    ctx->pc = 0x304028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304024u;
    // 0x304028: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x304024u, 0x30402Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30402Cu;
label_30402c:
    // 0x30402c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x30402cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304030: 0x24040022  addiu       $a0, $zero, 0x22
    ctx->pc = 0x304030u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x304034: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x304034u;
    SET_GPR_U32(ctx, 31, 0x30403Cu);
    ctx->pc = 0x304038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304034u;
    // 0x304038: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x304034u, 0x30403Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30403Cu;
label_30403c:
    // 0x30403c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x30403cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304040: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x304040u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x304044: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x304044u;
    SET_GPR_U32(ctx, 31, 0x30404Cu);
    ctx->pc = 0x304048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304044u;
    // 0x304048: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x304044u, 0x30404Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30404Cu;
label_30404c:
    // 0x30404c: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x30404Cu;
    SET_GPR_U32(ctx, 31, 0x304054u);
    ctx->pc = 0x304050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30404Cu;
    // 0x304050: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x30404Cu, 0x304054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304054u;
label_304054:
    // 0x304054: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x304054u;
    {
        const bool branch_taken_0x304054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x304054) {
            ctx->pc = 0x304058u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x304054u;
            // 0x304058: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x304074u;
            goto label_304074;
        }
    }
    ctx->pc = 0x30405Cu;
label_30405c:
    // 0x30405c: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x30405Cu;
    {
        const bool branch_taken_0x30405c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x304060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30405Cu;
        // 0x304060: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30405c) {
            ctx->pc = 0x30416Cu;
            goto label_30416c;
        }
    }
    ctx->pc = 0x304064u;
label_304064:
    // 0x304064: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x304064u;
    SET_GPR_U32(ctx, 31, 0x30406Cu);
    ctx->pc = 0x304068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304064u;
    // 0x304068: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x304064u, 0x30406Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30406Cu;
label_30406c:
    // 0x30406c: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x30406Cu;
    {
        const bool branch_taken_0x30406c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x304070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30406Cu;
        // 0x304070: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30406c) {
            ctx->pc = 0x30416Cu;
            goto label_30416c;
        }
    }
    ctx->pc = 0x304074u;
label_304074:
    // 0x304074: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x304074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x304078: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x304078u;
    SET_GPR_U32(ctx, 31, 0x304080u);
    ctx->pc = 0x30407Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304078u;
    // 0x30407c: 0x27a60054  addiu       $a2, $sp, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x304078u, 0x304080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304080u;
label_304080:
    // 0x304080: 0x93a5005f  lbu         $a1, 0x5F($sp)
    ctx->pc = 0x304080u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x304084: 0xc0be0b4  jal         func_2F82D0
    ctx->pc = 0x304084u;
    SET_GPR_U32(ctx, 31, 0x30408Cu);
    ctx->pc = 0x304088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304084u;
    // 0x304088: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F82D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F82D0u, 0x304084u, 0x30408Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30408Cu;
label_30408c:
    // 0x30408c: 0x93a5005f  lbu         $a1, 0x5F($sp)
    ctx->pc = 0x30408cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x304090: 0xc0bc990  jal         func_2F2640
    ctx->pc = 0x304090u;
    SET_GPR_U32(ctx, 31, 0x304098u);
    ctx->pc = 0x304094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304090u;
    // 0x304094: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2640u, 0x304090u, 0x304098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304098u;
label_304098:
    // 0x304098: 0xc0bcbe0  jal         func_2F2F80
    ctx->pc = 0x304098u;
    SET_GPR_U32(ctx, 31, 0x3040A0u);
    ctx->pc = 0x2F2F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2F80u, 0x304098u, 0x3040A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3040A0u;
label_3040a0:
    // 0x3040a0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3040a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3040a4: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x3040a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x3040a8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3040A8u;
    SET_GPR_U32(ctx, 31, 0x3040B0u);
    ctx->pc = 0x3040ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3040A8u;
    // 0x3040ac: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3040A8u, 0x3040B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3040B0u;
label_3040b0:
    // 0x3040b0: 0xc0bd534  jal         func_2F54D0
    ctx->pc = 0x3040B0u;
    SET_GPR_U32(ctx, 31, 0x3040B8u);
    ctx->pc = 0x3040B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3040B0u;
    // 0x3040b4: 0x93a4005f  lbu         $a0, 0x5F($sp) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F54D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F54D0u, 0x3040B0u, 0x3040B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3040B8u;
label_3040b8:
    // 0x3040b8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3040b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3040bc: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x3040bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x3040c0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3040C0u;
    SET_GPR_U32(ctx, 31, 0x3040C8u);
    ctx->pc = 0x3040C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3040C0u;
    // 0x3040c4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3040C0u, 0x3040C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3040C8u;
label_3040c8:
    // 0x3040c8: 0xc7a10050  lwc1        $f1, 0x50($sp)
    ctx->pc = 0x3040c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x3040cc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x3040ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x3040d0: 0x0  nop
    ctx->pc = 0x3040d0u;
    // NOP
    // 0x3040d4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x3040d4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x3040d8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x3040D8u;
    {
        const bool branch_taken_0x3040d8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x3040DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3040D8u;
        // 0x3040dc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3040d8) {
            ctx->pc = 0x3040E4u;
            goto label_3040e4;
        }
    }
    ctx->pc = 0x3040E0u;
    // 0x3040e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3040e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3040e4:
    // 0x3040e4: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x3040e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x3040e8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3040E8u;
    SET_GPR_U32(ctx, 31, 0x3040F0u);
    ctx->pc = 0x3040ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3040E8u;
    // 0x3040ec: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3040E8u, 0x3040F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3040F0u;
label_3040f0:
    // 0x3040f0: 0xc7a10050  lwc1        $f1, 0x50($sp)
    ctx->pc = 0x3040f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x3040f4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x3040f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x3040f8: 0x0  nop
    ctx->pc = 0x3040f8u;
    // NOP
    // 0x3040fc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x3040fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x304100: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x304100u;
    {
        const bool branch_taken_0x304100 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x304104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304100u;
        // 0x304104: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304100) {
            ctx->pc = 0x30410Cu;
            goto label_30410c;
        }
    }
    ctx->pc = 0x304108u;
    // 0x304108: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x304108u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30410c:
    // 0x30410c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x30410cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x304110: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x304110u;
    SET_GPR_U32(ctx, 31, 0x304118u);
    ctx->pc = 0x304114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304110u;
    // 0x304114: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x304110u, 0x304118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304118u;
label_304118:
    // 0x304118: 0x24040023  addiu       $a0, $zero, 0x23
    ctx->pc = 0x304118u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x30411c: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x30411cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x304120: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x304120u;
    SET_GPR_U32(ctx, 31, 0x304128u);
    ctx->pc = 0x304124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304120u;
    // 0x304124: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x304120u, 0x304128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304128u;
label_304128:
    // 0x304128: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x304128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30412c: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x30412Cu;
    SET_GPR_U32(ctx, 31, 0x304134u);
    ctx->pc = 0x304130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30412Cu;
    // 0x304130: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x30412Cu, 0x304134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304134u;
label_304134:
    // 0x304134: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x304134u;
    {
        const bool branch_taken_0x304134 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x304134) {
            ctx->pc = 0x304138u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x304134u;
            // 0x304138: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30415Cu;
            goto label_30415c;
        }
    }
    ctx->pc = 0x30413Cu;
    // 0x30413c: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x30413cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x304140: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x304140u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x304144: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x304144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304148: 0x24a53da0  addiu       $a1, $a1, 0x3DA0
    ctx->pc = 0x304148u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15776));
    // 0x30414c: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x30414Cu;
    SET_GPR_U32(ctx, 31, 0x304154u);
    ctx->pc = 0x304150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30414Cu;
    // 0x304150: 0x24c62628  addiu       $a2, $a2, 0x2628 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x30414Cu, 0x304154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304154u;
label_304154:
    // 0x304154: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
    ctx->pc = 0x304154u;
    {
        const bool branch_taken_0x304154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x304154) {
            ctx->pc = 0x30405Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30405c;
        }
    }
    ctx->pc = 0x30415Cu;
label_30415c:
    // 0x30415c: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x30415Cu;
    SET_GPR_U32(ctx, 31, 0x304164u);
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x30415Cu, 0x304164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304164u;
label_304164:
    // 0x304164: 0x1000ffbd  b           . + 4 + (-0x43 << 2)
    ctx->pc = 0x304164u;
    {
        const bool branch_taken_0x304164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x304164) {
            ctx->pc = 0x30405Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30405c;
        }
    }
    ctx->pc = 0x30416Cu;
label_30416c:
    // 0x30416c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x30416cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x304170: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x304170u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x304174: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x304174u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x304178: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x304178u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x30417c: 0x3e00008  jr          $ra
    ctx->pc = 0x30417Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x304180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30417Cu;
        // 0x304180: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30417Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x304184u;
    // 0x304184: 0x0  nop
    ctx->pc = 0x304184u;
    // NOP
    // 0x304188: 0x0  nop
    ctx->pc = 0x304188u;
    // NOP
    // 0x30418c: 0x0  nop
    ctx->pc = 0x30418cu;
    // NOP
    ctx->pc = 0x304190u;
}
