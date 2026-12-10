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

// Function: sub_002E9F50
// Address: 0x2e9f50 - 0x2ea120
void sub_002E9F50_0x2e9f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E9F50_0x2e9f50");
#endif

    switch (ctx->pc) {
        case 0x2e9f70u: goto label_2e9f70;
        case 0x2e9f84u: goto label_2e9f84;
        case 0x2e9facu: goto label_2e9fac;
        case 0x2e9fbcu: goto label_2e9fbc;
        case 0x2e9fc8u: goto label_2e9fc8;
        case 0x2e9fd0u: goto label_2e9fd0;
        case 0x2e9fe0u: goto label_2e9fe0;
        case 0x2e9fe4u: goto label_2e9fe4;
        case 0x2ea000u: goto label_2ea000;
        case 0x2ea008u: goto label_2ea008;
        case 0x2ea018u: goto label_2ea018;
        case 0x2ea020u: goto label_2ea020;
        case 0x2ea024u: goto label_2ea024;
        case 0x2ea034u: goto label_2ea034;
        case 0x2ea03cu: goto label_2ea03c;
        case 0x2ea04cu: goto label_2ea04c;
        case 0x2ea05cu: goto label_2ea05c;
        case 0x2ea06cu: goto label_2ea06c;
        case 0x2ea088u: goto label_2ea088;
        case 0x2ea0a4u: goto label_2ea0a4;
        case 0x2ea0bcu: goto label_2ea0bc;
        case 0x2ea0f4u: goto label_2ea0f4;
        case 0x2ea104u: goto label_2ea104;
        default: break;
    }

    ctx->pc = 0x2e9f50u;

    // 0x2e9f50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2e9f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2e9f54: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2e9f54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2e9f58: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e9f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2e9f5c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e9f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e9f60: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e9f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e9f64: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x2e9f64u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2e9f68: 0xc2f0124  jal         func_BC0490
    ctx->pc = 0x2E9F68u;
    SET_GPR_U32(ctx, 31, 0x2E9F70u);
    ctx->pc = 0x2E9F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9F68u;
    // 0x2e9f6c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBC0490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBC0490u, 0x2E9F68u, 0x2E9F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9F70u;
label_2e9f70:
    // 0x2e9f70: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2e9f70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e9f74: 0x50430006  beql        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2E9F74u;
    {
        const bool branch_taken_0x2e9f74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e9f74) {
            ctx->pc = 0x2E9F78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E9F74u;
            // 0x2e9f78: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E9F90u;
            goto label_2e9f90;
        }
    }
    ctx->pc = 0x2E9F7Cu;
    // 0x2e9f7c: 0xc2f0124  jal         func_BC0490
    ctx->pc = 0x2E9F7Cu;
    SET_GPR_U32(ctx, 31, 0x2E9F84u);
    ctx->pc = 0xBC0490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBC0490u, 0x2E9F7Cu, 0x2E9F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9F84u;
label_2e9f84:
    // 0x2e9f84: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x2e9f84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2e9f88: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x2e9f88u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2e9f8c: 0x2010  mfhi        $a0
    ctx->pc = 0x2e9f8cu;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2e9f90:
    // 0x2e9f90: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2e9f90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2e9f94: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e9f94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e9f98: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e9f98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2e9f9c: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2e9f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2e9fa0: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2e9fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2e9fa4: 0xc2e90bc  jal         func_BA42F0
    ctx->pc = 0x2E9FA4u;
    SET_GPR_U32(ctx, 31, 0x2E9FACu);
    ctx->pc = 0x2E9FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9FA4u;
    // 0x2e9fa8: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBA42F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA42F0u, 0x2E9FA4u, 0x2E9FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9FACu;
label_2e9fac:
    // 0x2e9fac: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2E9FACu;
    {
        const bool branch_taken_0x2e9fac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e9fac) {
            ctx->pc = 0x2E9FE0u;
            goto label_2e9fe0;
        }
    }
    ctx->pc = 0x2E9FB4u;
    // 0x2e9fb4: 0xc092df0  jal         func_24B7C0
    ctx->pc = 0x2E9FB4u;
    SET_GPR_U32(ctx, 31, 0x2E9FBCu);
    ctx->pc = 0x2E9FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9FB4u;
    // 0x2e9fb8: 0x92440012  lbu         $a0, 0x12($s2) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B7C0u, 0x2E9FB4u, 0x2E9FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9FBCu;
label_2e9fbc:
    // 0x2e9fbc: 0x2902b  sltu        $s2, $zero, $v0
    ctx->pc = 0x2e9fbcu;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2e9fc0: 0xc2f2b5c  jal         func_BCAD70
    ctx->pc = 0x2E9FC0u;
    SET_GPR_U32(ctx, 31, 0x2E9FC8u);
    ctx->pc = 0x2E9FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9FC0u;
    // 0x2e9fc4: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBCAD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBCAD70u, 0x2E9FC0u, 0x2E9FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9FC8u;
