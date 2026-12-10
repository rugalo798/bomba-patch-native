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

// Function: sub_0017AA70
// Address: 0x17aa70 - 0x17ab40
void sub_0017AA70_0x17aa70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017AA70_0x17aa70");
#endif

    switch (ctx->pc) {
        case 0x17aa70u: goto label_17aa70;
        case 0x17aa74u: goto label_17aa74;
        case 0x17aa78u: goto label_17aa78;
        case 0x17aa7cu: goto label_17aa7c;
        case 0x17aa80u: goto label_17aa80;
        case 0x17aa84u: goto label_17aa84;
        case 0x17aa88u: goto label_17aa88;
        case 0x17aa8cu: goto label_17aa8c;
        case 0x17aa90u: goto label_17aa90;
        case 0x17aa94u: goto label_17aa94;
        case 0x17aa98u: goto label_17aa98;
        case 0x17aa9cu: goto label_17aa9c;
        case 0x17aaa0u: goto label_17aaa0;
        case 0x17aaa4u: goto label_17aaa4;
        case 0x17aaa8u: goto label_17aaa8;
        case 0x17aaacu: goto label_17aaac;
        case 0x17aab0u: goto label_17aab0;
        case 0x17aab4u: goto label_17aab4;
        case 0x17aab8u: goto label_17aab8;
        case 0x17aabcu: goto label_17aabc;
        case 0x17aac0u: goto label_17aac0;
        case 0x17aac4u: goto label_17aac4;
        case 0x17aac8u: goto label_17aac8;
        case 0x17aaccu: goto label_17aacc;
        case 0x17aad0u: goto label_17aad0;
        case 0x17aad4u: goto label_17aad4;
        case 0x17aad8u: goto label_17aad8;
        case 0x17aadcu: goto label_17aadc;
        case 0x17aae0u: goto label_17aae0;
        case 0x17aae4u: goto label_17aae4;
        case 0x17aae8u: goto label_17aae8;
        case 0x17aaecu: goto label_17aaec;
        case 0x17aaf0u: goto label_17aaf0;
        case 0x17aaf4u: goto label_17aaf4;
        case 0x17aaf8u: goto label_17aaf8;
        case 0x17aafcu: goto label_17aafc;
        case 0x17ab00u: goto label_17ab00;
        case 0x17ab04u: goto label_17ab04;
        case 0x17ab08u: goto label_17ab08;
        case 0x17ab0cu: goto label_17ab0c;
        case 0x17ab10u: goto label_17ab10;
        case 0x17ab14u: goto label_17ab14;
        case 0x17ab18u: goto label_17ab18;
        case 0x17ab1cu: goto label_17ab1c;
        case 0x17ab20u: goto label_17ab20;
        case 0x17ab24u: goto label_17ab24;
        case 0x17ab28u: goto label_17ab28;
        case 0x17ab2cu: goto label_17ab2c;
        case 0x17ab30u: goto label_17ab30;
        case 0x17ab34u: goto label_17ab34;
        case 0x17ab38u: goto label_17ab38;
        case 0x17ab3cu: goto label_17ab3c;
        default: break;
    }

    ctx->pc = 0x17aa70u;

label_17aa70:
    // 0x17aa70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x17aa70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_17aa74:
    // 0x17aa74: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x17aa74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_17aa78:
    // 0x17aa78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17aa78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_17aa7c:
    // 0x17aa7c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x17aa7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_17aa80:
    // 0x17aa80: 0xc05ee68  jal         func_17B9A0
label_17aa84:
    if (ctx->pc == 0x17AA84u) {
        ctx->pc = 0x17AA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AA80u;
        // 0x17aa84: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17AA88u;
        goto label_17aa88;
    }
    ctx->pc = 0x17AA80u;
    SET_GPR_U32(ctx, 31, 0x17AA88u);
    ctx->pc = 0x17AA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17AA80u;
    // 0x17aa84: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17B9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B9A0u, 0x17AA80u, 0x17AA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AA88u;
label_17aa88:
    // 0x17aa88: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x17aa88u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_17aa8c:
    // 0x17aa8c: 0x8f829b74  lw          $v0, -0x648C($gp)
    ctx->pc = 0x17aa8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941556)));
