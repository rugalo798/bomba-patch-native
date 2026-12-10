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

// Function: sub_00214990
// Address: 0x214990 - 0x214af0
void sub_00214990_0x214990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00214990_0x214990");
#endif

    switch (ctx->pc) {
        case 0x214990u: goto label_214990;
        case 0x214994u: goto label_214994;
        case 0x214998u: goto label_214998;
        case 0x21499cu: goto label_21499c;
        case 0x2149a0u: goto label_2149a0;
        case 0x2149a4u: goto label_2149a4;
        case 0x2149a8u: goto label_2149a8;
        case 0x2149acu: goto label_2149ac;
        case 0x2149b0u: goto label_2149b0;
        case 0x2149b4u: goto label_2149b4;
        case 0x2149b8u: goto label_2149b8;
        case 0x2149bcu: goto label_2149bc;
        case 0x2149c0u: goto label_2149c0;
        case 0x2149c4u: goto label_2149c4;
        case 0x2149c8u: goto label_2149c8;
        case 0x2149ccu: goto label_2149cc;
        case 0x2149d0u: goto label_2149d0;
        case 0x2149d4u: goto label_2149d4;
        case 0x2149d8u: goto label_2149d8;
        case 0x2149dcu: goto label_2149dc;
        case 0x2149e0u: goto label_2149e0;
        case 0x2149e4u: goto label_2149e4;
        case 0x2149e8u: goto label_2149e8;
        case 0x2149ecu: goto label_2149ec;
        case 0x2149f0u: goto label_2149f0;
        case 0x2149f4u: goto label_2149f4;
        case 0x2149f8u: goto label_2149f8;
        case 0x2149fcu: goto label_2149fc;
        case 0x214a00u: goto label_214a00;
        case 0x214a04u: goto label_214a04;
        case 0x214a08u: goto label_214a08;
        case 0x214a0cu: goto label_214a0c;
        case 0x214a10u: goto label_214a10;
        case 0x214a14u: goto label_214a14;
        case 0x214a18u: goto label_214a18;
        case 0x214a1cu: goto label_214a1c;
        case 0x214a20u: goto label_214a20;
        case 0x214a24u: goto label_214a24;
        case 0x214a28u: goto label_214a28;
        case 0x214a2cu: goto label_214a2c;
        case 0x214a30u: goto label_214a30;
        case 0x214a34u: goto label_214a34;
        case 0x214a38u: goto label_214a38;
        case 0x214a3cu: goto label_214a3c;
        case 0x214a40u: goto label_214a40;
        case 0x214a44u: goto label_214a44;
        case 0x214a48u: goto label_214a48;
        case 0x214a4cu: goto label_214a4c;
        case 0x214a50u: goto label_214a50;
        case 0x214a54u: goto label_214a54;
        case 0x214a58u: goto label_214a58;
        case 0x214a5cu: goto label_214a5c;
        case 0x214a60u: goto label_214a60;
        case 0x214a64u: goto label_214a64;
        case 0x214a68u: goto label_214a68;
        case 0x214a6cu: goto label_214a6c;
        case 0x214a70u: goto label_214a70;
        case 0x214a74u: goto label_214a74;
        case 0x214a78u: goto label_214a78;
        case 0x214a7cu: goto label_214a7c;
        case 0x214a80u: goto label_214a80;
        case 0x214a84u: goto label_214a84;
        case 0x214a88u: goto label_214a88;
        case 0x214a8cu: goto label_214a8c;
        case 0x214a90u: goto label_214a90;
        case 0x214a94u: goto label_214a94;
        case 0x214a98u: goto label_214a98;
        case 0x214a9cu: goto label_214a9c;
        case 0x214aa0u: goto label_214aa0;
        case 0x214aa4u: goto label_214aa4;
        case 0x214aa8u: goto label_214aa8;
        case 0x214aacu: goto label_214aac;
        case 0x214ab0u: goto label_214ab0;
        case 0x214ab4u: goto label_214ab4;
        case 0x214ab8u: goto label_214ab8;
        case 0x214abcu: goto label_214abc;
        case 0x214ac0u: goto label_214ac0;
        case 0x214ac4u: goto label_214ac4;
        case 0x214ac8u: goto label_214ac8;
        case 0x214accu: goto label_214acc;
        case 0x214ad0u: goto label_214ad0;
        case 0x214ad4u: goto label_214ad4;
        case 0x214ad8u: goto label_214ad8;
        case 0x214adcu: goto label_214adc;
        case 0x214ae0u: goto label_214ae0;
        case 0x214ae4u: goto label_214ae4;
        case 0x214ae8u: goto label_214ae8;
        case 0x214aecu: goto label_214aec;
        default: break;
    }

    ctx->pc = 0x214990u;