label_2e9fc8:
    // 0x2e9fc8: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x2E9FC8u;
    {
        const bool branch_taken_0x2e9fc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e9fc8) {
            ctx->pc = 0x2E9FCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E9FC8u;
            // 0x2e9fcc: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EA000u;
            goto label_2ea000;
        }
    }
    ctx->pc = 0x2E9FD0u;
label_2e9fd0:
    // 0x2e9fd0: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x2e9fd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x2e9fd4: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2e9fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2e9fd8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2E9FD8u;
    {
        const bool branch_taken_0x2e9fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E9FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9FD8u;
        // 0x2e9fdc: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9fd8) {
            ctx->pc = 0x2E9FE4u;
            goto label_2e9fe4;
        }
    }
    ctx->pc = 0x2E9FE0u;
label_2e9fe0:
    // 0x2e9fe0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2e9fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_2e9fe4:
    // 0x2e9fe4: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x2e9fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x2e9fe8: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2e9fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2e9fec: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2e9fecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e9ff0: 0x1462001e  bne         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x2E9FF0u;
    {
        const bool branch_taken_0x2e9ff0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e9ff0) {
            ctx->pc = 0x2EA06Cu;
            goto label_2ea06c;
        }
    }
    ctx->pc = 0x2E9FF8u;
    // 0x2e9ff8: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x2E9FF8u;
    {
        const bool branch_taken_0x2e9ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E9FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9FF8u;
        // 0x2e9ffc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9ff8) {
            ctx->pc = 0x2EA108u;
            goto label_2ea108;
        }
    }
    ctx->pc = 0x2EA000u;
label_2ea000:
    // 0x2ea000: 0xc2f2b5c  jal         func_BCAD70
    ctx->pc = 0x2EA000u;
    SET_GPR_U32(ctx, 31, 0x2EA008u);
    ctx->pc = 0xBCAD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBCAD70u, 0x2EA000u, 0x2EA008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA008u;
label_2ea008:
    // 0x2ea008: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x2EA008u;
    {
        const bool branch_taken_0x2ea008 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ea008) {
            ctx->pc = 0x2E9FD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e9fd0;
        }
    }
    ctx->pc = 0x2EA010u;
    // 0x2ea010: 0xc2f2b5c  jal         func_BCAD70
    ctx->pc = 0x2EA010u;
    SET_GPR_U32(ctx, 31, 0x2EA018u);
    ctx->pc = 0x2EA014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA010u;
    // 0x2ea014: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBCAD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBCAD70u, 0x2EA010u, 0x2EA018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA018u;
label_2ea018:
    // 0x2ea018: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2EA018u;
    {
        const bool branch_taken_0x2ea018 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ea018) {
            ctx->pc = 0x2EA01Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EA018u;
            // 0x2ea01c: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EA034u;
            goto label_2ea034;
        }
    }
    ctx->pc = 0x2EA020u;
label_2ea020:
    // 0x2ea020: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x2ea020u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_2ea024:
    // 0x2ea024: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2ea024u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2ea028: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ea028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ea02c: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x2EA02Cu;
    {
        const bool branch_taken_0x2ea02c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EA030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA02Cu;
        // 0x2ea030: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea02c) {
            ctx->pc = 0x2E9FE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e9fe4;
        }
    }
    ctx->pc = 0x2EA034u;
label_2ea034:
    // 0x2ea034: 0xc2f2b5c  jal         func_BCAD70
    ctx->pc = 0x2EA034u;
    SET_GPR_U32(ctx, 31, 0x2EA03Cu);
    ctx->pc = 0xBCAD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBCAD70u, 0x2EA034u, 0x2EA03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA03Cu;
label_2ea03c:
    // 0x2ea03c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2EA03Cu;
    {
        const bool branch_taken_0x2ea03c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ea03c) {
            ctx->pc = 0x2EA020u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ea020;
        }
    }
    ctx->pc = 0x2EA044u;
    // 0x2ea044: 0xc2f2b5c  jal         func_BCAD70
    ctx->pc = 0x2EA044u;
    SET_GPR_U32(ctx, 31, 0x2EA04Cu);
    ctx->pc = 0x2EA048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA044u;
    // 0x2ea048: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBCAD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBCAD70u, 0x2EA044u, 0x2EA04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA04Cu;
label_2ea04c:
    // 0x2ea04c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x2EA04Cu;
    {
        const bool branch_taken_0x2ea04c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ea04c) {
            ctx->pc = 0x2EA020u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ea020;
        }
    }
    ctx->pc = 0x2EA054u;
    // 0x2ea054: 0xc2f2b5c  jal         func_BCAD70
    ctx->pc = 0x2EA054u;
    SET_GPR_U32(ctx, 31, 0x2EA05Cu);
    ctx->pc = 0x2EA058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA054u;
    // 0x2ea058: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBCAD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBCAD70u, 0x2EA054u, 0x2EA05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA05Cu;
