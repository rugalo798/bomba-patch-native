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

// Function: sub_0021AAB0
// Address: 0x21aab0 - 0x21abf0
void sub_0021AAB0_0x21aab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021AAB0_0x21aab0");
#endif

    switch (ctx->pc) {
        case 0x21aaecu: goto label_21aaec;
        case 0x21ab14u: goto label_21ab14;
        case 0x21ab3cu: goto label_21ab3c;
        case 0x21ab64u: goto label_21ab64;
        case 0x21ab90u: goto label_21ab90;
        case 0x21aba4u: goto label_21aba4;
        case 0x21abd4u: goto label_21abd4;
        default: break;
    }

    ctx->pc = 0x21aab0u;

    // 0x21aab0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21aab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21aab4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21aab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21aab8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21aab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21aabc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x21aabcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21aac0: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x21aac0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x21aac4: 0x28627060  slti        $v0, $v1, 0x7060
    ctx->pc = 0x21aac4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)28768) ? 1 : 0);
    // 0x21aac8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21AAC8u;
    {
        const bool branch_taken_0x21aac8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21aac8) {
            ctx->pc = 0x21AAECu;
            goto label_21aaec;
        }
    }
    ctx->pc = 0x21AAD0u;
    // 0x21aad0: 0x28617080  slti        $at, $v1, 0x7080
    ctx->pc = 0x21aad0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)28800) ? 1 : 0);
    // 0x21aad4: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x21AAD4u;
    {
        const bool branch_taken_0x21aad4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21aad4) {
            ctx->pc = 0x21AAECu;
            goto label_21aaec;
        }
    }
    ctx->pc = 0x21AADCu;
    // 0x21aadc: 0x26028fa0  addiu       $v0, $s0, -0x7060
    ctx->pc = 0x21aadcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294938528));
    // 0x21aae0: 0x64040125  daddiu      $a0, $zero, 0x125
    ctx->pc = 0x21aae0u;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)293);
    // 0x21aae4: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x21AAE4u;
    {
        const bool branch_taken_0x21aae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21AAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AAE4u;
        // 0x21aae8: 0x3050ffff  andi        $s0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21aae4) {
            ctx->pc = 0x21AB88u;
            goto label_21ab88;
        }
    }
    ctx->pc = 0x21AAECu;
label_21aaec:
    // 0x21aaec: 0x28627080  slti        $v0, $v1, 0x7080
    ctx->pc = 0x21aaecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)28800) ? 1 : 0);
    // 0x21aaf0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21AAF0u;
    {
        const bool branch_taken_0x21aaf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21aaf0) {
            ctx->pc = 0x21AB14u;
            goto label_21ab14;
        }
    }
    ctx->pc = 0x21AAF8u;
    // 0x21aaf8: 0x286170a0  slti        $at, $v1, 0x70A0
    ctx->pc = 0x21aaf8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)28832) ? 1 : 0);
    // 0x21aafc: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x21AAFCu;
    {
        const bool branch_taken_0x21aafc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21aafc) {
            ctx->pc = 0x21AB14u;
            goto label_21ab14;
        }
    }
    ctx->pc = 0x21AB04u;
    // 0x21ab04: 0x26028f80  addiu       $v0, $s0, -0x7080
    ctx->pc = 0x21ab04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294938496));
    // 0x21ab08: 0x64040126  daddiu      $a0, $zero, 0x126
    ctx->pc = 0x21ab08u;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)294);
    // 0x21ab0c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x21AB0Cu;
    {
        const bool branch_taken_0x21ab0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21AB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AB0Cu;
        // 0x21ab10: 0x3050ffff  andi        $s0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ab0c) {
            ctx->pc = 0x21AB88u;
            goto label_21ab88;
        }
    }
    ctx->pc = 0x21AB14u;
label_21ab14:
    // 0x21ab14: 0x28627000  slti        $v0, $v1, 0x7000
    ctx->pc = 0x21ab14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)28672) ? 1 : 0);
    // 0x21ab18: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21AB18u;
    {
        const bool branch_taken_0x21ab18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21ab18) {
            ctx->pc = 0x21AB3Cu;
            goto label_21ab3c;
        }
    }
    ctx->pc = 0x21AB20u;
    // 0x21ab20: 0x28617020  slti        $at, $v1, 0x7020
    ctx->pc = 0x21ab20u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)28704) ? 1 : 0);
    // 0x21ab24: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x21AB24u;
    {
        const bool branch_taken_0x21ab24 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ab24) {
            ctx->pc = 0x21AB3Cu;
            goto label_21ab3c;
        }
    }
    ctx->pc = 0x21AB2Cu;
    // 0x21ab2c: 0x26029000  addiu       $v0, $s0, -0x7000
    ctx->pc = 0x21ab2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294938624));
    // 0x21ab30: 0x64040125  daddiu      $a0, $zero, 0x125
    ctx->pc = 0x21ab30u;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)293);
    // 0x21ab34: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x21AB34u;
    {
        const bool branch_taken_0x21ab34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21AB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AB34u;
        // 0x21ab38: 0x3050ffff  andi        $s0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ab34) {
            ctx->pc = 0x21AB88u;
            goto label_21ab88;
        }
    }
    ctx->pc = 0x21AB3Cu;