label_214990:
    // 0x214990: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x214990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_214994:
    // 0x214994: 0xafa7001c  sw          $a3, 0x1C($sp)
    ctx->pc = 0x214994u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 7));
label_214998:
    // 0x214998: 0x87a3001c  lh          $v1, 0x1C($sp)
    ctx->pc = 0x214998u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 28)));
label_21499c:
    // 0x21499c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21499cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2149a0:
    // 0x2149a0: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x2149a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
label_2149a4:
    // 0x2149a4: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x2149a4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_2149a8:
    // 0x2149a8: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x2149a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_2149ac:
    // 0x2149ac: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x2149acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
label_2149b0:
    // 0x2149b0: 0xac8600b0  sw          $a2, 0xB0($a0)
    ctx->pc = 0x2149b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 176), GPR_U32(ctx, 6));
label_2149b4:
    // 0x2149b4: 0x87a2001e  lh          $v0, 0x1E($sp)
    ctx->pc = 0x2149b4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 30)));
label_2149b8:
    // 0x2149b8: 0xa483000c  sh          $v1, 0xC($a0)
    ctx->pc = 0x2149b8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 12), (uint16_t)GPR_U32(ctx, 3));
label_2149bc:
    // 0x2149bc: 0xa482000e  sh          $v0, 0xE($a0)
    ctx->pc = 0x2149bcu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 14), (uint16_t)GPR_U32(ctx, 2));
label_2149c0:
    // 0x2149c0: 0xac880010  sw          $t0, 0x10($a0)
    ctx->pc = 0x2149c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 8));
label_2149c4:
    // 0x2149c4: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x2149c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
label_2149c8:
    // 0x2149c8: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x2149c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
label_2149cc:
    // 0x2149cc: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x2149ccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
label_2149d0:
    // 0x2149d0: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x2149d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
label_2149d4:
    // 0x2149d4: 0xac800024  sw          $zero, 0x24($a0)
    ctx->pc = 0x2149d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 0));
label_2149d8:
    // 0x2149d8: 0xac800028  sw          $zero, 0x28($a0)
    ctx->pc = 0x2149d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 0));
label_2149dc:
    // 0x2149dc: 0xac800030  sw          $zero, 0x30($a0)
    ctx->pc = 0x2149dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 0));
label_2149e0:
    // 0x2149e0: 0xac890034  sw          $t1, 0x34($a0)
    ctx->pc = 0x2149e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 9));
label_2149e4:
    // 0x2149e4: 0xac8a00a8  sw          $t2, 0xA8($a0)
    ctx->pc = 0x2149e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 168), GPR_U32(ctx, 10));
label_2149e8:
    // 0x2149e8: 0xac8000ac  sw          $zero, 0xAC($a0)
    ctx->pc = 0x2149e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 172), GPR_U32(ctx, 0));
label_2149ec:
    // 0x2149ec: 0xc06eef2  jal         func_1BBBC8
label_2149f0:
    if (ctx->pc == 0x2149F0u) {
        ctx->pc = 0x2149F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2149ECu;
        // 0x2149f0: 0x248400b4  addiu       $a0, $a0, 0xB4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 180));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2149F4u;
        goto label_2149f4;
    }
    ctx->pc = 0x2149ECu;
    SET_GPR_U32(ctx, 31, 0x2149F4u);
    ctx->pc = 0x2149F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2149ECu;
    // 0x2149f0: 0x248400b4  addiu       $a0, $a0, 0xB4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBBC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBBC8u, 0x2149ECu, 0x2149F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2149F4u;
label_2149f4:
    // 0x2149f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2149f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2149f8:
    // 0x2149f8: 0x3e00008  jr          $ra
