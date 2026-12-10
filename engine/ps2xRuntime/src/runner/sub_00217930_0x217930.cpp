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

// Function: sub_00217930
// Address: 0x217930 - 0x217b80
void sub_00217930_0x217930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00217930_0x217930");
#endif

    switch (ctx->pc) {
        case 0x00217950u: goto label_00217950;
        case 0x00217960u: goto label_00217960;
        case 0x00217970u: goto label_00217970;
        case 0x00217980u: goto label_00217980;
        case 0x00217990u: goto label_00217990;
        case 0x2179a0u: goto label_2179a0;
        case 0x217a10u: goto label_217a10;
        case 0x217a18u: goto label_217a18;
        case 0x217a20u: goto label_217a20;
        case 0x217a28u: goto label_217a28;
        case 0x217a30u: goto label_217a30;
        case 0x217a38u: goto label_217a38;
        case 0x217a40u: goto label_217a40;
        case 0x217a48u: goto label_217a48;
        case 0x217a50u: goto label_217a50;
        case 0x217a58u: goto label_217a58;
        case 0x217a60u: goto label_217a60;
        case 0x217a68u: goto label_217a68;
        case 0x217a70u: goto label_217a70;
        case 0x217a78u: goto label_217a78;
        case 0x217a80u: goto label_217a80;
        case 0x217a88u: goto label_217a88;
        case 0x217a8cu: goto label_217a8c;
        case 0x217a94u: goto label_217a94;
        case 0x217a9cu: goto label_217a9c;
        case 0x217aa4u: goto label_217aa4;
        case 0x217ab0u: goto label_217ab0;
        case 0x217adcu: goto label_217adc;
        case 0x217afcu: goto label_217afc;
        case 0x217b58u: goto label_217b58;
        case 0x217b64u: goto label_217b64;
        case 0x217b6cu: goto label_217b6c;
        default: break;
    }

    ctx->pc = 0x217930u;

    // 0x217930: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x217930u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x217934: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x217934u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x217938: 0x244288d0  addiu       $v0, $v0, -0x7730
    ctx->pc = 0x217938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936784));
    // 0x21793c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21793cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x217940: 0x3e00008  jr          $ra
    ctx->pc = 0x217940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x217944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217940u;
        // 0x217944: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x217948u;
    // 0x217948: 0x0  nop
    ctx->pc = 0x217948u;
    // NOP
    // 0x21794c: 0x0  nop
    ctx->pc = 0x21794cu;
    // NOP
label_00217950:
    // 0x217950: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x217950u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x217954: 0x3e00008  jr          $ra
    ctx->pc = 0x217954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x217958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217954u;
        // 0x217958: 0x24428a00  addiu       $v0, $v0, -0x7600 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937088));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21795Cu;
    // 0x21795c: 0x0  nop
    ctx->pc = 0x21795cu;
    // NOP
label_00217960:
    // 0x217960: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x217960u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x217964: 0x3e00008  jr          $ra
    ctx->pc = 0x217964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x217968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217964u;
        // 0x217968: 0x244288d0  addiu       $v0, $v0, -0x7730 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936784));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217964u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21796Cu;
    // 0x21796c: 0x0  nop
    ctx->pc = 0x21796cu;
    // NOP
label_00217970:
    // 0x217970: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x217970u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x217974: 0x3e00008  jr          $ra
    ctx->pc = 0x217974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x217978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217974u;
        // 0x217978: 0x24428430  addiu       $v0, $v0, -0x7BD0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935600));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21797Cu;
    // 0x21797c: 0x0  nop
    ctx->pc = 0x21797cu;
    // NOP
label_00217980:
    // 0x217980: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x217980u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x217984: 0x3e00008  jr          $ra
    ctx->pc = 0x217984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x217988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217984u;
        // 0x217988: 0x24427f90  addiu       $v0, $v0, 0x7F90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32656));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21798Cu;
    // 0x21798c: 0x0  nop
    ctx->pc = 0x21798cu;
    // NOP
