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

// Function: sub_0022EC10
// Address: 0x22ec10 - 0x22f110
void sub_0022EC10_0x22ec10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022EC10_0x22ec10");
#endif

    switch (ctx->pc) {
        case 0x22ec24u: goto label_22ec24;
        case 0x22ec54u: goto label_22ec54;
        case 0x22ec70u: goto label_22ec70;
        case 0x22ecacu: goto label_22ecac;
        case 0x22ecb4u: goto label_22ecb4;
        case 0x22ecbcu: goto label_22ecbc;
        case 0x22ecc4u: goto label_22ecc4;
        case 0x22ecd4u: goto label_22ecd4;
        case 0x22ece0u: goto label_22ece0;
        case 0x22ece8u: goto label_22ece8;
        case 0x22ecf0u: goto label_22ecf0;
        case 0x22ed04u: goto label_22ed04;
        case 0x22ed0cu: goto label_22ed0c;
        case 0x22ed28u: goto label_22ed28;
        case 0x22ed30u: goto label_22ed30;
        case 0x22ed44u: goto label_22ed44;
        case 0x22ed4cu: goto label_22ed4c;
        case 0x22ed68u: goto label_22ed68;
        case 0x22ed70u: goto label_22ed70;
        case 0x22ed80u: goto label_22ed80;
        case 0x22ed94u: goto label_22ed94;
        case 0x22edd0u: goto label_22edd0;
        case 0x22ede4u: goto label_22ede4;
        case 0x22edf0u: goto label_22edf0;
        case 0x22edf8u: goto label_22edf8;
        case 0x22ee04u: goto label_22ee04;
        case 0x22ee0cu: goto label_22ee0c;
        case 0x22ee14u: goto label_22ee14;
        case 0x22ee1cu: goto label_22ee1c;
        case 0x22ee28u: goto label_22ee28;
        case 0x22ee30u: goto label_22ee30;
        case 0x22ee3cu: goto label_22ee3c;
        case 0x22ee4cu: goto label_22ee4c;
        case 0x22ee54u: goto label_22ee54;
        case 0x22ee5cu: goto label_22ee5c;
        case 0x22ee64u: goto label_22ee64;
        case 0x22ee70u: goto label_22ee70;
        case 0x22ee98u: goto label_22ee98;
        case 0x22eea0u: goto label_22eea0;
        case 0x22eee8u: goto label_22eee8;
        case 0x22eef0u: goto label_22eef0;
        case 0x22ef34u: goto label_22ef34;
        case 0x22ef3cu: goto label_22ef3c;
        case 0x22ef50u: goto label_22ef50;
        case 0x22ef60u: goto label_22ef60;
        case 0x22ef70u: goto label_22ef70;
        case 0x22ef88u: goto label_22ef88;
        case 0x22ef90u: goto label_22ef90;
        case 0x22efbcu: goto label_22efbc;
        case 0x22f038u: goto label_22f038;
        case 0x22f03cu: goto label_22f03c;
        case 0x22f060u: goto label_22f060;
        case 0x22f068u: goto label_22f068;
        case 0x22f0c4u: goto label_22f0c4;
        case 0x22f0e8u: goto label_22f0e8;
        case 0x22f0f8u: goto label_22f0f8;
        default: break;
    }

    ctx->pc = 0x22ec10u;

    // 0x22ec10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22ec10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22ec14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22ec14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22ec18: 0x93839d2c  lbu         $v1, -0x62D4($gp)
    ctx->pc = 0x22ec18u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941996)));
    // 0x22ec1c: 0x1460007b  bnez        $v1, . + 4 + (0x7B << 2)
    ctx->pc = 0x22EC1Cu;
    {
        const bool branch_taken_0x22ec1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x22ec1c) {
            ctx->pc = 0x22EE0Cu;
            goto label_22ee0c;
        }
    }
    ctx->pc = 0x22EC24u;
label_22ec24:
    // 0x22ec24: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x22ec24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x22ec28: 0x8c630a58  lw          $v1, 0xA58($v1)
    ctx->pc = 0x22ec28u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4F0A58u));
    // 0x22ec2c: 0x2c61000a  sltiu       $at, $v1, 0xA
    ctx->pc = 0x22ec2cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x22ec30: 0x1020008f  beqz        $at, . + 4 + (0x8F << 2)
    ctx->pc = 0x22EC30u;
    {
        const bool branch_taken_0x22ec30 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ec30) {
            ctx->pc = 0x22EE70u;
            goto label_22ee70;
        }
    }
    ctx->pc = 0x22EC38u;
    // 0x22ec38: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x22ec38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x22ec3c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x22ec3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x22ec40: 0x248496b0  addiu       $a0, $a0, -0x6950
    ctx->pc = 0x22ec40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940336));
    // 0x22ec44: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x22ec44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22ec48: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x22ec48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x22ec4c: 0x600008  jr          $v1
    ctx->pc = 0x22EC4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x22EC54u: goto label_22ec54;
            case 0x22EC68u: goto label_22ec68;
            case 0x22ECB4u: goto label_22ecb4;
            case 0x22ECE8u: goto label_22ece8;
            case 0x22ED04u: goto label_22ed04;
            case 0x22ED70u: goto label_22ed70;
            case 0x22ED94u: goto label_22ed94;
            case 0x22EDD0u: goto label_22edd0;
            case 0x22EE04u: goto label_22ee04;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22EC4Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x22EC54u;