label_21ab3c:
    // 0x21ab3c: 0x28627020  slti        $v0, $v1, 0x7020
    ctx->pc = 0x21ab3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)28704) ? 1 : 0);
    // 0x21ab40: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21AB40u;
    {
        const bool branch_taken_0x21ab40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21ab40) {
            ctx->pc = 0x21AB64u;
            goto label_21ab64;
        }
    }
    ctx->pc = 0x21AB48u;
    // 0x21ab48: 0x28617040  slti        $at, $v1, 0x7040
    ctx->pc = 0x21ab48u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)28736) ? 1 : 0);
    // 0x21ab4c: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x21AB4Cu;
    {
        const bool branch_taken_0x21ab4c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ab4c) {
            ctx->pc = 0x21AB64u;
            goto label_21ab64;
        }
    }
    ctx->pc = 0x21AB54u;
    // 0x21ab54: 0x26028fe0  addiu       $v0, $s0, -0x7020
    ctx->pc = 0x21ab54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294938592));
    // 0x21ab58: 0x64040125  daddiu      $a0, $zero, 0x125
    ctx->pc = 0x21ab58u;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)293);
    // 0x21ab5c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x21AB5Cu;
    {
        const bool branch_taken_0x21ab5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21AB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AB5Cu;
        // 0x21ab60: 0x3050ffff  andi        $s0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ab5c) {
            ctx->pc = 0x21AB88u;
            goto label_21ab88;
        }
    }
    ctx->pc = 0x21AB64u;
label_21ab64:
    // 0x21ab64: 0x28627040  slti        $v0, $v1, 0x7040
    ctx->pc = 0x21ab64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)28736) ? 1 : 0);
    // 0x21ab68: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x21AB68u;
    {
        const bool branch_taken_0x21ab68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21ab68) {
            ctx->pc = 0x21ABA4u;
            goto label_21aba4;
        }
    }
    ctx->pc = 0x21AB70u;
    // 0x21ab70: 0x28617060  slti        $at, $v1, 0x7060
    ctx->pc = 0x21ab70u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)28768) ? 1 : 0);
    // 0x21ab74: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x21AB74u;
    {
        const bool branch_taken_0x21ab74 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ab74) {
            ctx->pc = 0x21ABA4u;
            goto label_21aba4;
        }
    }
    ctx->pc = 0x21AB7Cu;
    // 0x21ab7c: 0x26028fc0  addiu       $v0, $s0, -0x7040
    ctx->pc = 0x21ab7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294938560));
    // 0x21ab80: 0x64040126  daddiu      $a0, $zero, 0x126
    ctx->pc = 0x21ab80u;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)294);
    // 0x21ab84: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x21ab84u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_21ab88:
    // 0x21ab88: 0xc086dcc  jal         func_21B730
    ctx->pc = 0x21AB88u;
    SET_GPR_U32(ctx, 31, 0x21AB90u);
    ctx->pc = 0x21B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B730u, 0x21AB88u, 0x21AB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AB90u;
label_21ab90:
    // 0x21ab90: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x21ab90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x21ab94: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x21ab94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21ab98: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x21ab98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21ab9c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x21AB9Cu;
    {
        const bool branch_taken_0x21ab9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21ABA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AB9Cu;
        // 0x21aba0: 0x944210f4  lhu         $v0, 0x10F4($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4340)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ab9c) {
            ctx->pc = 0x21ABA8u;
            goto label_21aba8;
        }
    }
    ctx->pc = 0x21ABA4u;
label_21aba4:
    // 0x21aba4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21aba4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_21aba8:
    // 0x21aba8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21aba8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21abac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21abacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21abb0: 0x3e00008  jr          $ra
    ctx->pc = 0x21ABB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21ABB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21ABB0u;
        // 0x21abb4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21ABB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21ABB8u;
    // 0x21abb8: 0x0  nop
    ctx->pc = 0x21abb8u;
    // NOP
    // 0x21abbc: 0x0  nop
    ctx->pc = 0x21abbcu;
    // NOP
    // 0x21abc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21abc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21abc4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21abc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21abc8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21abc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21abcc: 0xc086c60  jal         func_21B180
    ctx->pc = 0x21ABCCu;
    SET_GPR_U32(ctx, 31, 0x21ABD4u);
    ctx->pc = 0x21ABD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21ABCCu;
    // 0x21abd0: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B180u, 0x21ABCCu, 0x21ABD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21ABD4u;
label_21abd4:
    // 0x21abd4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x21ABD4u;
    {
        const bool branch_taken_0x21abd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21abd4) {
            ctx->pc = 0x21ABE0u;
            goto label_21abe0;
        }
    }
    ctx->pc = 0x21ABDCu;
    // 0x21abdc: 0xa4500000  sh          $s0, 0x0($v0)
    ctx->pc = 0x21abdcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 16));
label_21abe0:
    // 0x21abe0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21abe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21abe4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21abe4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21abe8: 0x3e00008  jr          $ra
    ctx->pc = 0x21ABE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21ABECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21ABE8u;
        // 0x21abec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21ABE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21ABF0u;
}