label_00217990:
    // 0x217990: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x217990u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x217994: 0x3e00008  jr          $ra
    ctx->pc = 0x217994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x217998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217994u;
        // 0x217998: 0x24427e60  addiu       $v0, $v0, 0x7E60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21799Cu;
    // 0x21799c: 0x0  nop
    ctx->pc = 0x21799cu;
    // NOP
label_2179a0:
    // 0x2179a0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x2179a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x2179a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2179A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2179A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2179A4u;
        // 0x2179a8: 0x24427d30  addiu       $v0, $v0, 0x7D30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32048));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2179A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2179ACu;
    // 0x2179ac: 0x0  nop
    ctx->pc = 0x2179acu;
    // NOP
    // 0x2179b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2179b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2179b4: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2179b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2179b8: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x2179b8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2179bc: 0x2463bfc0  addiu       $v1, $v1, -0x4040
    ctx->pc = 0x2179bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950848));
    // 0x2179c0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2179c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2179c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2179c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2179c8: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x2179c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2179cc: 0x28a30018  slti        $v1, $a1, 0x18
    ctx->pc = 0x2179ccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x2179d0: 0x14600030  bnez        $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x2179D0u;
    {
        const bool branch_taken_0x2179d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2179D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2179D0u;
        // 0x2179d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2179d0) {
            ctx->pc = 0x217A94u;
            goto label_217a94;
        }
    }
    ctx->pc = 0x2179D8u;
    // 0x2179d8: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x2179d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x2179dc: 0x10a30031  beq         $a1, $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x2179DCu;
    {
        const bool branch_taken_0x2179dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2179dc) {
            ctx->pc = 0x217AA4u;
            goto label_217aa4;
        }
    }
    ctx->pc = 0x2179E4u;
    // 0x2179e4: 0x2483fff7  addiu       $v1, $a0, -0x9
    ctx->pc = 0x2179e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967287));
    // 0x2179e8: 0x2c610018  sltiu       $at, $v1, 0x18
    ctx->pc = 0x2179e8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x2179ec: 0x1020002d  beqz        $at, . + 4 + (0x2D << 2)
    ctx->pc = 0x2179ECu;
    {
        const bool branch_taken_0x2179ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2179ec) {
            ctx->pc = 0x217AA4u;
            goto label_217aa4;
        }
    }
    ctx->pc = 0x2179F4u;
    // 0x2179f4: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x2179f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x2179f8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2179f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2179fc: 0x248487e0  addiu       $a0, $a0, -0x7820
    ctx->pc = 0x2179fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936544));
    // 0x217a00: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x217a00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x217a04: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x217a04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x217a08: 0x600008  jr          $v1
    ctx->pc = 0x217A08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x217A10u: goto label_217a10;
            case 0x217A18u: goto label_217a18;
            case 0x217A20u: goto label_217a20;
            case 0x217A28u: goto label_217a28;
            case 0x217A30u: goto label_217a30;
            case 0x217A38u: goto label_217a38;
            case 0x217A40u: goto label_217a40;
            case 0x217A48u: goto label_217a48;
            case 0x217A50u: goto label_217a50;
            case 0x217A58u: goto label_217a58;
            case 0x217A60u: goto label_217a60;
            case 0x217A68u: goto label_217a68;
            case 0x217A70u: goto label_217a70;
            case 0x217A78u: goto label_217a78;
            case 0x217A80u: goto label_217a80;
            case 0x217A88u: goto label_217a88;
            case 0x217A8Cu: goto label_217a8c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217A08u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x217A10u;
label_217a10:
    // 0x217a10: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x217A10u;
    {
        const bool branch_taken_0x217a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217A10u;
        // 0x217a14: 0x24020b00  addiu       $v0, $zero, 0xB00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2816));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217a10) {
            ctx->pc = 0x217A8Cu;
            goto label_217a8c;
        }
    }
    ctx->pc = 0x217A18u;