label_22ec54:
    // 0x22ec54: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x22ec54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x22ec58: 0xa3809d30  sb          $zero, -0x62D0($gp)
    ctx->pc = 0x22ec58u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942000), (uint8_t)GPR_U32(ctx, 0));
    // 0x22ec5c: 0xaf829d38  sw          $v0, -0x62C8($gp)
    ctx->pc = 0x22ec5cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942008), GPR_U32(ctx, 2));
    // 0x22ec60: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x22ec60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22ec64: 0xa3829d34  sb          $v0, -0x62CC($gp)
    ctx->pc = 0x22ec64u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942004), (uint8_t)GPR_U32(ctx, 2));
label_22ec68:
    // 0x22ec68: 0xc0a3ae4  jal         func_28EB90
    ctx->pc = 0x22EC68u;
    SET_GPR_U32(ctx, 31, 0x22EC70u);
    ctx->pc = 0x22EC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EC68u;
    // 0x22ec6c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28EB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28EB90u, 0x22EC68u, 0x22EC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EC70u;
label_22ec70:
    // 0x22ec70: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x22ec70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x22ec74: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x22ec74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x22ec78: 0x90441609  lbu         $a0, 0x1609($v0)
    ctx->pc = 0x22ec78u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571609u));
    // 0x22ec7c: 0x10830067  beq         $a0, $v1, . + 4 + (0x67 << 2)
    ctx->pc = 0x22EC7Cu;
    {
        const bool branch_taken_0x22ec7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x22ec7c) {
            ctx->pc = 0x22EE1Cu;
            goto label_22ee1c;
        }
    }
    ctx->pc = 0x22EC84u;
    // 0x22ec84: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x22ec84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x22ec88: 0x10820064  beq         $a0, $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x22EC88u;
    {
        const bool branch_taken_0x22ec88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x22ec88) {
            ctx->pc = 0x22EE1Cu;
            goto label_22ee1c;
        }
    }
    ctx->pc = 0x22EC90u;
    // 0x22ec90: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x22ec90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x22ec94: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x22ec94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x22ec98: 0xa060192e  sb          $zero, 0x192E($v1)
    ctx->pc = 0x22ec98u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x57192Eu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x57192Eu, _value); } while (0);
    // 0x22ec9c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x22ec9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22eca0: 0xa040192d  sb          $zero, 0x192D($v0)
    ctx->pc = 0x22eca0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x57192Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x57192Du, _value); } while (0);
    // 0x22eca4: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x22ECA4u;
    SET_GPR_U32(ctx, 31, 0x22ECACu);
    ctx->pc = 0x22ECA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22ECA4u;
    // 0x22eca8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x22ECA4u, 0x22ECACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22ECACu;
label_22ecac:
    // 0x22ecac: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x22ECACu;
    {
        const bool branch_taken_0x22ecac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ecac) {
            ctx->pc = 0x22EE04u;
            goto label_22ee04;
        }
    }
    ctx->pc = 0x22ECB4u;
label_22ecb4:
    // 0x22ecb4: 0xc07cc28  jal         func_1F30A0
    ctx->pc = 0x22ECB4u;
    SET_GPR_U32(ctx, 31, 0x22ECBCu);
    ctx->pc = 0x22ECB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22ECB4u;
    // 0x22ecb8: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30A0u, 0x22ECB4u, 0x22ECBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22ECBCu;
label_22ecbc:
    // 0x22ecbc: 0xc07cc10  jal         func_1F3040
    ctx->pc = 0x22ECBCu;
    SET_GPR_U32(ctx, 31, 0x22ECC4u);
    ctx->pc = 0x22ECC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22ECBCu;
    // 0x22ecc0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3040u, 0x22ECBCu, 0x22ECC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22ECC4u;
label_22ecc4:
    // 0x22ecc4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22ECC4u;
    {
        const bool branch_taken_0x22ecc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22ecc4) {
            ctx->pc = 0x22ECD4u;
            goto label_22ecd4;
        }
    }
    ctx->pc = 0x22ECCCu;
    // 0x22eccc: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x22ECCCu;
    SET_GPR_U32(ctx, 31, 0x22ECD4u);
    ctx->pc = 0x22ECD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22ECCCu;
    // 0x22ecd0: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x22ECCCu, 0x22ECD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22ECD4u;
label_22ecd4:
    // 0x22ecd4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x22ecd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22ecd8: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x22ECD8u;
    SET_GPR_U32(ctx, 31, 0x22ECE0u);
    ctx->pc = 0x22ECDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22ECD8u;
    // 0x22ecdc: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x22ECD8u, 0x22ECE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22ECE0u;
label_22ece0:
    // 0x22ece0: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x22ECE0u;
    {
        const bool branch_taken_0x22ece0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ece0) {
            ctx->pc = 0x22EE04u;
            goto label_22ee04;
        }
    }
    ctx->pc = 0x22ECE8u;