label_17aa90:
    // 0x17aa90: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_17aa94:
    if (ctx->pc == 0x17AA94u) {
        ctx->pc = 0x17AA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AA90u;
        // 0x17aa94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17AA98u;
        goto label_17aa98;
    }
    ctx->pc = 0x17AA90u;
    {
        const bool branch_taken_0x17aa90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17aa90) {
            ctx->pc = 0x17AA94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17AA90u;
            // 0x17aa94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17AAA0u;
            goto label_17aaa0;
        }
    }
    ctx->pc = 0x17AA98u;
label_17aa98:
    // 0x17aa98: 0x10000003  b           . + 4 + (0x3 << 2)
label_17aa9c:
    if (ctx->pc == 0x17AA9Cu) {
        ctx->pc = 0x17AA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AA98u;
        // 0x17aa9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17AAA0u;
        goto label_17aaa0;
    }
    ctx->pc = 0x17AA98u;
    {
        const bool branch_taken_0x17aa98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17AA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AA98u;
        // 0x17aa9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17aa98) {
            ctx->pc = 0x17AAA8u;
            goto label_17aaa8;
        }
    }
    ctx->pc = 0x17AAA0u;
label_17aaa0:
    // 0x17aaa0: 0x40f809  jalr        $v0
label_17aaa4:
    if (ctx->pc == 0x17AAA4u) {
        ctx->pc = 0x17AAA8u;
        goto label_17aaa8;
    }
    ctx->pc = 0x17AAA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x17AAA8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17AAA0u, 0x17AAA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x17AAA8u;
label_17aaa8:
    // 0x17aaa8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_17aaac:
    if (ctx->pc == 0x17AAACu) {
        ctx->pc = 0x17AAB0u;
        goto label_17aab0;
    }
    ctx->pc = 0x17AAA8u;
    {
        const bool branch_taken_0x17aaa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17aaa8) {
            ctx->pc = 0x17AAB4u;
            goto label_17aab4;
        }
    }
    ctx->pc = 0x17AAB0u;
label_17aab0:
    // 0x17aab0: 0x64100001  daddiu      $s0, $zero, 0x1
    ctx->pc = 0x17aab0u;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_17aab4:
    // 0x17aab4: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x17aab4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_17aab8:
    // 0x17aab8: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x17aab8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
label_17aabc:
    // 0x17aabc: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x17aabcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
label_17aac0:
    // 0x17aac0: 0x246396d8  addiu       $v1, $v1, -0x6928
    ctx->pc = 0x17aac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940376));
label_17aac4:
    // 0x17aac4: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x17aac4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_17aac8:
    // 0x17aac8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x17aac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_17aacc:
    // 0x17aacc: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x17aaccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_17aad0:
    // 0x17aad0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x17aad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_17aad4:
    // 0x17aad4: 0x10a2000c  beq         $a1, $v0, . + 4 + (0xC << 2)
label_17aad8:
    if (ctx->pc == 0x17AAD8u) {
        ctx->pc = 0x17AAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AAD4u;
        // 0x17aad8: 0x8c700000  lw          $s0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17AADCu;
        goto label_17aadc;
    }
    ctx->pc = 0x17AAD4u;
    {
        const bool branch_taken_0x17aad4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x17AAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AAD4u;
        // 0x17aad8: 0x8c700000  lw          $s0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17aad4) {
            ctx->pc = 0x17AB08u;
            goto label_17ab08;
        }
    }
    ctx->pc = 0x17AADCu;
label_17aadc:
    // 0x17aadc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x17aadcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_17aae0:
    // 0x17aae0: 0x10a20009  beq         $a1, $v0, . + 4 + (0x9 << 2)
label_17aae4:
    if (ctx->pc == 0x17AAE4u) {
        ctx->pc = 0x17AAE8u;
        goto label_17aae8;
    }
    ctx->pc = 0x17AAE0u;
    {
        const bool branch_taken_0x17aae0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x17aae0) {
            ctx->pc = 0x17AB08u;
            goto label_17ab08;
        }
    }
    ctx->pc = 0x17AAE8u;
label_17aae8:
    // 0x17aae8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x17aae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_17aaec:
    // 0x17aaec: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