label_217a18:
    // 0x217a18: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x217A18u;
    {
        const bool branch_taken_0x217a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217A18u;
        // 0x217a1c: 0x24021600  addiu       $v0, $zero, 0x1600 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5632));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217a18) {
            ctx->pc = 0x217A8Cu;
            goto label_217a8c;
        }
    }
    ctx->pc = 0x217A20u;
label_217a20:
    // 0x217a20: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x217A20u;
    {
        const bool branch_taken_0x217a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217A20u;
        // 0x217a24: 0x240201f0  addiu       $v0, $zero, 0x1F0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 496));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217a20) {
            ctx->pc = 0x217A8Cu;
            goto label_217a8c;
        }
    }
    ctx->pc = 0x217A28u;
label_217a28:
    // 0x217a28: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x217A28u;
    {
        const bool branch_taken_0x217a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217A28u;
        // 0x217a2c: 0x24024620  addiu       $v0, $zero, 0x4620 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17952));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217a28) {
            ctx->pc = 0x217A8Cu;
            goto label_217a8c;
        }
    }
    ctx->pc = 0x217A30u;
label_217a30:
    // 0x217a30: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x217A30u;
    {
        const bool branch_taken_0x217a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217A30u;
        // 0x217a34: 0x2402049c  addiu       $v0, $zero, 0x49C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1180));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217a30) {
            ctx->pc = 0x217A8Cu;
            goto label_217a8c;
        }
    }
    ctx->pc = 0x217A38u;
label_217a38:
    // 0x217a38: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x217A38u;
    {
        const bool branch_taken_0x217a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217A38u;
        // 0x217a3c: 0x24020127  addiu       $v0, $zero, 0x127 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217a38) {
            ctx->pc = 0x217A8Cu;
            goto label_217a8c;
        }
    }
    ctx->pc = 0x217A40u;
label_217a40:
    // 0x217a40: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x217A40u;
    {
        const bool branch_taken_0x217a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217A40u;
        // 0x217a44: 0x24020127  addiu       $v0, $zero, 0x127 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217a40) {
            ctx->pc = 0x217A8Cu;
            goto label_217a8c;
        }
    }
    ctx->pc = 0x217A48u;
label_217a48:
    // 0x217a48: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x217A48u;
    {
        const bool branch_taken_0x217a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217A48u;
        // 0x217a4c: 0x2402049c  addiu       $v0, $zero, 0x49C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1180));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217a48) {
            ctx->pc = 0x217A8Cu;
            goto label_217a8c;
        }
    }
    ctx->pc = 0x217A50u;
label_217a50:
    // 0x217a50: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x217A50u;
    {
        const bool branch_taken_0x217a50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217A50u;
        // 0x217a54: 0x2402049c  addiu       $v0, $zero, 0x49C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1180));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217a50) {
            ctx->pc = 0x217A8Cu;
            goto label_217a8c;
        }
    }
    ctx->pc = 0x217A58u;
label_217a58:
    // 0x217a58: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x217A58u;
    {
        const bool branch_taken_0x217a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217A58u;
        // 0x217a5c: 0x24020127  addiu       $v0, $zero, 0x127 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217a58) {
            ctx->pc = 0x217A8Cu;
            goto label_217a8c;
        }
    }
    ctx->pc = 0x217A60u;
label_217a60:
    // 0x217a60: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x217A60u;
    {
        const bool branch_taken_0x217a60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217A60u;
        // 0x217a64: 0x24020374  addiu       $v0, $zero, 0x374 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 884));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217a60) {
            ctx->pc = 0x217A8Cu;
            goto label_217a8c;
        }
    }
    ctx->pc = 0x217A68u;