label_22ece8:
    // 0x22ece8: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x22ECE8u;
    SET_GPR_U32(ctx, 31, 0x22ECF0u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x22ECE8u, 0x22ECF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22ECF0u;
label_22ecf0:
    // 0x22ecf0: 0x1040005f  beqz        $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x22ECF0u;
    {
        const bool branch_taken_0x22ecf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ecf0) {
            ctx->pc = 0x22EE70u;
            goto label_22ee70;
        }
    }
    ctx->pc = 0x22ECF8u;
    // 0x22ecf8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x22ecf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22ecfc: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x22ECFCu;
    SET_GPR_U32(ctx, 31, 0x22ED04u);
    ctx->pc = 0x22ED00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22ECFCu;
    // 0x22ed00: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x22ECFCu, 0x22ED04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22ED04u;
label_22ed04:
    // 0x22ed04: 0xc238df4  jal         func_8E37D0
    ctx->pc = 0x22ED04u;
    SET_GPR_U32(ctx, 31, 0x22ED0Cu);
    ctx->pc = 0x8E37D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8E37D0u, 0x22ED04u, 0x22ED0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22ED0Cu;
label_22ed0c:
    // 0x22ed0c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x22ed0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x22ed10: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x22ed10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x22ed14: 0x9063192d  lbu         $v1, 0x192D($v1)
    ctx->pc = 0x22ed14u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57192Du));
    // 0x22ed18: 0x14640055  bne         $v1, $a0, . + 4 + (0x55 << 2)
    ctx->pc = 0x22ED18u;
    {
        const bool branch_taken_0x22ed18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x22ed18) {
            ctx->pc = 0x22EE70u;
            goto label_22ee70;
        }
    }
    ctx->pc = 0x22ED20u;
    // 0x22ed20: 0xc07cc28  jal         func_1F30A0
    ctx->pc = 0x22ED20u;
    SET_GPR_U32(ctx, 31, 0x22ED28u);
    ctx->pc = 0x22ED24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22ED20u;
    // 0x22ed24: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30A0u, 0x22ED20u, 0x22ED28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22ED28u;
label_22ed28:
    // 0x22ed28: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x22ED28u;
    SET_GPR_U32(ctx, 31, 0x22ED30u);
    ctx->pc = 0x22ED2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22ED28u;
    // 0x22ed2c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x22ED28u, 0x22ED30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22ED30u;
label_22ed30:
    // 0x22ed30: 0x93829d2c  lbu         $v0, -0x62D4($gp)
    ctx->pc = 0x22ed30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941996)));
    // 0x22ed34: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x22ED34u;
    {
        const bool branch_taken_0x22ed34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22ed34) {
            ctx->pc = 0x22ED4Cu;
            goto label_22ed4c;
        }
    }
    ctx->pc = 0x22ED3Cu;
    // 0x22ed3c: 0xc099ef8  jal         func_267BE0
    ctx->pc = 0x22ED3Cu;
    SET_GPR_U32(ctx, 31, 0x22ED44u);
    ctx->pc = 0x267BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267BE0u, 0x22ED3Cu, 0x22ED44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22ED44u;
label_22ed44:
    // 0x22ed44: 0xc07f3cc  jal         func_1FCF30
    ctx->pc = 0x22ED44u;
    SET_GPR_U32(ctx, 31, 0x22ED4Cu);
    ctx->pc = 0x22ED48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22ED44u;
    // 0x22ed48: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FCF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FCF30u, 0x22ED44u, 0x22ED4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22ED4Cu;
label_22ed4c:
    // 0x22ed4c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x22ed4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x22ed50: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x22ed50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x22ed54: 0xa060192e  sb          $zero, 0x192E($v1)
    ctx->pc = 0x22ed54u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x57192Eu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x57192Eu, _value); } while (0);
    // 0x22ed58: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x22ed58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22ed5c: 0xa040192d  sb          $zero, 0x192D($v0)
    ctx->pc = 0x22ed5cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x57192Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x57192Du, _value); } while (0);
    // 0x22ed60: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x22ED60u;
    SET_GPR_U32(ctx, 31, 0x22ED68u);
    ctx->pc = 0x22ED64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22ED60u;
    // 0x22ed64: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x22ED60u, 0x22ED68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22ED68u;
label_22ed68:
    // 0x22ed68: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x22ED68u;
    {
        const bool branch_taken_0x22ed68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ed68) {
            ctx->pc = 0x22EE04u;
            goto label_22ee04;
        }
    }
    ctx->pc = 0x22ED70u;
label_22ed70:
    // 0x22ed70: 0x93839d2c  lbu         $v1, -0x62D4($gp)
    ctx->pc = 0x22ed70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941996)));
    // 0x22ed74: 0x1460002e  bnez        $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x22ED74u;
    {
        const bool branch_taken_0x22ed74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x22ed74) {
            ctx->pc = 0x22EE30u;
            goto label_22ee30;
        }
    }
    ctx->pc = 0x22ED7Cu;
    // 0x22ed7c: 0x64030001  daddiu      $v1, $zero, 0x1
    ctx->pc = 0x22ed7cu;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_22ed80:
    // 0x22ed80: 0x1060003b  beqz        $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x22ED80u;
    {
        const bool branch_taken_0x22ed80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ed80) {
            ctx->pc = 0x22EE70u;
            goto label_22ee70;
        }
    }
    ctx->pc = 0x22ED88u;
    // 0x22ed88: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x22ed88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22ed8c: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x22ED8Cu;
    SET_GPR_U32(ctx, 31, 0x22ED94u);
    ctx->pc = 0x22ED90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22ED8Cu;
    // 0x22ed90: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x22ED8Cu, 0x22ED94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22ED94u;
