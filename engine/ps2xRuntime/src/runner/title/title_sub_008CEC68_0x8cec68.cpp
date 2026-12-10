#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008CEC68
// Address: 0x8cec68 - 0x8cef80
void title_sub_008CEC68_0x8cec68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008CEC68_0x8cec68");
#endif

    switch (ctx->pc) {
        case 0x8cecf4u: goto label_8cecf4;
        case 0x8ced48u: goto label_8ced48;
        case 0x8ced5cu: goto label_8ced5c;
        case 0x8ced74u: goto label_8ced74;
        case 0x8ced8cu: goto label_8ced8c;
        case 0x8cee20u: goto label_8cee20;
        default: break;
    }

    ctx->pc = 0x8cec68u;

    // 0x8cec68: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x8cec68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x8cec6c: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x8cec6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x8cec70: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x8cec70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x8cec74: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x8cec74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cec78: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x8cec78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
    // 0x8cec7c: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x8cec7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x8cec80: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x8cec80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x8cec84: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x8cec84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x8cec88: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x8cec88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x8cec8c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x8cec8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x8cec90: 0x8e720040  lw          $s2, 0x40($s3)
    ctx->pc = 0x8cec90u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x8cec94: 0x8e450858  lw          $a1, 0x858($s2)
    ctx->pc = 0x8cec94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2136)));
    // 0x8cec98: 0x54a0000b  bnel        $a1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x8CEC98u;
    {
        const bool branch_taken_0x8cec98 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cec98) {
            ctx->pc = 0x8CEC9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CEC98u;
            // 0x8cec9c: 0x8e420134  lw          $v0, 0x134($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 308)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CECC8u;
            goto label_8cecc8;
        }
    }
    ctx->pc = 0x8CECA0u;
    // 0x8ceca0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8ceca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8ceca4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x8ceca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8ceca8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x8ceca8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x8cecac: 0xae430184  sw          $v1, 0x184($s2)
    ctx->pc = 0x8cecacu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 388), GPR_U32(ctx, 3));
    // 0x8cecb0: 0xae42018c  sw          $v0, 0x18C($s2)
    ctx->pc = 0x8cecb0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 396), GPR_U32(ctx, 2));
    // 0x8cecb4: 0xae440154  sw          $a0, 0x154($s2)
    ctx->pc = 0x8cecb4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 340), GPR_U32(ctx, 4));
    // 0x8cecb8: 0xae42014c  sw          $v0, 0x14C($s2)
    ctx->pc = 0x8cecb8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 332), GPR_U32(ctx, 2));
    // 0x8cecbc: 0xae420150  sw          $v0, 0x150($s2)
    ctx->pc = 0x8cecbcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 336), GPR_U32(ctx, 2));
    // 0x8cecc0: 0xae420198  sw          $v0, 0x198($s2)
    ctx->pc = 0x8cecc0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 408), GPR_U32(ctx, 2));
    // 0x8cecc4: 0x8e420134  lw          $v0, 0x134($s2)
    ctx->pc = 0x8cecc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 308)));
label_8cecc8:
    // 0x8cecc8: 0x2442000f  addiu       $v0, $v0, 0xF
    ctx->pc = 0x8cecc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15));
    // 0x8ceccc: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x8cecccu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x8cecd0: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x8CECD0u;
    {
        const bool branch_taken_0x8cecd0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CECD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CECD0u;
        // 0x8cecd4: 0xae42013c  sw          $v0, 0x13C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 316), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cecd0) {
            ctx->pc = 0x8CECF4u;
            goto label_8cecf4;
        }
    }
    ctx->pc = 0x8CECD8u;
    // 0x8cecd8: 0x8e42014c  lw          $v0, 0x14C($s2)
    ctx->pc = 0x8cecd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 332)));
    // 0x8cecdc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8CECDCu;
    {
        const bool branch_taken_0x8cecdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CECE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CECDCu;
        // 0x8cece0: 0x8e420138  lw          $v0, 0x138($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 312)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cecdc) {
            ctx->pc = 0x8CECF8u;
            goto label_8cecf8;
        }
    }
    ctx->pc = 0x8CECE4u;
    // 0x8cece4: 0x2442001f  addiu       $v0, $v0, 0x1F
    ctx->pc = 0x8cece4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31));
    // 0x8cece8: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x8cece8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x8cecec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x8CECECu;
    {
        const bool branch_taken_0x8cecec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CECF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CECECu;
        // 0x8cecf0: 0x21040  sll         $v0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cecec) {
            ctx->pc = 0x8CED00u;
            goto label_8ced00;
        }
    }
    ctx->pc = 0x8CECF4u;
