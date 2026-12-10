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

// Function: sub_002C4AD0
// Address: 0x2c4ad0 - 0x2c4c40
void sub_002C4AD0_0x2c4ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C4AD0_0x2c4ad0");
#endif

    switch (ctx->pc) {
        case 0x2c4b2cu: goto label_2c4b2c;
        case 0x2c4b4cu: goto label_2c4b4c;
        case 0x2c4b54u: goto label_2c4b54;
        case 0x2c4b6cu: goto label_2c4b6c;
        case 0x2c4b74u: goto label_2c4b74;
        case 0x2c4bbcu: goto label_2c4bbc;
        case 0x2c4bc4u: goto label_2c4bc4;
        case 0x2c4bccu: goto label_2c4bcc;
        case 0x2c4be4u: goto label_2c4be4;
        case 0x2c4bf0u: goto label_2c4bf0;
        case 0x2c4c08u: goto label_2c4c08;
        case 0x2c4c10u: goto label_2c4c10;
        default: break;
    }

    ctx->pc = 0x2c4ad0u;

    // 0x2c4ad0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2c4ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2c4ad4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c4ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c4ad8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2c4ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2c4adc: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2c4adcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2c4ae0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2c4ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2c4ae4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c4ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c4ae8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c4ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2c4aec: 0x8c515220  lw          $s1, 0x5220($v0)
    ctx->pc = 0x2c4aecu;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x5C5220u));
    // 0x2c4af0: 0x12230042  beq         $s1, $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x2C4AF0u;
    {
        const bool branch_taken_0x2c4af0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x2C4AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4AF0u;
        // 0x2c4af4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4af0) {
            ctx->pc = 0x2C4BFCu;
            goto label_2c4bfc;
        }
    }
    ctx->pc = 0x2C4AF8u;
    // 0x2c4af8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2c4af8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c4afc: 0x1222003a  beq         $s1, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x2C4AFCu;
    {
        const bool branch_taken_0x2c4afc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c4afc) {
            ctx->pc = 0x2C4BE8u;
            goto label_2c4be8;
        }
    }
    ctx->pc = 0x2C4B04u;
    // 0x2c4b04: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2c4b04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c4b08: 0x12220034  beq         $s1, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x2C4B08u;
    {
        const bool branch_taken_0x2c4b08 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c4b08) {
            ctx->pc = 0x2C4BDCu;
            goto label_2c4bdc;
        }
    }
    ctx->pc = 0x2C4B10u;
    // 0x2c4b10: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c4b10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c4b14: 0x1223002b  beq         $s1, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x2C4B14u;
    {
        const bool branch_taken_0x2c4b14 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c4b14) {
            ctx->pc = 0x2C4BC4u;
            goto label_2c4bc4;
        }
    }
    ctx->pc = 0x2C4B1Cu;
    // 0x2c4b1c: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C4B1Cu;
    {
        const bool branch_taken_0x2c4b1c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c4b1c) {
            ctx->pc = 0x2C4B2Cu;
            goto label_2c4b2c;
        }
    }
    ctx->pc = 0x2C4B24u;
    // 0x2c4b24: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x2C4B24u;
    {
        const bool branch_taken_0x2c4b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4B24u;
        // 0x2c4b28: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4b24) {
            ctx->pc = 0x2C4C18u;
            goto label_2c4c18;
        }
    }
    ctx->pc = 0x2C4B2Cu;
label_2c4b2c:
    // 0x2c4b2c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c4b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c4b30: 0x8c425238  lw          $v0, 0x5238($v0)
    ctx->pc = 0x2c4b30u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C5238u));
    // 0x2c4b34: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x2C4B34u;
    {
        const bool branch_taken_0x2c4b34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x2C4B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4B34u;
        // 0x2c4b38: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4b34) {
            ctx->pc = 0x2C4B6Cu;
            goto label_2c4b6c;
        }
    }
    ctx->pc = 0x2C4B3Cu;
    // 0x2c4b3c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C4B3Cu;
    {
        const bool branch_taken_0x2c4b3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c4b3c) {
            ctx->pc = 0x2C4B40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C4B3Cu;
            // 0x2c4b40: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C4B4Cu;
            goto label_2c4b4c;
        }
    }
    ctx->pc = 0x2C4B44u;
    // 0x2c4b44: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2C4B44u;
    {
        const bool branch_taken_0x2c4b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4B44u;
        // 0x2c4b48: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4b44) {
            ctx->pc = 0x2C4B98u;
            goto label_2c4b98;
        }
    }
    ctx->pc = 0x2C4B4Cu;
label_2c4b4c:
    // 0x2c4b4c: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x2C4B4Cu;
    SET_GPR_U32(ctx, 31, 0x2C4B54u);
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x2C4B4Cu, 0x2C4B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4B54u;
label_2c4b54:
    // 0x2c4b54: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c4b54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c4b58: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c4b58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c4b5c: 0x8c635238  lw          $v1, 0x5238($v1)
    ctx->pc = 0x2c4b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C5238u));
    // 0x2c4b60: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2c4b60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2c4b64: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2C4B64u;
    {
        const bool branch_taken_0x2c4b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4B64u;
        // 0x2c4b68: 0xac435238  sw          $v1, 0x5238($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 21048), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4b64) {
            ctx->pc = 0x2C4B98u;
            goto label_2c4b98;
        }
    }
    ctx->pc = 0x2C4B6Cu;