label_22ed94:
    // 0x22ed94: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x22ed94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x22ed98: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x22ed98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22ed9c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22ED9Cu;
    {
        const bool branch_taken_0x22ed9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ed9c) {
            ctx->pc = 0x22EDACu;
            goto label_22edac;
        }
    }
    ctx->pc = 0x22EDA4u;
    // 0x22eda4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22eda4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22eda8: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x22eda8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_22edac:
    // 0x22edac: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x22edacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x22edb0: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x22edb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x22edb4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22EDB4u;
    {
        const bool branch_taken_0x22edb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x22edb4) {
            ctx->pc = 0x22EDC4u;
            goto label_22edc4;
        }
    }
    ctx->pc = 0x22EDBCu;
    // 0x22edbc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22edbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22edc0: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x22edc0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_22edc4:
    // 0x22edc4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x22edc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22edc8: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x22EDC8u;
    SET_GPR_U32(ctx, 31, 0x22EDD0u);
    ctx->pc = 0x22EDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EDC8u;
    // 0x22edcc: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x22EDC8u, 0x22EDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EDD0u;
label_22edd0:
    // 0x22edd0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x22edd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x22edd4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x22edd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22edd8: 0xac401814  sw          $zero, 0x1814($v0)
    ctx->pc = 0x22edd8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x571814u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x571814u, _value); } while (0);
    // 0x22eddc: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x22EDDCu;
    SET_GPR_U32(ctx, 31, 0x22EDE4u);
    ctx->pc = 0x22EDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EDDCu;
    // 0x22ede0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x22EDDCu, 0x22EDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EDE4u;
label_22ede4:
    // 0x22ede4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x22ede4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22ede8: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x22EDE8u;
    SET_GPR_U32(ctx, 31, 0x22EDF0u);
    ctx->pc = 0x22EDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EDE8u;
    // 0x22edec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x22EDE8u, 0x22EDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EDF0u;
label_22edf0:
    // 0x22edf0: 0xc0a3ae4  jal         func_28EB90
    ctx->pc = 0x22EDF0u;
    SET_GPR_U32(ctx, 31, 0x22EDF8u);
    ctx->pc = 0x22EDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EDF0u;
    // 0x22edf4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28EB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28EB90u, 0x22EDF0u, 0x22EDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EDF8u;
label_22edf8:
    // 0x22edf8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22edf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22edfc: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x22EDFCu;
    SET_GPR_U32(ctx, 31, 0x22EE04u);
    ctx->pc = 0x22EE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EDFCu;
    // 0x22ee00: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x22EDFCu, 0x22EE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EE04u;
label_22ee04:
    // 0x22ee04: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x22EE04u;
    {
        const bool branch_taken_0x22ee04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22EE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EE04u;
        // 0x22ee08: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ee04) {
            ctx->pc = 0x22EE74u;
            goto label_22ee74;
        }
    }
    ctx->pc = 0x22EE0Cu;
label_22ee0c:
    // 0x22ee0c: 0xc07f2ac  jal         func_1FCAB0
    ctx->pc = 0x22EE0Cu;
    SET_GPR_U32(ctx, 31, 0x22EE14u);
    ctx->pc = 0x1FCAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FCAB0u, 0x22EE0Cu, 0x22EE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EE14u;
label_22ee14:
    // 0x22ee14: 0x1000ff83  b           . + 4 + (-0x7D << 2)
    ctx->pc = 0x22EE14u;
    {
        const bool branch_taken_0x22ee14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ee14) {
            ctx->pc = 0x22EC24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22ec24;
        }
    }
    ctx->pc = 0x22EE1Cu;
label_22ee1c:
    // 0x22ee1c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x22ee1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22ee20: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x22EE20u;
    SET_GPR_U32(ctx, 31, 0x22EE28u);
    ctx->pc = 0x22EE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EE20u;
    // 0x22ee24: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x22EE20u, 0x22EE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EE28u;
label_22ee28:
    // 0x22ee28: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x22EE28u;
    {
        const bool branch_taken_0x22ee28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ee28) {
            ctx->pc = 0x22EE04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22ee04;
        }
    }
    ctx->pc = 0x22EE30u;
label_22ee30:
    // 0x22ee30: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x22ee30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22ee34: 0xc07bc10  jal         func_1EF040
    ctx->pc = 0x22EE34u;
    SET_GPR_U32(ctx, 31, 0x22EE3Cu);
    ctx->pc = 0x22EE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EE34u;
    // 0x22ee38: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EF040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF040u, 0x22EE34u, 0x22EE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EE3Cu;
label_22ee3c:
    // 0x22ee3c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22EE3Cu;
    {
        const bool branch_taken_0x22ee3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22ee3c) {
            ctx->pc = 0x22EE4Cu;
            goto label_22ee4c;
        }
    }
    ctx->pc = 0x22EE44u;
    // 0x22ee44: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x22EE44u;
    {
        const bool branch_taken_0x22ee44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22EE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EE44u;
        // 0x22ee48: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ee44) {
            ctx->pc = 0x22ED80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22ed80;
        }
    }
    ctx->pc = 0x22EE4Cu;
