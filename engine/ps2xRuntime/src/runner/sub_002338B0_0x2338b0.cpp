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

// Function: sub_002338B0
// Address: 0x2338b0 - 0x2339d0
void sub_002338B0_0x2338b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002338B0_0x2338b0");
#endif

    switch (ctx->pc) {
        case 0x2338e0u: goto label_2338e0;
        case 0x2338e8u: goto label_2338e8;
        case 0x2338f4u: goto label_2338f4;
        case 0x23390cu: goto label_23390c;
        case 0x233930u: goto label_233930;
        case 0x233938u: goto label_233938;
        case 0x233944u: goto label_233944;
        case 0x233950u: goto label_233950;
        case 0x233970u: goto label_233970;
        case 0x233978u: goto label_233978;
        case 0x233980u: goto label_233980;
        case 0x2339a4u: goto label_2339a4;
        case 0x2339acu: goto label_2339ac;
        default: break;
    }

    ctx->pc = 0x2338b0u;

    // 0x2338b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2338b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2338b4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2338b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2338b8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2338b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2338bc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2338bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2338c0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2338c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2338c4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2338c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2338c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2338c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2338cc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2338ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2338d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2338d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2338d4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2338d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2338d8: 0xc0a18d4  jal         func_286350
    ctx->pc = 0x2338D8u;
    SET_GPR_U32(ctx, 31, 0x2338E0u);
    ctx->pc = 0x2338DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2338D8u;
    // 0x2338dc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x286350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286350u, 0x2338D8u, 0x2338E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2338E0u;
label_2338e0:
    // 0x2338e0: 0x3c10008a  lui         $s0, 0x8A
    ctx->pc = 0x2338e0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)138 << 16));
    // 0x2338e4: 0x26100fc0  addiu       $s0, $s0, 0xFC0
    ctx->pc = 0x2338e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4032));
label_2338e8:
    // 0x2338e8: 0x96140000  lhu         $s4, 0x0($s0)
    ctx->pc = 0x2338e8u;
    SET_GPR_ZE32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2338ec: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x2338ECu;
    SET_GPR_U32(ctx, 31, 0x2338F4u);
    ctx->pc = 0x2338F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2338ECu;
    // 0x2338f0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x2338ECu, 0x2338F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2338F4u;
label_2338f4:
    // 0x2338f4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2338f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2338f8: 0x1682000f  bne         $s4, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2338F8u;
    {
        const bool branch_taken_0x2338f8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x2338f8) {
            ctx->pc = 0x233938u;
            goto label_233938;
        }
    }
    ctx->pc = 0x233900u;
    // 0x233900: 0x96140002  lhu         $s4, 0x2($s0)
    ctx->pc = 0x233900u;
    SET_GPR_ZE32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x233904: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x233904u;
    SET_GPR_U32(ctx, 31, 0x23390Cu);
    ctx->pc = 0x233908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233904u;
    // 0x233908: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x233904u, 0x23390Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23390Cu;
label_23390c:
    // 0x23390c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x23390cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x233910: 0x16820009  bne         $s4, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x233910u;
    {
        const bool branch_taken_0x233910 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x233910) {
            ctx->pc = 0x233938u;
            goto label_233938;
        }
    }
    ctx->pc = 0x233918u;
    // 0x233918: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x233918u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x23391c: 0x1118c0  sll         $v1, $s1, 3
    ctx->pc = 0x23391cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x233920: 0x24420fc4  addiu       $v0, $v0, 0xFC4
    ctx->pc = 0x233920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4036));
    // 0x233924: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x233924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x233928: 0xc0a18d4  jal         func_286350
    ctx->pc = 0x233928u;
    SET_GPR_U32(ctx, 31, 0x233930u);
    ctx->pc = 0x23392Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233928u;
    // 0x23392c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x286350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286350u, 0x233928u, 0x233930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233930u;