label_2c4b6c:
    // 0x2c4b6c: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x2C4B6Cu;
    SET_GPR_U32(ctx, 31, 0x2C4B74u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x2C4B6Cu, 0x2C4B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4B74u;
label_2c4b74:
    // 0x2c4b74: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c4b74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c4b78: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2C4B78u;
    {
        const bool branch_taken_0x2c4b78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2c4b78) {
            ctx->pc = 0x2C4B98u;
            goto label_2c4b98;
        }
    }
    ctx->pc = 0x2C4B80u;
    // 0x2c4b80: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c4b80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c4b84: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c4b84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c4b88: 0x8c635238  lw          $v1, 0x5238($v1)
    ctx->pc = 0x2c4b88u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C5238u));
    // 0x2c4b8c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2c4b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2c4b90: 0xac435238  sw          $v1, 0x5238($v0)
    ctx->pc = 0x2c4b90u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C5238u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C5238u, _value); } while (0);
    // 0x2c4b94: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2c4b94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2c4b98:
    // 0x2c4b98: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c4b98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c4b9c: 0x1603001e  bne         $s0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x2C4B9Cu;
    {
        const bool branch_taken_0x2c4b9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x2c4b9c) {
            ctx->pc = 0x2C4C18u;
            goto label_2c4c18;
        }
    }
    ctx->pc = 0x2C4BA4u;
    // 0x2c4ba4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c4ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c4ba8: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x2c4ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
    // 0x2c4bac: 0x8c445228  lw          $a0, 0x5228($v0)
    ctx->pc = 0x2c4bacu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5C5228u));
    // 0x2c4bb0: 0x27a50048  addiu       $a1, $sp, 0x48
    ctx->pc = 0x2c4bb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x2c4bb4: 0xc0776e8  jal         func_1DDBA0
    ctx->pc = 0x2C4BB4u;
    SET_GPR_U32(ctx, 31, 0x2C4BBCu);
    ctx->pc = 0x2C4BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4BB4u;
    // 0x2c4bb8: 0xafa3004c  sw          $v1, 0x4C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DDBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDBA0u, 0x2C4BB4u, 0x2C4BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4BBCu;
label_2c4bbc:
    // 0x2c4bbc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2C4BBCu;
    {
        const bool branch_taken_0x2c4bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4BBCu;
        // 0x2c4bc0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4bbc) {
            ctx->pc = 0x2C4C18u;
            goto label_2c4c18;
        }
    }
    ctx->pc = 0x2C4BC4u;
label_2c4bc4:
    // 0x2c4bc4: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x2C4BC4u;
    SET_GPR_U32(ctx, 31, 0x2C4BCCu);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x2C4BC4u, 0x2C4BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4BCCu;
label_2c4bcc:
    // 0x2c4bcc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c4bccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c4bd0: 0x14430011  bne         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x2C4BD0u;
    {
        const bool branch_taken_0x2c4bd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2c4bd0) {
            ctx->pc = 0x2C4C18u;
            goto label_2c4c18;
        }
    }
    ctx->pc = 0x2C4BD8u;
    // 0x2c4bd8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2c4bd8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_2c4bdc:
    // 0x2c4bdc: 0xc23571c  jal         func_8D5C70
    ctx->pc = 0x2C4BDCu;
    SET_GPR_U32(ctx, 31, 0x2C4BE4u);
    ctx->pc = 0x8D5C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D5C70u, 0x2C4BDCu, 0x2C4BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4BE4u;
label_2c4be4:
    // 0x2c4be4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2c4be4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_2c4be8:
    // 0x2c4be8: 0xc2356d4  jal         func_8D5B50
    ctx->pc = 0x2C4BE8u;
    SET_GPR_U32(ctx, 31, 0x2C4BF0u);
    ctx->pc = 0x8D5B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D5B50u, 0x2C4BE8u, 0x2C4BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4BF0u;
label_2c4bf0:
    // 0x2c4bf0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2C4BF0u;
    {
        const bool branch_taken_0x2c4bf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c4bf0) {
            ctx->pc = 0x2C4C18u;
            goto label_2c4c18;
        }
    }
    ctx->pc = 0x2C4BF8u;
    // 0x2c4bf8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2c4bf8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_2c4bfc:
    // 0x2c4bfc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c4bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c4c00: 0xc077588  jal         func_1DD620
    ctx->pc = 0x2C4C00u;
    SET_GPR_U32(ctx, 31, 0x2C4C08u);
    ctx->pc = 0x2C4C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4C00u;
    // 0x2c4c04: 0x8c445228  lw          $a0, 0x5228($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 21032)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD620u, 0x2C4C00u, 0x2C4C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4C08u;
label_2c4c08:
    // 0x2c4c08: 0xc235708  jal         func_8D5C20
    ctx->pc = 0x2C4C08u;
    SET_GPR_U32(ctx, 31, 0x2C4C10u);
    ctx->pc = 0x8D5C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D5C20u, 0x2C4C08u, 0x2C4C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4C10u;
label_2c4c10:
    // 0x2c4c10: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2c4c10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2c4c14: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x2c4c14u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2c4c18:
    // 0x2c4c18: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c4c18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c4c1c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2c4c1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4c20: 0xac715220  sw          $s1, 0x5220($v1)
    ctx->pc = 0x2c4c20u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x5C5220u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C5220u, _value); } while (0);
    // 0x2c4c24: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2c4c24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c4c28: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2c4c28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c4c2c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c4c2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c4c30: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c4c30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c4c34: 0x3e00008  jr          $ra
    ctx->pc = 0x2C4C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C4C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4C34u;
        // 0x2c4c38: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C4C34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C4C3Cu;
    // 0x2c4c3c: 0x0  nop
    ctx->pc = 0x2c4c3cu;
    // NOP
    ctx->pc = 0x2c4c40u;
}