label_22ee4c:
    // 0x22ee4c: 0xc099ef8  jal         func_267BE0
    ctx->pc = 0x22EE4Cu;
    SET_GPR_U32(ctx, 31, 0x22EE54u);
    ctx->pc = 0x267BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267BE0u, 0x22EE4Cu, 0x22EE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EE54u;
label_22ee54:
    // 0x22ee54: 0xc07f3cc  jal         func_1FCF30
    ctx->pc = 0x22EE54u;
    SET_GPR_U32(ctx, 31, 0x22EE5Cu);
    ctx->pc = 0x22EE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EE54u;
    // 0x22ee58: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FCF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FCF30u, 0x22EE54u, 0x22EE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EE5Cu;
label_22ee5c:
    // 0x22ee5c: 0xc06e244  jal         func_1B8910
    ctx->pc = 0x22EE5Cu;
    SET_GPR_U32(ctx, 31, 0x22EE64u);
    ctx->pc = 0x1B8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8910u, 0x22EE5Cu, 0x22EE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EE64u;
label_22ee64:
    // 0x22ee64: 0xa3809d2c  sb          $zero, -0x62D4($gp)
    ctx->pc = 0x22ee64u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941996), (uint8_t)GPR_U32(ctx, 0));
    // 0x22ee68: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
    ctx->pc = 0x22EE68u;
    {
        const bool branch_taken_0x22ee68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22EE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EE68u;
        // 0x22ee6c: 0x64030001  daddiu      $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ee68) {
            ctx->pc = 0x22ED80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22ed80;
        }
    }
    ctx->pc = 0x22EE70u;
label_22ee70:
    // 0x22ee70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22ee70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_22ee74:
    // 0x22ee74: 0x3e00008  jr          $ra
    ctx->pc = 0x22EE74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22EE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EE74u;
        // 0x22ee78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22EE74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22EE7Cu;
    // 0x22ee7c: 0x0  nop
    ctx->pc = 0x22ee7cu;
    // NOP
    // 0x22ee80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22ee80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22ee84: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x22ee84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x22ee88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22ee88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22ee8c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22ee8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ee90: 0xc088458  jal         func_221160
    ctx->pc = 0x22EE90u;
    SET_GPR_U32(ctx, 31, 0x22EE98u);
    ctx->pc = 0x22EE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EE90u;
    // 0x22ee94: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221160u, 0x22EE90u, 0x22EE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EE98u;
label_22ee98:
    // 0x22ee98: 0xc08a010  jal         func_228040
    ctx->pc = 0x22EE98u;
    SET_GPR_U32(ctx, 31, 0x22EEA0u);
    ctx->pc = 0x22EE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EE98u;
    // 0x22ee9c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22EE98u, 0x22EEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EEA0u;
label_22eea0:
    // 0x22eea0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22eea0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22eea4: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x22EEA4u;
    {
        const bool branch_taken_0x22eea4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22eea4) {
            ctx->pc = 0x22EEB8u;
            goto label_22eeb8;
        }
    }
    ctx->pc = 0x22EEACu;
    // 0x22eeac: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x22EEACu;
    {
        const bool branch_taken_0x22eeac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x22eeac) {
            ctx->pc = 0x22EEB8u;
            goto label_22eeb8;
        }
    }
    ctx->pc = 0x22EEB4u;
    // 0x22eeb4: 0xa2111364  sb          $s1, 0x1364($s0)
    ctx->pc = 0x22eeb4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4964), (uint8_t)GPR_U32(ctx, 17));
label_22eeb8:
    // 0x22eeb8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x22eeb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22eebc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22eebcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22eec0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22eec0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22eec4: 0x3e00008  jr          $ra
    ctx->pc = 0x22EEC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22EEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EEC4u;
        // 0x22eec8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22EEC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22EECCu;
    // 0x22eecc: 0x0  nop
    ctx->pc = 0x22eeccu;
    // NOP
    // 0x22eed0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22eed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22eed4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x22eed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x22eed8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22eed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22eedc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22eedcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22eee0: 0xc088458  jal         func_221160
    ctx->pc = 0x22EEE0u;
    SET_GPR_U32(ctx, 31, 0x22EEE8u);
    ctx->pc = 0x22EEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EEE0u;
    // 0x22eee4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221160u, 0x22EEE0u, 0x22EEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EEE8u;
label_22eee8:
    // 0x22eee8: 0xc08a010  jal         func_228040
    ctx->pc = 0x22EEE8u;
    SET_GPR_U32(ctx, 31, 0x22EEF0u);
    ctx->pc = 0x22EEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EEE8u;
    // 0x22eeec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22EEE8u, 0x22EEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EEF0u;
label_22eef0:
    // 0x22eef0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22eef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22eef4: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x22EEF4u;
    {
        const bool branch_taken_0x22eef4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22eef4) {
            ctx->pc = 0x22EF08u;
            goto label_22ef08;
        }
    }
    ctx->pc = 0x22EEFCu;
    // 0x22eefc: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x22EEFCu;
    {
        const bool branch_taken_0x22eefc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x22eefc) {
            ctx->pc = 0x22EF08u;
            goto label_22ef08;
        }
    }
    ctx->pc = 0x22EF04u;
    // 0x22ef04: 0xa2111365  sb          $s1, 0x1365($s0)
    ctx->pc = 0x22ef04u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4965), (uint8_t)GPR_U32(ctx, 17));