label_2ea05c:
    // 0x2ea05c: 0x1040ffe0  beqz        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x2EA05Cu;
    {
        const bool branch_taken_0x2ea05c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ea05c) {
            ctx->pc = 0x2E9FE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e9fe0;
        }
    }
    ctx->pc = 0x2EA064u;
    // 0x2ea064: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x2EA064u;
    {
        const bool branch_taken_0x2ea064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EA068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA064u;
        // 0x2ea068: 0x324300ff  andi        $v1, $s2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea064) {
            ctx->pc = 0x2EA024u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ea024;
        }
    }
    ctx->pc = 0x2EA06Cu;
label_2ea06c:
    // 0x2ea06c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ea06cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ea070: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ea070u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2ea074: 0x24426ed0  addiu       $v0, $v0, 0x6ED0
    ctx->pc = 0x2ea074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28368));
    // 0x2ea078: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ea078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ea07c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2ea07cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2ea080: 0xc0bbac0  jal         func_2EEB00
    ctx->pc = 0x2EA080u;
    SET_GPR_U32(ctx, 31, 0x2EA088u);
    ctx->pc = 0x2EA084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA080u;
    // 0x2ea084: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EEB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EEB00u, 0x2EA080u, 0x2EA088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA088u;
label_2ea088:
    // 0x2ea088: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2ea088u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ea08c: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2EA08Cu;
    {
        const bool branch_taken_0x2ea08c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2ea08c) {
            ctx->pc = 0x2EA090u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EA08Cu;
            // 0x2ea090: 0x8e030024  lw          $v1, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EA0A4u;
            goto label_2ea0a4;
        }
    }
    ctx->pc = 0x2EA094u;
    // 0x2ea094: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2ea094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ea098: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2ea098u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ea09c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x2EA09Cu;
    {
        const bool branch_taken_0x2ea09c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EA0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA09Cu;
        // 0x2ea0a0: 0xae030024  sw          $v1, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea09c) {
            ctx->pc = 0x2EA108u;
            goto label_2ea108;
        }
    }
    ctx->pc = 0x2EA0A4u;
label_2ea0a4:
    // 0x2ea0a4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ea0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ea0a8: 0x24426ed0  addiu       $v0, $v0, 0x6ED0
    ctx->pc = 0x2ea0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28368));
    // 0x2ea0ac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ea0acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2ea0b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ea0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ea0b4: 0xc0b0b84  jal         func_2C2E10
    ctx->pc = 0x2EA0B4u;
    SET_GPR_U32(ctx, 31, 0x2EA0BCu);
    ctx->pc = 0x2EA0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA0B4u;
    // 0x2ea0b8: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2E10u, 0x2EA0B4u, 0x2EA0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA0BCu;
label_2ea0bc:
    // 0x2ea0bc: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x2ea0bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2ea0c0: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2ea0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2ea0c4: 0x24636ed0  addiu       $v1, $v1, 0x6ED0
    ctx->pc = 0x2ea0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28368));
    // 0x2ea0c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ea0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ea0cc: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2ea0ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2ea0d0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ea0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2ea0d4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2ea0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2ea0d8: 0xae030028  sw          $v1, 0x28($s0)
    ctx->pc = 0x2ea0d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 3));
    // 0x2ea0dc: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2ea0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2ea0e0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2EA0E0u;
    {
        const bool branch_taken_0x2ea0e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ea0e0) {
            ctx->pc = 0x2EA0F4u;
            goto label_2ea0f4;
        }
    }
    ctx->pc = 0x2EA0E8u;
    // 0x2ea0e8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ea0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ea0ec: 0xc0b0b84  jal         func_2C2E10
    ctx->pc = 0x2EA0ECu;
    SET_GPR_U32(ctx, 31, 0x2EA0F4u);
    ctx->pc = 0x2EA0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA0ECu;
    // 0x2ea0f0: 0x8c446ed0  lw          $a0, 0x6ED0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28368)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2E10u, 0x2EA0ECu, 0x2EA0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA0F4u;
label_2ea0f4:
    // 0x2ea0f4: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2ea0f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2ea0f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ea0f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ea0fc: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2EA0FCu;
    SET_GPR_U32(ctx, 31, 0x2EA104u);
    ctx->pc = 0x2EA100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA0FCu;
    // 0x2ea100: 0x24a59e80  addiu       $a1, $a1, -0x6180 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EA0FCu, 0x2EA104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA104u;
label_2ea104:
    // 0x2ea104: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ea104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ea108:
    // 0x2ea108: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2ea108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ea10c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ea10cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ea110: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ea110u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ea114: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ea114u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ea118: 0x3e00008  jr          $ra
    ctx->pc = 0x2EA118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EA11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA118u;
        // 0x2ea11c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EA118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EA120u;
}
