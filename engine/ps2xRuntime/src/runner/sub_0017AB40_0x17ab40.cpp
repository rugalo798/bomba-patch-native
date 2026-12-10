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

// Function: sub_0017AB40
// Address: 0x17ab40 - 0x17ac10
void sub_0017AB40_0x17ab40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017AB40_0x17ab40");
#endif

    switch (ctx->pc) {
        case 0x17ab40u: goto label_17ab40;
        case 0x17ab44u: goto label_17ab44;
        case 0x17ab48u: goto label_17ab48;
        case 0x17ab4cu: goto label_17ab4c;
        case 0x17ab50u: goto label_17ab50;
        case 0x17ab54u: goto label_17ab54;
        case 0x17ab58u: goto label_17ab58;
        case 0x17ab5cu: goto label_17ab5c;
        case 0x17ab60u: goto label_17ab60;
        case 0x17ab64u: goto label_17ab64;
        case 0x17ab68u: goto label_17ab68;
        case 0x17ab6cu: goto label_17ab6c;
        case 0x17ab70u: goto label_17ab70;
        case 0x17ab74u: goto label_17ab74;
        case 0x17ab78u: goto label_17ab78;
        case 0x17ab7cu: goto label_17ab7c;
        case 0x17ab80u: goto label_17ab80;
        case 0x17ab84u: goto label_17ab84;
        case 0x17ab88u: goto label_17ab88;
        case 0x17ab8cu: goto label_17ab8c;
        case 0x17ab90u: goto label_17ab90;
        case 0x17ab94u: goto label_17ab94;
        case 0x17ab98u: goto label_17ab98;
        case 0x17ab9cu: goto label_17ab9c;
        case 0x17aba0u: goto label_17aba0;
        case 0x17aba4u: goto label_17aba4;
        case 0x17aba8u: goto label_17aba8;
        case 0x17abacu: goto label_17abac;
        case 0x17abb0u: goto label_17abb0;
        case 0x17abb4u: goto label_17abb4;
        case 0x17abb8u: goto label_17abb8;
        case 0x17abbcu: goto label_17abbc;
        case 0x17abc0u: goto label_17abc0;
        case 0x17abc4u: goto label_17abc4;
        case 0x17abc8u: goto label_17abc8;
        case 0x17abccu: goto label_17abcc;
        case 0x17abd0u: goto label_17abd0;
        case 0x17abd4u: goto label_17abd4;
        case 0x17abd8u: goto label_17abd8;
        case 0x17abdcu: goto label_17abdc;
        case 0x17abe0u: goto label_17abe0;
        case 0x17abe4u: goto label_17abe4;
        case 0x17abe8u: goto label_17abe8;
        case 0x17abecu: goto label_17abec;
        case 0x17abf0u: goto label_17abf0;
        case 0x17abf4u: goto label_17abf4;
        case 0x17abf8u: goto label_17abf8;
        case 0x17abfcu: goto label_17abfc;
        case 0x17ac00u: goto label_17ac00;
        case 0x17ac04u: goto label_17ac04;
        case 0x17ac08u: goto label_17ac08;
        case 0x17ac0cu: goto label_17ac0c;
        default: break;
    }

    ctx->pc = 0x17ab40u;

label_17ab40:
    // 0x17ab40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x17ab40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_17ab44:
    // 0x17ab44: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x17ab44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_17ab48:
    // 0x17ab48: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17ab48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_17ab4c:
    // 0x17ab4c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x17ab4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_17ab50:
    // 0x17ab50: 0xc05ee68  jal         func_17B9A0
label_17ab54:
    if (ctx->pc == 0x17AB54u) {
        ctx->pc = 0x17AB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AB50u;
        // 0x17ab54: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17AB58u;
        goto label_17ab58;
    }
    ctx->pc = 0x17AB50u;
    SET_GPR_U32(ctx, 31, 0x17AB58u);
    ctx->pc = 0x17AB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17AB50u;
    // 0x17ab54: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17B9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B9A0u, 0x17AB50u, 0x17AB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AB58u;
label_17ab58:
    // 0x17ab58: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x17ab58u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_17ab5c:
    // 0x17ab5c: 0x8f829b74  lw          $v0, -0x648C($gp)
    ctx->pc = 0x17ab5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941556)));