label_22ef08:
    // 0x22ef08: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x22ef08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22ef0c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22ef0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22ef10: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22ef10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22ef14: 0x3e00008  jr          $ra
    ctx->pc = 0x22EF14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22EF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EF14u;
        // 0x22ef18: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22EF14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22EF1Cu;
    // 0x22ef1c: 0x0  nop
    ctx->pc = 0x22ef1cu;
    // NOP
    // 0x22ef20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x22ef20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22ef24: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x22ef24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x22ef28: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22ef28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22ef2c: 0xc0883fc  jal         func_220FF0
    ctx->pc = 0x22EF2Cu;
    SET_GPR_U32(ctx, 31, 0x22EF34u);
    ctx->pc = 0x22EF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EF2Cu;
    // 0x22ef30: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220FF0u, 0x22EF2Cu, 0x22EF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EF34u;
label_22ef34:
    // 0x22ef34: 0xc08a010  jal         func_228040
    ctx->pc = 0x22EF34u;
    SET_GPR_U32(ctx, 31, 0x22EF3Cu);
    ctx->pc = 0x22EF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EF34u;
    // 0x22ef38: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22EF34u, 0x22EF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EF3Cu;
label_22ef3c:
    // 0x22ef3c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22ef3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22ef40: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22EF40u;
    {
        const bool branch_taken_0x22ef40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22ef40) {
            ctx->pc = 0x22EF50u;
            goto label_22ef50;
        }
    }
    ctx->pc = 0x22EF48u;
    // 0x22ef48: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x22EF48u;
    {
        const bool branch_taken_0x22ef48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22EF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EF48u;
        // 0x22ef4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ef48) {
            ctx->pc = 0x22EF60u;
            goto label_22ef60;
        }
    }
    ctx->pc = 0x22EF50u;
label_22ef50:
    // 0x22ef50: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x22EF50u;
    {
        const bool branch_taken_0x22ef50 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x22ef50) {
            ctx->pc = 0x22EF54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22EF50u;
            // 0x22ef54: 0x92020008  lbu         $v0, 0x8($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22EF60u;
            goto label_22ef60;
        }
    }
    ctx->pc = 0x22EF58u;
    // 0x22ef58: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x22EF58u;
    {
        const bool branch_taken_0x22ef58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22EF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EF58u;
        // 0x22ef5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ef58) {
            ctx->pc = 0x22EF60u;
            goto label_22ef60;
        }
    }
    ctx->pc = 0x22EF60u;
label_22ef60:
    // 0x22ef60: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22ef60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22ef64: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22ef64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22ef68: 0x3e00008  jr          $ra
    ctx->pc = 0x22EF68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22EF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EF68u;
        // 0x22ef6c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22EF68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22EF70u;
label_22ef70:
    // 0x22ef70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22ef70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22ef74: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x22ef74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x22ef78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22ef78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22ef7c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22ef7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ef80: 0xc088458  jal         func_221160
    ctx->pc = 0x22EF80u;
    SET_GPR_U32(ctx, 31, 0x22EF88u);
    ctx->pc = 0x22EF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EF80u;
    // 0x22ef84: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221160u, 0x22EF80u, 0x22EF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EF88u;
label_22ef88:
    // 0x22ef88: 0xc08a010  jal         func_228040
    ctx->pc = 0x22EF88u;
    SET_GPR_U32(ctx, 31, 0x22EF90u);
    ctx->pc = 0x22EF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EF88u;
    // 0x22ef8c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22EF88u, 0x22EF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EF90u;