label_8cecf4:
    // 0x8cecf4: 0x8e420138  lw          $v0, 0x138($s2)
    ctx->pc = 0x8cecf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 312)));
label_8cecf8:
    // 0x8cecf8: 0x2442000f  addiu       $v0, $v0, 0xF
    ctx->pc = 0x8cecf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15));
    // 0x8cecfc: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x8cecfcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_8ced00:
    // 0x8ced00: 0xae420140  sw          $v0, 0x140($s2)
    ctx->pc = 0x8ced00u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 320), GPR_U32(ctx, 2));
    // 0x8ced04: 0x2a900  sll         $s5, $v0, 4
    ctx->pc = 0x8ced04u;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x8ced08: 0x8e42013c  lw          $v0, 0x13C($s2)
    ctx->pc = 0x8ced08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 316)));
    // 0x8ced0c: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x8ced0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x8ced10: 0x2a100  sll         $s4, $v0, 4
    ctx->pc = 0x8ced10u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x8ced14: 0x16830004  bne         $s4, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x8CED14u;
    {
        const bool branch_taken_0x8ced14 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 3));
        ctx->pc = 0x8CED18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CED14u;
        // 0x8ced18: 0x24160180  addiu       $s6, $zero, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ced14) {
            ctx->pc = 0x8CED28u;
            goto label_8ced28;
        }
    }
    ctx->pc = 0x8CED1Cu;
    // 0x8ced1c: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x8ced1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x8ced20: 0x12a2008d  beq         $s5, $v0, . + 4 + (0x8D << 2)
    ctx->pc = 0x8CED20u;
    {
        const bool branch_taken_0x8ced20 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x8CED24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CED20u;
        // 0x8ced24: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ced20) {
            ctx->pc = 0x8CEF58u;
            goto label_8cef58;
        }
    }
    ctx->pc = 0x8CED28u;
label_8ced28:
    // 0x8ced28: 0x26510118  addiu       $s1, $s2, 0x118
    ctx->pc = 0x8ced28u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 280));
    // 0x8ced2c: 0x2b68018  mult        $s0, $s5, $s6
    ctx->pc = 0x8ced2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x8ced30: 0xae740000  sw          $s4, 0x0($s3)
    ctx->pc = 0x8ced30u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 20));
    // 0x8ced34: 0xae750004  sw          $s5, 0x4($s3)
    ctx->pc = 0x8ced34u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 21));
    // 0x8ced38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8ced38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ced3c: 0x2908018  mult        $s0, $s4, $s0
    ctx->pc = 0x8ced3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x8ced40: 0xc23444c  jal         func_8D1130
    ctx->pc = 0x8CED40u;
    SET_GPR_U32(ctx, 31, 0x8CED48u);
    ctx->pc = 0x8CED44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CED40u;
    // 0x8ced44: 0x108202  srl         $s0, $s0, 8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D1130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D1130u, 0x8CED40u, 0x8CED48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CED48u;
label_8ced48:
    // 0x8ced48: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x8ced48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ced4c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x8ced4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ced50: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x8ced50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ced54: 0xc234450  jal         func_8D1140
    ctx->pc = 0x8CED54u;
    SET_GPR_U32(ctx, 31, 0x8CED5Cu);
    ctx->pc = 0x8CED58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CED54u;
    // 0x8ced58: 0x24070040  addiu       $a3, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D1140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D1140u, 0x8CED54u, 0x8CED5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CED5Cu;