label_17ab60:
    // 0x17ab60: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_17ab64:
    if (ctx->pc == 0x17AB64u) {
        ctx->pc = 0x17AB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AB60u;
        // 0x17ab64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17AB68u;
        goto label_17ab68;
    }
    ctx->pc = 0x17AB60u;
    {
        const bool branch_taken_0x17ab60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17ab60) {
            ctx->pc = 0x17AB64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17AB60u;
            // 0x17ab64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17AB70u;
            goto label_17ab70;
        }
    }
    ctx->pc = 0x17AB68u;
label_17ab68:
    // 0x17ab68: 0x10000003  b           . + 4 + (0x3 << 2)
label_17ab6c:
    if (ctx->pc == 0x17AB6Cu) {
        ctx->pc = 0x17AB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AB68u;
        // 0x17ab6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17AB70u;
        goto label_17ab70;
    }
    ctx->pc = 0x17AB68u;
    {
        const bool branch_taken_0x17ab68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17AB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AB68u;
        // 0x17ab6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ab68) {
            ctx->pc = 0x17AB78u;
            goto label_17ab78;
        }
    }
    ctx->pc = 0x17AB70u;
label_17ab70:
    // 0x17ab70: 0x40f809  jalr        $v0
label_17ab74:
    if (ctx->pc == 0x17AB74u) {
        ctx->pc = 0x17AB78u;
        goto label_17ab78;
    }
    ctx->pc = 0x17AB70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x17AB78u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17AB70u, 0x17AB78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x17AB78u;
label_17ab78:
    // 0x17ab78: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_17ab7c:
    if (ctx->pc == 0x17AB7Cu) {
        ctx->pc = 0x17AB80u;
        goto label_17ab80;
    }
    ctx->pc = 0x17AB78u;
    {
        const bool branch_taken_0x17ab78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ab78) {
            ctx->pc = 0x17AB84u;
            goto label_17ab84;
        }
    }
    ctx->pc = 0x17AB80u;
label_17ab80:
    // 0x17ab80: 0x64100001  daddiu      $s0, $zero, 0x1
    ctx->pc = 0x17ab80u;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_17ab84:
    // 0x17ab84: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x17ab84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_17ab88:
    // 0x17ab88: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x17ab88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
label_17ab8c:
    // 0x17ab8c: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x17ab8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
label_17ab90:
    // 0x17ab90: 0x246396d4  addiu       $v1, $v1, -0x692C
    ctx->pc = 0x17ab90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940372));
label_17ab94:
    // 0x17ab94: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x17ab94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_17ab98:
    // 0x17ab98: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x17ab98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_17ab9c:
    // 0x17ab9c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x17ab9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_17aba0:
    // 0x17aba0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x17aba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_17aba4:
    // 0x17aba4: 0x10a2000c  beq         $a1, $v0, . + 4 + (0xC << 2)
label_17aba8:
    if (ctx->pc == 0x17ABA8u) {
        ctx->pc = 0x17ABA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17ABA4u;
        // 0x17aba8: 0x8c700000  lw          $s0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17ABACu;
        goto label_17abac;
    }
    ctx->pc = 0x17ABA4u;
    {
        const bool branch_taken_0x17aba4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x17ABA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17ABA4u;
        // 0x17aba8: 0x8c700000  lw          $s0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17aba4) {
            ctx->pc = 0x17ABD8u;
            goto label_17abd8;
        }
    }
    ctx->pc = 0x17ABACu;
label_17abac:
    // 0x17abac: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x17abacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_17abb0:
    // 0x17abb0: 0x10a20009  beq         $a1, $v0, . + 4 + (0x9 << 2)
label_17abb4:
    if (ctx->pc == 0x17ABB4u) {
        ctx->pc = 0x17ABB8u;
        goto label_17abb8;
    }
    ctx->pc = 0x17ABB0u;
    {
        const bool branch_taken_0x17abb0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x17abb0) {
            ctx->pc = 0x17ABD8u;
            goto label_17abd8;
        }
    }
    ctx->pc = 0x17ABB8u;
label_17abb8:
    // 0x17abb8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x17abb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_17abbc:
    // 0x17abbc: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