label_22ef90:
    // 0x22ef90: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22ef90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22ef94: 0x10430058  beq         $v0, $v1, . + 4 + (0x58 << 2)
    ctx->pc = 0x22EF94u;
    {
        const bool branch_taken_0x22ef94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22ef94) {
            ctx->pc = 0x22F0F8u;
            goto label_22f0f8;
        }
    }
    ctx->pc = 0x22EF9Cu;
    // 0x22ef9c: 0x12000056  beqz        $s0, . + 4 + (0x56 << 2)
    ctx->pc = 0x22EF9Cu;
    {
        const bool branch_taken_0x22ef9c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ef9c) {
            ctx->pc = 0x22F0F8u;
            goto label_22f0f8;
        }
    }
    ctx->pc = 0x22EFA4u;
    // 0x22efa4: 0x322800ff  andi        $t0, $s1, 0xFF
    ctx->pc = 0x22efa4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x22efa8: 0x29010071  slti        $at, $t0, 0x71
    ctx->pc = 0x22efa8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)113) ? 1 : 0);
    // 0x22efac: 0x10200052  beqz        $at, . + 4 + (0x52 << 2)
    ctx->pc = 0x22EFACu;
    {
        const bool branch_taken_0x22efac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22efac) {
            ctx->pc = 0x22F0F8u;
            goto label_22f0f8;
        }
    }
    ctx->pc = 0x22EFB4u;
    // 0x22efb4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x22efb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22efb8: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x22efb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_22efbc:
    // 0x22efbc: 0x2062821  addu        $a1, $s0, $a2
    ctx->pc = 0x22efbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x22efc0: 0xa0a40000  sb          $a0, 0x0($a1)
    ctx->pc = 0x22efc0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x22efc4: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x22efc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x22efc8: 0xa0a40001  sb          $a0, 0x1($a1)
    ctx->pc = 0x22efc8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x22efcc: 0x28c30069  slti        $v1, $a2, 0x69
    ctx->pc = 0x22efccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)105) ? 1 : 0);
    // 0x22efd0: 0xa0a40002  sb          $a0, 0x2($a1)
    ctx->pc = 0x22efd0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x22efd4: 0xa0a40003  sb          $a0, 0x3($a1)
    ctx->pc = 0x22efd4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x22efd8: 0xa0a40004  sb          $a0, 0x4($a1)
    ctx->pc = 0x22efd8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x22efdc: 0xa0a40005  sb          $a0, 0x5($a1)
    ctx->pc = 0x22efdcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 5), (uint8_t)GPR_U32(ctx, 4));
    // 0x22efe0: 0xa0a40006  sb          $a0, 0x6($a1)
    ctx->pc = 0x22efe0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 6), (uint8_t)GPR_U32(ctx, 4));
    // 0x22efe4: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x22EFE4u;
    {
        const bool branch_taken_0x22efe4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x22EFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EFE4u;
        // 0x22efe8: 0xa0a40007  sb          $a0, 0x7($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 7), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22efe4) {
            ctx->pc = 0x22EFBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22efbc;
        }
    }
    ctx->pc = 0x22EFECu;
    // 0x22efec: 0x2061821  addu        $v1, $s0, $a2
    ctx->pc = 0x22efecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x22eff0: 0x8082a  slt         $at, $zero, $t0
    ctx->pc = 0x22eff0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x22eff4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x22eff4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22eff8: 0x10200039  beqz        $at, . + 4 + (0x39 << 2)
    ctx->pc = 0x22EFF8u;
    {
        const bool branch_taken_0x22eff8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x22EFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EFF8u;
        // 0x22effc: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22eff8) {
            ctx->pc = 0x22F0E0u;
            goto label_22f0e0;
        }
    }
    ctx->pc = 0x22F000u;
    // 0x22f000: 0x29010009  slti        $at, $t0, 0x9
    ctx->pc = 0x22f000u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x22f004: 0x1420002c  bnez        $at, . + 4 + (0x2C << 2)
    ctx->pc = 0x22F004u;
    {
        const bool branch_taken_0x22f004 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x22F008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F004u;
        // 0x22f008: 0x2506fff8  addiu       $a2, $t0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f004) {
            ctx->pc = 0x22F0B8u;
            goto label_22f0b8;
        }
    }
    ctx->pc = 0x22F00Cu;
    // 0x22f00c: 0x100082a  slt         $at, $t0, $zero
    ctx->pc = 0x22f00cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x22f010: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x22f010u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f014: 0x14200034  bnez        $at, . + 4 + (0x34 << 2)
    ctx->pc = 0x22F014u;
    {
        const bool branch_taken_0x22f014 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x22F018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F014u;
        // 0x22f018: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f014) {
            ctx->pc = 0x22F0E8u;
            goto label_22f0e8;
        }
    }
    ctx->pc = 0x22F01Cu;
    // 0x22f01c: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x22f01cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x22f020: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x22f020u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x22f024: 0x101082a  slt         $at, $t0, $at
    ctx->pc = 0x22f024u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x22f028: 0x1020002f  beqz        $at, . + 4 + (0x2F << 2)
    ctx->pc = 0x22F028u;
    {
        const bool branch_taken_0x22f028 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f028) {
            ctx->pc = 0x22F0E8u;
            goto label_22f0e8;
        }
    }
    ctx->pc = 0x22F030u;
    // 0x22f030: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x22F030u;
    {
        const bool branch_taken_0x22f030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F030u;
        // 0x22f034: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f030) {
            ctx->pc = 0x22F0E8u;
            goto label_22f0e8;
        }
    }
    ctx->pc = 0x22F038u;
label_22f038:
    // 0x22f038: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x22f038u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
label_22f03c:
    // 0x22f03c: 0x1031824  and         $v1, $t0, $v1
    ctx->pc = 0x22f03cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) & GPR_U64(ctx, 3));
    // 0x22f040: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x22F040u;
    {
        const bool branch_taken_0x22f040 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x22F044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F040u;
        // 0x22f044: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f040) {
            ctx->pc = 0x22F054u;
            goto label_22f054;
        }
    }
    ctx->pc = 0x22F048u;
    // 0x22f048: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x22F048u;
    {
        const bool branch_taken_0x22f048 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f048) {
            ctx->pc = 0x22F054u;
            goto label_22f054;
        }
    }
    ctx->pc = 0x22F050u;
    // 0x22f050: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22f050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22f054:
    // 0x22f054: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x22F054u;
    {
        const bool branch_taken_0x22f054 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f054) {
            ctx->pc = 0x22F060u;
            goto label_22f060;
        }
    }
    ctx->pc = 0x22F05Cu;
    // 0x22f05c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x22f05cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_22f060:
    // 0x22f060: 0x10a00015  beqz        $a1, . + 4 + (0x15 << 2)
    ctx->pc = 0x22F060u;
    {
        const bool branch_taken_0x22f060 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f060) {
            ctx->pc = 0x22F0B8u;
            goto label_22f0b8;
        }
    }
    ctx->pc = 0x22F068u;