label_17aaf0:
    if (ctx->pc == 0x17AAF0u) {
        ctx->pc = 0x17AAF4u;
        goto label_17aaf4;
    }
    ctx->pc = 0x17AAECu;
    {
        const bool branch_taken_0x17aaec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x17aaec) {
            ctx->pc = 0x17AB08u;
            goto label_17ab08;
        }
    }
    ctx->pc = 0x17AAF4u;
label_17aaf4:
    // 0x17aaf4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x17aaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_17aaf8:
    // 0x17aaf8: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
label_17aafc:
    if (ctx->pc == 0x17AAFCu) {
        ctx->pc = 0x17AB00u;
        goto label_17ab00;
    }
    ctx->pc = 0x17AAF8u;
    {
        const bool branch_taken_0x17aaf8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x17aaf8) {
            ctx->pc = 0x17AB08u;
            goto label_17ab08;
        }
    }
    ctx->pc = 0x17AB00u;
label_17ab00:
    // 0x17ab00: 0x10000008  b           . + 4 + (0x8 << 2)
label_17ab04:
    if (ctx->pc == 0x17AB04u) {
        ctx->pc = 0x17AB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AB00u;
        // 0x17ab04: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17AB08u;
        goto label_17ab08;
    }
    ctx->pc = 0x17AB00u;
    {
        const bool branch_taken_0x17ab00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17AB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AB00u;
        // 0x17ab04: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ab00) {
            ctx->pc = 0x17AB24u;
            goto label_17ab24;
        }
    }
    ctx->pc = 0x17AB08u;
label_17ab08:
    // 0x17ab08: 0xc05ee60  jal         func_17B980
label_17ab0c:
    if (ctx->pc == 0x17AB0Cu) {
        ctx->pc = 0x17AB10u;
        goto label_17ab10;
    }
    ctx->pc = 0x17AB08u;
    SET_GPR_U32(ctx, 31, 0x17AB10u);
    ctx->pc = 0x17B980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B980u, 0x17AB08u, 0x17AB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AB10u;
label_17ab10:
    // 0x17ab10: 0x1040fffb  beqz        $v0, . + 4 + (-0x5 << 2)
label_17ab14:
    if (ctx->pc == 0x17AB14u) {
        ctx->pc = 0x17AB18u;
        goto label_17ab18;
    }
    ctx->pc = 0x17AB10u;
    {
        const bool branch_taken_0x17ab10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ab10) {
            ctx->pc = 0x17AB00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17ab00;
        }
    }
    ctx->pc = 0x17AB18u;
label_17ab18:
    // 0x17ab18: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x17ab18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
label_17ab1c:
    // 0x17ab1c: 0x1000fff8  b           . + 4 + (-0x8 << 2)
label_17ab20:
    if (ctx->pc == 0x17AB20u) {
        ctx->pc = 0x17AB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AB1Cu;
        // 0x17ab20: 0x8c50972c  lw          $s0, -0x68D4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294940460)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17AB24u;
        goto label_17ab24;
    }
    ctx->pc = 0x17AB1Cu;
    {
        const bool branch_taken_0x17ab1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17AB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AB1Cu;
        // 0x17ab20: 0x8c50972c  lw          $s0, -0x68D4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294940460)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ab1c) {
            ctx->pc = 0x17AB00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17ab00;
        }
    }
    ctx->pc = 0x17AB24u;
label_17ab24:
    // 0x17ab24: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x17ab24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_17ab28:
    // 0x17ab28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17ab28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_17ab2c:
    // 0x17ab2c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17ab2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_17ab30:
    // 0x17ab30: 0x3e00008  jr          $ra
label_17ab34:
    if (ctx->pc == 0x17AB34u) {
        ctx->pc = 0x17AB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AB30u;
        // 0x17ab34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17AB38u;
        goto label_17ab38;
    }
    ctx->pc = 0x17AB30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17AB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AB30u;
        // 0x17ab34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17AB30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17AB38u;
label_17ab38:
    // 0x17ab38: 0x0  nop
    ctx->pc = 0x17ab38u;
    // NOP
label_17ab3c:
    // 0x17ab3c: 0x0  nop
    ctx->pc = 0x17ab3cu;
    // NOP
    ctx->pc = 0x17ab40u;
}
