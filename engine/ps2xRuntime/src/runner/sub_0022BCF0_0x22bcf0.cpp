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

// Function: sub_0022BCF0
// Address: 0x22bcf0 - 0x22bdf0
void sub_0022BCF0_0x22bcf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022BCF0_0x22bcf0");
#endif

    switch (ctx->pc) {
        case 0x22bd10u: goto label_22bd10;
        case 0x22bd18u: goto label_22bd18;
        case 0x22bd60u: goto label_22bd60;
        case 0x22bd88u: goto label_22bd88;
        default: break;
    }

    ctx->pc = 0x22bcf0u;

    // 0x22bcf0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x22bcf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x22bcf4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x22bcf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x22bcf8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22bcf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22bcfc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22bcfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22bd00: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x22bd00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bd04: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22bd04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22bd08: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22BD08u;
    SET_GPR_U32(ctx, 31, 0x22BD10u);
    ctx->pc = 0x22BD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BD08u;
    // 0x22bd0c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22BD08u, 0x22BD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BD10u;
label_22bd10:
    // 0x22bd10: 0xc08a010  jal         func_228040
    ctx->pc = 0x22BD10u;
    SET_GPR_U32(ctx, 31, 0x22BD18u);
    ctx->pc = 0x22BD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BD10u;
    // 0x22bd14: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22BD10u, 0x22BD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BD18u;
label_22bd18:
    // 0x22bd18: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22bd18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22bd1c: 0x5043002b  beql        $v0, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x22BD1Cu;
    {
        const bool branch_taken_0x22bd1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22bd1c) {
            ctx->pc = 0x22BD20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22BD1Cu;
            // 0x22bd20: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22BDCCu;
            goto label_22bdcc;
        }
    }
    ctx->pc = 0x22BD24u;
    // 0x22bd24: 0x52000029  beql        $s0, $zero, . + 4 + (0x29 << 2)
    ctx->pc = 0x22BD24u;
    {
        const bool branch_taken_0x22bd24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x22bd24) {
            ctx->pc = 0x22BD28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22BD24u;
            // 0x22bd28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22BDCCu;
            goto label_22bdcc;
        }
    }
    ctx->pc = 0x22BD2Cu;
    // 0x22bd2c: 0x92021364  lbu         $v0, 0x1364($s0)
    ctx->pc = 0x22bd2cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4964)));
    // 0x22bd30: 0x324700ff  andi        $a3, $s2, 0xFF
    ctx->pc = 0x22bd30u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x22bd34: 0xe2082a  slt         $at, $a3, $v0
    ctx->pc = 0x22bd34u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x22bd38: 0x50200024  beql        $at, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x22BD38u;
    {
        const bool branch_taken_0x22bd38 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22bd38) {
            ctx->pc = 0x22BD3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22BD38u;
            // 0x22bd3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22BDCCu;
            goto label_22bdcc;
        }
    }
    ctx->pc = 0x22BD40u;
    // 0x22bd40: 0x92084ab8  lbu         $t0, 0x4AB8($s0)
    ctx->pc = 0x22bd40u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 19128)));
    // 0x22bd44: 0x48102a  slt         $v0, $v0, $t0
    ctx->pc = 0x22bd44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x22bd48: 0x54400020  bnel        $v0, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x22BD48u;
    {
        const bool branch_taken_0x22bd48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22bd48) {
            ctx->pc = 0x22BD4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22BD48u;
            // 0x22bd4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22BDCCu;
            goto label_22bdcc;
        }
    }
    ctx->pc = 0x22BD50u;
    // 0x22bd50: 0x92061363  lbu         $a2, 0x1363($s0)
    ctx->pc = 0x22bd50u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4963)));
    // 0x22bd54: 0x6082a  slt         $at, $zero, $a2
    ctx->pc = 0x22bd54u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x22bd58: 0x1020001b  beqz        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x22BD58u;
    {
        const bool branch_taken_0x22bd58 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BD58u;
        // 0x22bd5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bd58) {
            ctx->pc = 0x22BDC8u;
            goto label_22bdc8;
        }
    }
    ctx->pc = 0x22BD60u;
label_22bd60:
    // 0x22bd60: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x22bd60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x22bd64: 0xe3082a  slt         $at, $a3, $v1
    ctx->pc = 0x22bd64u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x22bd68: 0x14200007  bnez        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x22BD68u;
    {
        const bool branch_taken_0x22bd68 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x22bd68) {
            ctx->pc = 0x22BD88u;
            goto label_22bd88;
        }
    }
    ctx->pc = 0x22BD70u;
    // 0x22bd70: 0x310300ff  andi        $v1, $t0, 0xFF
    ctx->pc = 0x22bd70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x22bd74: 0xe3082a  slt         $at, $a3, $v1
    ctx->pc = 0x22bd74u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x22bd78: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x22BD78u;
    {
        const bool branch_taken_0x22bd78 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22bd78) {
            ctx->pc = 0x22BD88u;
            goto label_22bd88;
        }
    }
    ctx->pc = 0x22BD80u;
    // 0x22bd80: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x22BD80u;
    {
        const bool branch_taken_0x22bd80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BD80u;
        // 0x22bd84: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bd80) {
            ctx->pc = 0x22BDD0u;
            goto label_22bdd0;
        }
    }
    ctx->pc = 0x22BD88u;
label_22bd88:
    // 0x22bd88: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x22bd88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22bd8c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x22bd8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x22bd90: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x22bd90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x22bd94: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x22bd94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22bd98: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22bd98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22bd9c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x22bd9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x22bda0: 0x46182a  slt         $v1, $v0, $a2
    ctx->pc = 0x22bda0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x22bda4: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x22bda4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x22bda8: 0x90854ac4  lbu         $a1, 0x4AC4($a0)
    ctx->pc = 0x22bda8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19140)));
    // 0x22bdac: 0x90844ab8  lbu         $a0, 0x4AB8($a0)
    ctx->pc = 0x22bdacu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19128)));
    // 0x22bdb0: 0x1052821  addu        $a1, $t0, $a1
    ctx->pc = 0x22bdb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x22bdb4: 0x30a800ff  andi        $t0, $a1, 0xFF
    ctx->pc = 0x22bdb4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x22bdb8: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x22bdb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x22bdbc: 0x1460ffe8  bnez        $v1, . + 4 + (-0x18 << 2)
    ctx->pc = 0x22BDBCu;
    {
        const bool branch_taken_0x22bdbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x22BDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BDBCu;
        // 0x22bdc0: 0x309100ff  andi        $s1, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bdbc) {
            ctx->pc = 0x22BD60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22bd60;
        }
    }
    ctx->pc = 0x22BDC4u;
    // 0x22bdc4: 0x0  nop
    ctx->pc = 0x22bdc4u;
    // NOP
label_22bdc8:
    // 0x22bdc8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x22bdc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22bdcc:
    // 0x22bdcc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x22bdccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_22bdd0:
    // 0x22bdd0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22bdd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22bdd4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22bdd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22bdd8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22bdd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22bddc: 0x3e00008  jr          $ra
    ctx->pc = 0x22BDDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22BDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BDDCu;
        // 0x22bde0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BDDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22BDE4u;
    // 0x22bde4: 0x0  nop
    ctx->pc = 0x22bde4u;
    // NOP
    // 0x22bde8: 0x0  nop
    ctx->pc = 0x22bde8u;
    // NOP
    // 0x22bdec: 0x0  nop
    ctx->pc = 0x22bdecu;
    // NOP
    ctx->pc = 0x22bdf0u;
}