label_2149fc:
    if (ctx->pc == 0x2149FCu) {
        ctx->pc = 0x2149FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2149F8u;
        // 0x2149fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214A00u;
        goto label_214a00;
    }
    ctx->pc = 0x2149F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2149FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2149F8u;
        // 0x2149fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2149F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214A00u;
label_214a00:
    // 0x214a00: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x214a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_214a04:
    // 0x214a04: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x214a04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_214a08:
    // 0x214a08: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x214a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_214a0c:
    // 0x214a0c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x214a0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_214a10:
    // 0x214a10: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x214a10u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_214a14:
    // 0x214a14: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x214a14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_214a18:
    // 0x214a18: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x214a18u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_214a1c:
    // 0x214a1c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x214a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_214a20:
    // 0x214a20: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x214a20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_214a24:
    // 0x214a24: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x214a24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_214a28:
    // 0x214a28: 0x8c910004  lw          $s1, 0x4($a0)
    ctx->pc = 0x214a28u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_214a2c:
    // 0x214a2c: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x214a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_214a30:
    // 0x214a30: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x214a30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_214a34:
    // 0x214a34: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x214a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_214a38:
    // 0x214a38: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x214a38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_214a3c:
    // 0x214a3c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x214a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_214a40:
    // 0x214a40: 0x40f809  jalr        $v0
label_214a44:
    if (ctx->pc == 0x214A44u) {
        ctx->pc = 0x214A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214A40u;
        // 0x214a44: 0xae8200ac  sw          $v0, 0xAC($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 172), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214A48u;
        goto label_214a48;
    }
    ctx->pc = 0x214A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x214A48u);
        ctx->pc = 0x214A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214A40u;
        // 0x214a44: 0xae8200ac  sw          $v0, 0xAC($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 172), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214A40u, 0x214A48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x214A48u;
label_214a48:
    // 0x214a48: 0x2403ff80  addiu       $v1, $zero, -0x80
    ctx->pc = 0x214a48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
label_214a4c:
    // 0x214a4c: 0x10430014  beq         $v0, $v1, . + 4 + (0x14 << 2)
label_214a50:
    if (ctx->pc == 0x214A50u) {
        ctx->pc = 0x214A54u;
        goto label_214a54;
    }
    ctx->pc = 0x214A4Cu;
    {
        const bool branch_taken_0x214a4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x214a4c) {
            ctx->pc = 0x214AA0u;
            goto label_214aa0;
        }
    }
    ctx->pc = 0x214A54u;
label_214a54:
    // 0x214a54: 0x2403ff82  addiu       $v1, $zero, -0x7E
    ctx->pc = 0x214a54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
label_214a58:
    // 0x214a58: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
label_214a5c:
    if (ctx->pc == 0x214A5Cu) {
        ctx->pc = 0x214A60u;
        goto label_214a60;
    }
    ctx->pc = 0x214A58u;
    {
        const bool branch_taken_0x214a58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x214a58) {
            ctx->pc = 0x214A90u;
            goto label_214a90;
        }
    }
    ctx->pc = 0x214A60u;
label_214a60:
    // 0x214a60: 0x2403ff81  addiu       $v1, $zero, -0x7F
    ctx->pc = 0x214a60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
label_214a64:
    // 0x214a64: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
label_214a68:
    if (ctx->pc == 0x214A68u) {
        ctx->pc = 0x214A6Cu;
        goto label_214a6c;
    }
    ctx->pc = 0x214A64u;
    {
        const bool branch_taken_0x214a64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x214a64) {
            ctx->pc = 0x214A88u;
            goto label_214a88;
        }
    }
    ctx->pc = 0x214A6Cu;
label_214a6c:
    // 0x214a6c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_214a70:
    if (ctx->pc == 0x214A70u) {
        ctx->pc = 0x214A74u;
        goto label_214a74;
    }
    ctx->pc = 0x214A6Cu;
    {
        const bool branch_taken_0x214a6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x214a6c) {
            ctx->pc = 0x214AA8u;
            goto label_214aa8;
        }
    }
    ctx->pc = 0x214A74u;
label_214a74:
    // 0x214a74: 0x0  nop
    ctx->pc = 0x214a74u;
    // NOP
label_214a78:
    // 0x214a78: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x214a78u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_214a7c:
    // 0x214a7c: 0x1000000a  b           . + 4 + (0xA << 2)