label_17abc0:
    if (ctx->pc == 0x17ABC0u) {
        ctx->pc = 0x17ABC4u;
        goto label_17abc4;
    }
    ctx->pc = 0x17ABBCu;
    {
        const bool branch_taken_0x17abbc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x17abbc) {
            ctx->pc = 0x17ABD8u;
            goto label_17abd8;
        }
    }
    ctx->pc = 0x17ABC4u;
label_17abc4:
    // 0x17abc4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x17abc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_17abc8:
    // 0x17abc8: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
label_17abcc:
    if (ctx->pc == 0x17ABCCu) {
        ctx->pc = 0x17ABD0u;
        goto label_17abd0;
    }
    ctx->pc = 0x17ABC8u;
    {
        const bool branch_taken_0x17abc8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x17abc8) {
            ctx->pc = 0x17ABD8u;
            goto label_17abd8;
        }
    }
    ctx->pc = 0x17ABD0u;
label_17abd0:
    // 0x17abd0: 0x10000008  b           . + 4 + (0x8 << 2)
label_17abd4:
    if (ctx->pc == 0x17ABD4u) {
        ctx->pc = 0x17ABD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17ABD0u;
        // 0x17abd4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17ABD8u;
        goto label_17abd8;
    }
    ctx->pc = 0x17ABD0u;
    {
        const bool branch_taken_0x17abd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17ABD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17ABD0u;
        // 0x17abd4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17abd0) {
            ctx->pc = 0x17ABF4u;
            goto label_17abf4;
        }
    }
    ctx->pc = 0x17ABD8u;
label_17abd8:
    // 0x17abd8: 0xc05ee60  jal         func_17B980
label_17abdc:
    if (ctx->pc == 0x17ABDCu) {
        ctx->pc = 0x17ABE0u;
        goto label_17abe0;
    }
    ctx->pc = 0x17ABD8u;
    SET_GPR_U32(ctx, 31, 0x17ABE0u);
    ctx->pc = 0x17B980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B980u, 0x17ABD8u, 0x17ABE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17ABE0u;
label_17abe0:
    // 0x17abe0: 0x1040fffb  beqz        $v0, . + 4 + (-0x5 << 2)
label_17abe4:
    if (ctx->pc == 0x17ABE4u) {
        ctx->pc = 0x17ABE8u;
        goto label_17abe8;
    }
    ctx->pc = 0x17ABE0u;
    {
        const bool branch_taken_0x17abe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17abe0) {
            ctx->pc = 0x17ABD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17abd0;
        }
    }
    ctx->pc = 0x17ABE8u;
label_17abe8:
    // 0x17abe8: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x17abe8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
label_17abec:
    // 0x17abec: 0x1000fff8  b           . + 4 + (-0x8 << 2)
label_17abf0:
    if (ctx->pc == 0x17ABF0u) {
        ctx->pc = 0x17ABF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17ABECu;
        // 0x17abf0: 0x8c509728  lw          $s0, -0x68D8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294940456)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17ABF4u;
        goto label_17abf4;
    }
    ctx->pc = 0x17ABECu;
    {
        const bool branch_taken_0x17abec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17ABF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17ABECu;
        // 0x17abf0: 0x8c509728  lw          $s0, -0x68D8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294940456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17abec) {
            ctx->pc = 0x17ABD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17abd0;
        }
    }
    ctx->pc = 0x17ABF4u;
label_17abf4:
    // 0x17abf4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x17abf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_17abf8:
    // 0x17abf8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17abf8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_17abfc:
    // 0x17abfc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17abfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_17ac00:
    // 0x17ac00: 0x3e00008  jr          $ra
label_17ac04:
    if (ctx->pc == 0x17AC04u) {
        ctx->pc = 0x17AC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AC00u;
        // 0x17ac04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17AC08u;
        goto label_17ac08;
    }
    ctx->pc = 0x17AC00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17AC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AC00u;
        // 0x17ac04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17AC00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17AC08u;
label_17ac08:
    // 0x17ac08: 0x0  nop
    ctx->pc = 0x17ac08u;
    // NOP
label_17ac0c:
    // 0x17ac0c: 0x0  nop
    ctx->pc = 0x17ac0cu;
    // NOP
    ctx->pc = 0x17ac10u;
}