label_217a68:
    // 0x217a68: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x217A68u;
    {
        const bool branch_taken_0x217a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217A68u;
        // 0x217a6c: 0x24020340  addiu       $v0, $zero, 0x340 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 832));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217a68) {
            ctx->pc = 0x217A8Cu;
            goto label_217a8c;
        }
    }
    ctx->pc = 0x217A70u;
label_217a70:
    // 0x217a70: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x217A70u;
    {
        const bool branch_taken_0x217a70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217A70u;
        // 0x217a74: 0x24020068  addiu       $v0, $zero, 0x68 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217a70) {
            ctx->pc = 0x217A8Cu;
            goto label_217a8c;
        }
    }
    ctx->pc = 0x217A78u;
label_217a78:
    // 0x217a78: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x217A78u;
    {
        const bool branch_taken_0x217a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217A78u;
        // 0x217a7c: 0x24020068  addiu       $v0, $zero, 0x68 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217a78) {
            ctx->pc = 0x217A8Cu;
            goto label_217a8c;
        }
    }
    ctx->pc = 0x217A80u;
label_217a80:
    // 0x217a80: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x217A80u;
    {
        const bool branch_taken_0x217a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217A80u;
        // 0x217a84: 0x24020264  addiu       $v0, $zero, 0x264 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 612));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217a80) {
            ctx->pc = 0x217A8Cu;
            goto label_217a8c;
        }
    }
    ctx->pc = 0x217A88u;
label_217a88:
    // 0x217a88: 0x24020240  addiu       $v0, $zero, 0x240
    ctx->pc = 0x217a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 576));
label_217a8c:
    // 0x217a8c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x217A8Cu;
    {
        const bool branch_taken_0x217a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217A8Cu;
        // 0x217a90: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217a8c) {
            ctx->pc = 0x217AA8u;
            goto label_217aa8;
        }
    }
    ctx->pc = 0x217A94u;
label_217a94:
    // 0x217a94: 0xc086104  jal         func_218410
    ctx->pc = 0x217A94u;
    SET_GPR_U32(ctx, 31, 0x217A9Cu);
    ctx->pc = 0x217A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217A94u;
    // 0x217a98: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218410u, 0x217A94u, 0x217A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217A9Cu;
label_217a9c:
    // 0x217a9c: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x217A9Cu;
    {
        const bool branch_taken_0x217a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x217a9c) {
            ctx->pc = 0x217A8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217a8c;
        }
    }
    ctx->pc = 0x217AA4u;
label_217aa4:
    // 0x217aa4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x217aa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_217aa8:
    // 0x217aa8: 0x3e00008  jr          $ra
    ctx->pc = 0x217AA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x217AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217AA8u;
        // 0x217aac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217AA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x217AB0u;
label_217ab0:
    // 0x217ab0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x217ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x217ab4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x217ab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x217ab8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x217ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x217abc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x217abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x217ac0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x217ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x217ac4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x217ac4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217ac8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x217ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x217acc: 0x3c11003c  lui         $s1, 0x3C
    ctx->pc = 0x217accu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)60 << 16));
    // 0x217ad0: 0x3c100052  lui         $s0, 0x52
    ctx->pc = 0x217ad0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)82 << 16));
    // 0x217ad4: 0x263187c0  addiu       $s1, $s1, -0x7840
    ctx->pc = 0x217ad4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294936512));
    // 0x217ad8: 0x26108ea0  addiu       $s0, $s0, -0x7160
    ctx->pc = 0x217ad8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294938272));
label_217adc:
    // 0x217adc: 0x2121821  addu        $v1, $s0, $s2
    ctx->pc = 0x217adcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x217ae0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x217ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x217ae4: 0x24730084  addiu       $s3, $v1, 0x84
    ctx->pc = 0x217ae4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 132));
    // 0x217ae8: 0x90630084  lbu         $v1, 0x84($v1)
    ctx->pc = 0x217ae8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 132)));
    // 0x217aec: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x217AECu;
    {
        const bool branch_taken_0x217aec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x217aec) {
            ctx->pc = 0x217AFCu;
            goto label_217afc;
        }
    }
    ctx->pc = 0x217AF4u;
    // 0x217af4: 0xc05eb34  jal         func_17ACD0
    ctx->pc = 0x217AF4u;
    SET_GPR_U32(ctx, 31, 0x217AFCu);
    ctx->pc = 0x217AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217AF4u;
    // 0x217af8: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ACD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ACD0u, 0x217AF4u, 0x217AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217AFCu;