label_8ced5c:
    // 0x8ced5c: 0xae42010c  sw          $v0, 0x10C($s2)
    ctx->pc = 0x8ced5cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 268), GPR_U32(ctx, 2));
    // 0x8ced60: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x8ced60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ced64: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x8ced64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ced68: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x8ced68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ced6c: 0xc234450  jal         func_8D1140
    ctx->pc = 0x8CED6Cu;
    SET_GPR_U32(ctx, 31, 0x8CED74u);
    ctx->pc = 0x8CED70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CED6Cu;
    // 0x8ced70: 0x24070040  addiu       $a3, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D1140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D1140u, 0x8CED6Cu, 0x8CED74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CED74u;
label_8ced74:
    // 0x8ced74: 0xae420110  sw          $v0, 0x110($s2)
    ctx->pc = 0x8ced74u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 272), GPR_U32(ctx, 2));
    // 0x8ced78: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x8ced78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ced7c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x8ced7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ced80: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x8ced80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ced84: 0xc234450  jal         func_8D1140
    ctx->pc = 0x8CED84u;
    SET_GPR_U32(ctx, 31, 0x8CED8Cu);
    ctx->pc = 0x8CED88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CED84u;
    // 0x8ced88: 0x24070040  addiu       $a3, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D1140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D1140u, 0x8CED84u, 0x8CED8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CED8Cu;
label_8ced8c:
    // 0x8ced8c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x8ced8cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ced90: 0x8e43087c  lw          $v1, 0x87C($s2)
    ctx->pc = 0x8ced90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2172)));
    // 0x8ced94: 0x14600022  bnez        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x8CED94u;
    {
        const bool branch_taken_0x8ced94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CED98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CED94u;
        // 0x8ced98: 0xae480114  sw          $t0, 0x114($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 276), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ced94) {
            ctx->pc = 0x8CEE20u;
            goto label_8cee20;
        }
    }
    ctx->pc = 0x8CED9Cu;
    // 0x8ced9c: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x8ced9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x8ceda0: 0x3c020fff  lui         $v0, 0xFFF
    ctx->pc = 0x8ceda0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4095 << 16));
    // 0x8ceda4: 0x8e660000  lw          $a2, 0x0($s3)
    ctx->pc = 0x8ceda4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x8ceda8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x8ceda8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x8cedac: 0x8e45010c  lw          $a1, 0x10C($s2)
    ctx->pc = 0x8cedacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 268)));
    // 0x8cedb0: 0x1024024  and         $t0, $t0, $v0
    ctx->pc = 0x8cedb0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 2));
    // 0x8cedb4: 0xc43018  mult        $a2, $a2, $a0
    ctx->pc = 0x8cedb4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x8cedb8: 0x8e430110  lw          $v1, 0x110($s2)
    ctx->pc = 0x8cedb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 272)));
    // 0x8cedbc: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x8cedbcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x8cedc0: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x8cedc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x8cedc4: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x8cedc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x8cedc8: 0x3c042000  lui         $a0, 0x2000
    ctx->pc = 0x8cedc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8192 << 16));
    // 0x8cedcc: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x8cedccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x8cedd0: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x8cedd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x8cedd4: 0xe6382a  slt         $a3, $a3, $a2
    ctx->pc = 0x8cedd4u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x8cedd8: 0x24c201ff  addiu       $v0, $a2, 0x1FF
    ctx->pc = 0x8cedd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 511));
    // 0x8ceddc: 0xc7100b  movn        $v0, $a2, $a3
    ctx->pc = 0x8ceddcu;
    if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
    // 0x8cede0: 0x1044025  or          $t0, $t0, $a0
    ctx->pc = 0x8cede0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 4));
    // 0x8cede4: 0x21243  sra         $v0, $v0, 9
    ctx->pc = 0x8cede4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 9));
    // 0x8cede8: 0xae4501f8  sw          $a1, 0x1F8($s2)
    ctx->pc = 0x8cede8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 504), GPR_U32(ctx, 5));
    // 0x8cedec: 0x561018  mult        $v0, $v0, $s6
    ctx->pc = 0x8cedecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x8cedf0: 0xae430260  sw          $v1, 0x260($s2)
    ctx->pc = 0x8cedf0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 608), GPR_U32(ctx, 3));
    // 0x8cedf4: 0xae450330  sw          $a1, 0x330($s2)
    ctx->pc = 0x8cedf4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 816), GPR_U32(ctx, 5));
    // 0x8cedf8: 0xae430398  sw          $v1, 0x398($s2)
    ctx->pc = 0x8cedf8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 920), GPR_U32(ctx, 3));
    // 0x8cedfc: 0xae4802c8  sw          $t0, 0x2C8($s2)
    ctx->pc = 0x8cedfcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 712), GPR_U32(ctx, 8));
    // 0x8cee00: 0x1022021  addu        $a0, $t0, $v0
    ctx->pc = 0x8cee00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x8cee04: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x8cee04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x8cee08: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x8cee08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x8cee0c: 0xae450468  sw          $a1, 0x468($s2)
    ctx->pc = 0x8cee0cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1128), GPR_U32(ctx, 5));
    // 0x8cee10: 0xae4304d0  sw          $v1, 0x4D0($s2)
    ctx->pc = 0x8cee10u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1232), GPR_U32(ctx, 3));
    // 0x8cee14: 0xae440538  sw          $a0, 0x538($s2)
    ctx->pc = 0x8cee14u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1336), GPR_U32(ctx, 4));
    // 0x8cee18: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x8CEE18u;
    {
        const bool branch_taken_0x8cee18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CEE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CEE18u;
        // 0x8cee1c: 0xae480400  sw          $t0, 0x400($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 1024), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cee18) {
            ctx->pc = 0x8CEE88u;
            goto label_8cee88;
        }
    }
    ctx->pc = 0x8CEE20u;