label_233930:
    // 0x233930: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x233930u;
    {
        const bool branch_taken_0x233930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x233930) {
            ctx->pc = 0x233970u;
            goto label_233970;
        }
    }
    ctx->pc = 0x233938u;
label_233938:
    // 0x233938: 0x96140000  lhu         $s4, 0x0($s0)
    ctx->pc = 0x233938u;
    SET_GPR_ZE32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x23393c: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x23393Cu;
    SET_GPR_U32(ctx, 31, 0x233944u);
    ctx->pc = 0x233940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23393Cu;
    // 0x233940: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x23393Cu, 0x233944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233944u;
label_233944:
    // 0x233944: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x233944u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x233948: 0x5283000b  beql        $s4, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x233948u;
    {
        const bool branch_taken_0x233948 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 3));
        if (branch_taken_0x233948) {
            ctx->pc = 0x23394Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x233948u;
            // 0x23394c: 0x96140002  lhu         $s4, 0x2($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x233978u;
            goto label_233978;
        }
    }
    ctx->pc = 0x233950u;
label_233950:
    // 0x233950: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x233950u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x233954: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x233954u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x233958: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x233958u;
    {
        const bool branch_taken_0x233958 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x233958) {
            ctx->pc = 0x233970u;
            goto label_233970;
        }
    }
    ctx->pc = 0x233960u;
    // 0x233960: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x233960u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x233964: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x233964u;
    {
        const bool branch_taken_0x233964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233964u;
        // 0x233968: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233964) {
            ctx->pc = 0x2338E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2338e8;
        }
    }
    ctx->pc = 0x23396Cu;
    // 0x23396c: 0x0  nop
    ctx->pc = 0x23396cu;
    // NOP
label_233970:
    // 0x233970: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x233970u;
    {
        const bool branch_taken_0x233970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233970u;
        // 0x233974: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233970) {
            ctx->pc = 0x2339ACu;
            goto label_2339ac;
        }
    }
    ctx->pc = 0x233978u;
label_233978:
    // 0x233978: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x233978u;
    SET_GPR_U32(ctx, 31, 0x233980u);
    ctx->pc = 0x23397Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233978u;
    // 0x23397c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x233978u, 0x233980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233980u;
label_233980:
    // 0x233980: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x233980u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x233984: 0x1683fff2  bne         $s4, $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x233984u;
    {
        const bool branch_taken_0x233984 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 3));
        if (branch_taken_0x233984) {
            ctx->pc = 0x233950u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_233950;
        }
    }
    ctx->pc = 0x23398Cu;
    // 0x23398c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x23398cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x233990: 0x1118c0  sll         $v1, $s1, 3
    ctx->pc = 0x233990u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x233994: 0x24420fc4  addiu       $v0, $v0, 0xFC4
    ctx->pc = 0x233994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4036));
    // 0x233998: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x233998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23399c: 0xc0a18d4  jal         func_286350
    ctx->pc = 0x23399Cu;
    SET_GPR_U32(ctx, 31, 0x2339A4u);
    ctx->pc = 0x2339A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23399Cu;
    // 0x2339a0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x286350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286350u, 0x23399Cu, 0x2339A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2339A4u;
label_2339a4:
    // 0x2339a4: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x2339A4u;
    {
        const bool branch_taken_0x2339a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2339a4) {
            ctx->pc = 0x233970u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_233970;
        }
    }
    ctx->pc = 0x2339ACu;
label_2339ac:
    // 0x2339ac: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2339acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2339b0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2339b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2339b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2339b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2339b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2339b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2339bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2339bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2339c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2339C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2339C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2339C0u;
        // 0x2339c4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2339C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2339C8u;
    // 0x2339c8: 0x0  nop
    ctx->pc = 0x2339c8u;
    // NOP
    // 0x2339cc: 0x0  nop
    ctx->pc = 0x2339ccu;
    // NOP
    ctx->pc = 0x2339d0u;
}