label_217afc:
    // 0x217afc: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x217AFCu;
    {
        const bool branch_taken_0x217afc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x217afc) {
            ctx->pc = 0x217B00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x217AFCu;
            // 0x217b00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x217B1Cu;
            goto label_217b1c;
        }
    }
    ctx->pc = 0x217B04u;
    // 0x217b04: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x217b04u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x217b08: 0xa2600000  sb          $zero, 0x0($s3)
    ctx->pc = 0x217b08u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x217b0c: 0x2a420006  slti        $v0, $s2, 0x6
    ctx->pc = 0x217b0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x217b10: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x217B10u;
    {
        const bool branch_taken_0x217b10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x217B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217B10u;
        // 0x217b14: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217b10) {
            ctx->pc = 0x217ADCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217adc;
        }
    }
    ctx->pc = 0x217B18u;
    // 0x217b18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x217b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_217b1c:
    // 0x217b1c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x217b1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x217b20: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x217b20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x217b24: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x217b24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x217b28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x217b28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x217b2c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x217b2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x217b30: 0x3e00008  jr          $ra
    ctx->pc = 0x217B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x217B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217B30u;
        // 0x217b34: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217B30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x217B38u;
    // 0x217b38: 0x0  nop
    ctx->pc = 0x217b38u;
    // NOP
    // 0x217b3c: 0x0  nop
    ctx->pc = 0x217b3cu;
    // NOP
    // 0x217b40: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x217b40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x217b44: 0x18800007  blez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x217B44u;
    {
        const bool branch_taken_0x217b44 = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x217B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217B44u;
        // 0x217b48: 0x2463bfa0  addiu       $v1, $v1, -0x4060 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950816));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217b44) {
            ctx->pc = 0x217B64u;
            goto label_217b64;
        }
    }
    ctx->pc = 0x217B4Cu;
    // 0x217b4c: 0x2881001c  slti        $at, $a0, 0x1C
    ctx->pc = 0x217b4cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)28) ? 1 : 0);
    // 0x217b50: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x217B50u;
    {
        const bool branch_taken_0x217b50 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x217b50) {
            ctx->pc = 0x217B64u;
            goto label_217b64;
        }
    }
    ctx->pc = 0x217B58u;
label_217b58:
    // 0x217b58: 0xac64000c  sw          $a0, 0xC($v1)
    ctx->pc = 0x217b58u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 4));
    // 0x217b5c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x217B5Cu;
    {
        const bool branch_taken_0x217b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217B5Cu;
        // 0x217b60: 0xac640010  sw          $a0, 0x10($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217b5c) {
            ctx->pc = 0x217B6Cu;
            goto label_217b6c;
        }
    }
    ctx->pc = 0x217B64u;
label_217b64:
    // 0x217b64: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x217B64u;
    {
        const bool branch_taken_0x217b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217B64u;
        // 0x217b68: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217b64) {
            ctx->pc = 0x217B58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217b58;
        }
    }
    ctx->pc = 0x217B6Cu;
label_217b6c:
    // 0x217b6c: 0x3e00008  jr          $ra
    ctx->pc = 0x217B6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217B6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x217B74u;
    // 0x217b74: 0x0  nop
    ctx->pc = 0x217b74u;
    // NOP
    // 0x217b78: 0x0  nop
    ctx->pc = 0x217b78u;
    // NOP
    // 0x217b7c: 0x0  nop
    ctx->pc = 0x217b7cu;
    // NOP
    ctx->pc = 0x217b80u;
}