label_22f068:
    // 0x22f068: 0x2072821  addu        $a1, $s0, $a3
    ctx->pc = 0x22f068u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
    // 0x22f06c: 0x24e30001  addiu       $v1, $a3, 0x1
    ctx->pc = 0x22f06cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x22f070: 0xa0a70000  sb          $a3, 0x0($a1)
    ctx->pc = 0x22f070u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x22f074: 0x24e40002  addiu       $a0, $a3, 0x2
    ctx->pc = 0x22f074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x22f078: 0xa0a30001  sb          $v1, 0x1($a1)
    ctx->pc = 0x22f078u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x22f07c: 0xa0a40002  sb          $a0, 0x2($a1)
    ctx->pc = 0x22f07cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x22f080: 0x24e30003  addiu       $v1, $a3, 0x3
    ctx->pc = 0x22f080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 3));
    // 0x22f084: 0xa0a30003  sb          $v1, 0x3($a1)
    ctx->pc = 0x22f084u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x22f088: 0x24e40004  addiu       $a0, $a3, 0x4
    ctx->pc = 0x22f088u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x22f08c: 0xa0a40004  sb          $a0, 0x4($a1)
    ctx->pc = 0x22f08cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x22f090: 0x24e30005  addiu       $v1, $a3, 0x5
    ctx->pc = 0x22f090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 5));
    // 0x22f094: 0xa0a30005  sb          $v1, 0x5($a1)
    ctx->pc = 0x22f094u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 5), (uint8_t)GPR_U32(ctx, 3));
    // 0x22f098: 0x24e40006  addiu       $a0, $a3, 0x6
    ctx->pc = 0x22f098u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 6));
    // 0x22f09c: 0x24e30007  addiu       $v1, $a3, 0x7
    ctx->pc = 0x22f09cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 7));
    // 0x22f0a0: 0xa0a40006  sb          $a0, 0x6($a1)
    ctx->pc = 0x22f0a0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 6), (uint8_t)GPR_U32(ctx, 4));
    // 0x22f0a4: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x22f0a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x22f0a8: 0xa0a30007  sb          $v1, 0x7($a1)
    ctx->pc = 0x22f0a8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 7), (uint8_t)GPR_U32(ctx, 3));
    // 0x22f0ac: 0xe6182a  slt         $v1, $a3, $a2
    ctx->pc = 0x22f0acu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x22f0b0: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x22F0B0u;
    {
        const bool branch_taken_0x22f0b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x22f0b0) {
            ctx->pc = 0x22F068u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22f068;
        }
    }
    ctx->pc = 0x22F0B8u;
label_22f0b8:
    // 0x22f0b8: 0xe8082a  slt         $at, $a3, $t0
    ctx->pc = 0x22f0b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x22f0bc: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x22F0BCu;
    {
        const bool branch_taken_0x22f0bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f0bc) {
            ctx->pc = 0x22F0E0u;
            goto label_22f0e0;
        }
    }
    ctx->pc = 0x22F0C4u;
label_22f0c4:
    // 0x22f0c4: 0x2071821  addu        $v1, $s0, $a3
    ctx->pc = 0x22f0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
    // 0x22f0c8: 0xa0670000  sb          $a3, 0x0($v1)
    ctx->pc = 0x22f0c8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x22f0cc: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x22f0ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x22f0d0: 0xe8182a  slt         $v1, $a3, $t0
    ctx->pc = 0x22f0d0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x22f0d4: 0x0  nop
    ctx->pc = 0x22f0d4u;
    // NOP
    // 0x22f0d8: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x22F0D8u;
    {
        const bool branch_taken_0x22f0d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x22f0d8) {
            ctx->pc = 0x22F0C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22f0c4;
        }
    }
    ctx->pc = 0x22F0E0u;
label_22f0e0:
    // 0x22f0e0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x22F0E0u;
    {
        const bool branch_taken_0x22f0e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F0E0u;
        // 0x22f0e4: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f0e0) {
            ctx->pc = 0x22F0FCu;
            goto label_22f0fc;
        }
    }
    ctx->pc = 0x22F0E8u;
label_22f0e8:
    // 0x22f0e8: 0x1060ffdd  beqz        $v1, . + 4 + (-0x23 << 2)
    ctx->pc = 0x22F0E8u;
    {
        const bool branch_taken_0x22f0e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f0e8) {
            ctx->pc = 0x22F060u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22f060;
        }
    }
    ctx->pc = 0x22F0F0u;
    // 0x22f0f0: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x22F0F0u;
    {
        const bool branch_taken_0x22f0f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F0F0u;
        // 0x22f0f4: 0x3c038000  lui         $v1, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f0f0) {
            ctx->pc = 0x22F03Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22f03c;
        }
    }
    ctx->pc = 0x22F0F8u;
label_22f0f8:
    // 0x22f0f8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x22f0f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_22f0fc:
    // 0x22f0fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22f0fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22f100: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22f100u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22f104: 0x3e00008  jr          $ra
    ctx->pc = 0x22F104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22F108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F104u;
        // 0x22f108: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22F10Cu;
    // 0x22f10c: 0x0  nop
    ctx->pc = 0x22f10cu;
    // NOP
    ctx->pc = 0x22f110u;
}