label_8cee20:
    // 0x8cee20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8cee20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cee24: 0x14620019  bne         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x8CEE24u;
    {
        const bool branch_taken_0x8cee24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x8CEE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CEE24u;
        // 0x8cee28: 0x143103  sra         $a2, $s4, 4 (Delay Slot)
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cee24) {
            ctx->pc = 0x8CEE8Cu;
            goto label_8cee8c;
        }
    }
    ctx->pc = 0x8CEE2Cu;
    // 0x8cee2c: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x8cee2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x8cee30: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x8cee30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x8cee34: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x8cee34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x8cee38: 0x8e46010c  lw          $a2, 0x10C($s2)
    ctx->pc = 0x8cee38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 268)));
    // 0x8cee3c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x8cee3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x8cee40: 0x8e450110  lw          $a1, 0x110($s2)
    ctx->pc = 0x8cee40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 272)));
    // 0x8cee44: 0xae4601f8  sw          $a2, 0x1F8($s2)
    ctx->pc = 0x8cee44u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 504), GPR_U32(ctx, 6));
    // 0x8cee48: 0xae450260  sw          $a1, 0x260($s2)
    ctx->pc = 0x8cee48u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 608), GPR_U32(ctx, 5));
    // 0x8cee4c: 0xae460330  sw          $a2, 0x330($s2)
    ctx->pc = 0x8cee4cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 816), GPR_U32(ctx, 6));
    // 0x8cee50: 0x83202a  slt         $a0, $a0, $v1
    ctx->pc = 0x8cee50u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x8cee54: 0x246201ff  addiu       $v0, $v1, 0x1FF
    ctx->pc = 0x8cee54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 511));
    // 0x8cee58: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x8cee58u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x8cee5c: 0xae450398  sw          $a1, 0x398($s2)
    ctx->pc = 0x8cee5cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 920), GPR_U32(ctx, 5));
    // 0x8cee60: 0x21243  sra         $v0, $v0, 9
    ctx->pc = 0x8cee60u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 9));
    // 0x8cee64: 0xae4802c8  sw          $t0, 0x2C8($s2)
    ctx->pc = 0x8cee64u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 712), GPR_U32(ctx, 8));
    // 0x8cee68: 0x561018  mult        $v0, $v0, $s6
    ctx->pc = 0x8cee68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x8cee6c: 0xae480400  sw          $t0, 0x400($s2)
    ctx->pc = 0x8cee6cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1024), GPR_U32(ctx, 8));
    // 0x8cee70: 0x1021821  addu        $v1, $t0, $v0
    ctx->pc = 0x8cee70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x8cee74: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x8cee74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x8cee78: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x8cee78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x8cee7c: 0xae460468  sw          $a2, 0x468($s2)
    ctx->pc = 0x8cee7cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1128), GPR_U32(ctx, 6));
    // 0x8cee80: 0xae4504d0  sw          $a1, 0x4D0($s2)
    ctx->pc = 0x8cee80u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1232), GPR_U32(ctx, 5));
    // 0x8cee84: 0xae430538  sw          $v1, 0x538($s2)
    ctx->pc = 0x8cee84u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1336), GPR_U32(ctx, 3));