label_214a80:
    if (ctx->pc == 0x214A80u) {
        ctx->pc = 0x214A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214A7Cu;
        // 0x214a80: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214A84u;
        goto label_214a84;
    }
    ctx->pc = 0x214A7Cu;
    {
        const bool branch_taken_0x214a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214A7Cu;
        // 0x214a80: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214a7c) {
            ctx->pc = 0x214AA8u;
            goto label_214aa8;
        }
    }
    ctx->pc = 0x214A84u;
label_214a84:
    // 0x214a84: 0x0  nop
    ctx->pc = 0x214a84u;
    // NOP
label_214a88:
    // 0x214a88: 0x10000007  b           . + 4 + (0x7 << 2)
label_214a8c:
    if (ctx->pc == 0x214A8Cu) {
        ctx->pc = 0x214A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214A88u;
        // 0x214a8c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214A90u;
        goto label_214a90;
    }
    ctx->pc = 0x214A88u;
    {
        const bool branch_taken_0x214a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214A88u;
        // 0x214a8c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214a88) {
            ctx->pc = 0x214AA8u;
            goto label_214aa8;
        }
    }
    ctx->pc = 0x214A90u;
label_214a90:
    // 0x214a90: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x214a90u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_214a94:
    // 0x214a94: 0x10000004  b           . + 4 + (0x4 << 2)
label_214a98:
    if (ctx->pc == 0x214A98u) {
        ctx->pc = 0x214A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214A94u;
        // 0x214a98: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214A9Cu;
        goto label_214a9c;
    }
    ctx->pc = 0x214A94u;
    {
        const bool branch_taken_0x214a94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214A94u;
        // 0x214a98: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214a94) {
            ctx->pc = 0x214AA8u;
            goto label_214aa8;
        }
    }
    ctx->pc = 0x214A9Cu;
label_214a9c:
    // 0x214a9c: 0x0  nop
    ctx->pc = 0x214a9cu;
    // NOP
label_214aa0:
    // 0x214aa0: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x214aa0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_214aa4:
    // 0x214aa4: 0x0  nop
    ctx->pc = 0x214aa4u;
    // NOP
label_214aa8:
    // 0x214aa8: 0x1600ffe0  bnez        $s0, . + 4 + (-0x20 << 2)
label_214aac:
    if (ctx->pc == 0x214AACu) {
        ctx->pc = 0x214AB0u;
        goto label_214ab0;
    }
    ctx->pc = 0x214AA8u;
    {
        const bool branch_taken_0x214aa8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x214aa8) {
            ctx->pc = 0x214A2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_214a2c;
        }
    }
    ctx->pc = 0x214AB0u;
label_214ab0:
    // 0x214ab0: 0xae910004  sw          $s1, 0x4($s4)
    ctx->pc = 0x214ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 17));
label_214ab4:
    // 0x214ab4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x214ab4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_214ab8:
    // 0x214ab8: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x214ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_214abc:
    // 0x214abc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x214abcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_214ac0:
    // 0x214ac0: 0xae830008  sw          $v1, 0x8($s4)
    ctx->pc = 0x214ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 3));
label_214ac4:
    // 0x214ac4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x214ac4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_214ac8:
    // 0x214ac8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x214ac8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_214acc:
    // 0x214acc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x214accu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_214ad0:
    // 0x214ad0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x214ad0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_214ad4:
    // 0x214ad4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x214ad4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_214ad8:
    // 0x214ad8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x214ad8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_214adc:
    // 0x214adc: 0x3e00008  jr          $ra
label_214ae0:
    if (ctx->pc == 0x214AE0u) {
        ctx->pc = 0x214AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214ADCu;
        // 0x214ae0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214AE4u;
        goto label_214ae4;
    }
    ctx->pc = 0x214ADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x214AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214ADCu;
        // 0x214ae0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214ADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214AE4u;
label_214ae4:
    // 0x214ae4: 0x0  nop
    ctx->pc = 0x214ae4u;
    // NOP
label_214ae8:
    // 0x214ae8: 0x0  nop
    ctx->pc = 0x214ae8u;
    // NOP
label_214aec:
    // 0x214aec: 0x0  nop
    ctx->pc = 0x214aecu;
    // NOP
    ctx->pc = 0x214af0u;
}