label_8cee88:
    // 0x8cee88: 0x143103  sra         $a2, $s4, 4
    ctx->pc = 0x8cee88u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 20), 4));
label_8cee8c:
    // 0x8cee8c: 0x264201f8  addiu       $v0, $s2, 0x1F8
    ctx->pc = 0x8cee8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 504));
    // 0x8cee90: 0x153903  sra         $a3, $s5, 4
    ctx->pc = 0x8cee90u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 21), 4));
    // 0x8cee94: 0x1527c2  srl         $a0, $s5, 31
    ctx->pc = 0x8cee94u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 21), 31));
    // 0x8cee98: 0xac470010  sw          $a3, 0x10($v0)
    ctx->pc = 0x8cee98u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 7));
    // 0x8cee9c: 0x26430260  addiu       $v1, $s2, 0x260
    ctx->pc = 0x8cee9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 608));
    // 0x8ceea0: 0xac540004  sw          $s4, 0x4($v0)
    ctx->pc = 0x8ceea0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 20));
    // 0x8ceea4: 0x2a42021  addu        $a0, $s5, $a0
    ctx->pc = 0x8ceea4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
    // 0x8ceea8: 0xac550008  sw          $s5, 0x8($v0)
    ctx->pc = 0x8ceea8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 21));
    // 0x8ceeac: 0x45143  sra         $t2, $a0, 5
    ctx->pc = 0x8ceeacu;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 4), 5));
    // 0x8ceeb0: 0xac46000c  sw          $a2, 0xC($v0)
    ctx->pc = 0x8ceeb0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 6));
    // 0x8ceeb4: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x8ceeb4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    // 0x8ceeb8: 0xac670010  sw          $a3, 0x10($v1)
    ctx->pc = 0x8ceeb8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 7));
    // 0x8ceebc: 0x264202c8  addiu       $v0, $s2, 0x2C8
    ctx->pc = 0x8ceebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 712));
    // 0x8ceec0: 0xac740004  sw          $s4, 0x4($v1)
    ctx->pc = 0x8ceec0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 20));
    // 0x8ceec4: 0x26450330  addiu       $a1, $s2, 0x330
    ctx->pc = 0x8ceec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 816));
    // 0x8ceec8: 0xac750008  sw          $s5, 0x8($v1)
    ctx->pc = 0x8ceec8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 21));
    // 0x8ceecc: 0x26480468  addiu       $t0, $s2, 0x468
    ctx->pc = 0x8ceeccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 1128));
    // 0x8ceed0: 0xac66000c  sw          $a2, 0xC($v1)
    ctx->pc = 0x8ceed0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 6));
    // 0x8ceed4: 0x264904d0  addiu       $t1, $s2, 0x4D0
    ctx->pc = 0x8ceed4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 18), 1232));
    // 0x8ceed8: 0xac470010  sw          $a3, 0x10($v0)
    ctx->pc = 0x8ceed8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 7));
    // 0x8ceedc: 0x26430398  addiu       $v1, $s2, 0x398
    ctx->pc = 0x8ceedcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 920));
    // 0x8ceee0: 0xac540004  sw          $s4, 0x4($v0)
    ctx->pc = 0x8ceee0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 20));
    // 0x8ceee4: 0x26470400  addiu       $a3, $s2, 0x400
    ctx->pc = 0x8ceee4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 1024));
    // 0x8ceee8: 0xac550008  sw          $s5, 0x8($v0)
    ctx->pc = 0x8ceee8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 21));
    // 0x8ceeec: 0xac46000c  sw          $a2, 0xC($v0)
    ctx->pc = 0x8ceeecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 6));
    // 0x8ceef0: 0xacaa0010  sw          $t2, 0x10($a1)
    ctx->pc = 0x8ceef0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 10));
    // 0x8ceef4: 0x26420538  addiu       $v0, $s2, 0x538
    ctx->pc = 0x8ceef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1336));
    // 0x8ceef8: 0xacb40004  sw          $s4, 0x4($a1)
    ctx->pc = 0x8ceef8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 20));
    // 0x8ceefc: 0xaca40008  sw          $a0, 0x8($a1)
    ctx->pc = 0x8ceefcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 4));
    // 0x8cef00: 0xaca6000c  sw          $a2, 0xC($a1)
    ctx->pc = 0x8cef00u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 6));
    // 0x8cef04: 0xac6a0010  sw          $t2, 0x10($v1)
    ctx->pc = 0x8cef04u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 10));
    // 0x8cef08: 0xac740004  sw          $s4, 0x4($v1)
    ctx->pc = 0x8cef08u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 20));
    // 0x8cef0c: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x8cef0cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
    // 0x8cef10: 0xac66000c  sw          $a2, 0xC($v1)
    ctx->pc = 0x8cef10u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 6));
    // 0x8cef14: 0xacea0010  sw          $t2, 0x10($a3)
    ctx->pc = 0x8cef14u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 10));
    // 0x8cef18: 0xacf40004  sw          $s4, 0x4($a3)
    ctx->pc = 0x8cef18u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 20));
    // 0x8cef1c: 0xace40008  sw          $a0, 0x8($a3)
    ctx->pc = 0x8cef1cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 4));
    // 0x8cef20: 0xace6000c  sw          $a2, 0xC($a3)
    ctx->pc = 0x8cef20u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 6));
    // 0x8cef24: 0xad0a0010  sw          $t2, 0x10($t0)
    ctx->pc = 0x8cef24u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 10));
    // 0x8cef28: 0xad140004  sw          $s4, 0x4($t0)
    ctx->pc = 0x8cef28u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 20));
    // 0x8cef2c: 0xad040008  sw          $a0, 0x8($t0)
    ctx->pc = 0x8cef2cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 4));
    // 0x8cef30: 0xad06000c  sw          $a2, 0xC($t0)
    ctx->pc = 0x8cef30u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 6));
    // 0x8cef34: 0xad2a0010  sw          $t2, 0x10($t1)
    ctx->pc = 0x8cef34u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 10));
    // 0x8cef38: 0xad340004  sw          $s4, 0x4($t1)
    ctx->pc = 0x8cef38u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 20));
    // 0x8cef3c: 0xad240008  sw          $a0, 0x8($t1)
    ctx->pc = 0x8cef3cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 4));
    // 0x8cef40: 0xad26000c  sw          $a2, 0xC($t1)
    ctx->pc = 0x8cef40u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 6));
    // 0x8cef44: 0xac540004  sw          $s4, 0x4($v0)
    ctx->pc = 0x8cef44u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 20));
    // 0x8cef48: 0xac440008  sw          $a0, 0x8($v0)
    ctx->pc = 0x8cef48u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 4));
    // 0x8cef4c: 0xac4a0010  sw          $t2, 0x10($v0)
    ctx->pc = 0x8cef4cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 10));
    // 0x8cef50: 0xac46000c  sw          $a2, 0xC($v0)
    ctx->pc = 0x8cef50u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 6));
    // 0x8cef54: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x8cef54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_8cef58:
    // 0x8cef58: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x8cef58u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x8cef5c: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x8cef5cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x8cef60: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x8cef60u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8cef64: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x8cef64u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8cef68: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x8cef68u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8cef6c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x8cef6cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8cef70: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x8cef70u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8cef74: 0x3e00008  jr          $ra
    ctx->pc = 0x8CEF74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CEF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CEF74u;
        // 0x8cef78: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CEF74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CEF7Cu;
    // 0x8cef7c: 0x0  nop
    ctx->pc = 0x8cef7cu;
    // NOP
    ctx->pc = 0x8cef80u;
}
