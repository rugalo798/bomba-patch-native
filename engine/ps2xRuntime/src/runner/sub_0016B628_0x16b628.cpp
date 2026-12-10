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

// Function: sub_0016B628
// Address: 0x16b628 - 0x16b718
void sub_0016B628_0x16b628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016B628_0x16b628");
#endif

    switch (ctx->pc) {
        case 0x16b650u: goto label_16b650;
        case 0x16b6a4u: goto label_16b6a4;
        case 0x16b6acu: goto label_16b6ac;
        case 0x16b6d4u: goto label_16b6d4;
        case 0x16b6f0u: goto label_16b6f0;
        case 0x16b700u: goto label_16b700;
        default: break;
    }

    ctx->pc = 0x16b628u;

    // 0x16b628: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16b628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16b62c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16b62cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16b630: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16b630u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b634: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16b634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16b638: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x16b638u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b63c: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x16B63Cu;
    {
        const bool branch_taken_0x16b63c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x16B640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B63Cu;
        // 0x16b640: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b63c) {
            ctx->pc = 0x16B650u;
            goto label_16b650;
        }
    }
    ctx->pc = 0x16B644u;
    // 0x16b644: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16b644u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x16b648: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x16B648u;
    {
        const bool branch_taken_0x16b648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B648u;
        // 0x16b64c: 0xa04099a0  sb          $zero, -0x6660($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4294941088), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b648) {
            ctx->pc = 0x16B6DCu;
            goto label_16b6dc;
        }
    }
    ctx->pc = 0x16B650u;
label_16b650:
    // 0x16b650: 0x82030000  lb          $v1, 0x0($s0)
    ctx->pc = 0x16b650u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16b654: 0x2402002f  addiu       $v0, $zero, 0x2F
    ctx->pc = 0x16b654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x16b658: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x16B658u;
    {
        const bool branch_taken_0x16b658 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x16B65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B658u;
        // 0x16b65c: 0x2402005c  addiu       $v0, $zero, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b658) {
            ctx->pc = 0x16B690u;
            goto label_16b690;
        }
    }
    ctx->pc = 0x16B660u;
    // 0x16b660: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x16B660u;
    {
        const bool branch_taken_0x16b660 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x16B664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B660u;
        // 0x16b664: 0x3c02003b  lui         $v0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b660) {
            ctx->pc = 0x16B690u;
            goto label_16b690;
        }
    }
    ctx->pc = 0x16B668u;
    // 0x16b668: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x16b668u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x16b66c: 0x2448c8c0  addiu       $t0, $v0, -0x3740
    ctx->pc = 0x16b66cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953152));
    // 0x16b670: 0x248799a0  addiu       $a3, $a0, -0x6660
    ctx->pc = 0x16b670u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941088));
    // 0x16b674: 0x81030000  lb          $v1, 0x0($t0)
    ctx->pc = 0x16b674u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x16b678: 0x81060001  lb          $a2, 0x1($t0)
    ctx->pc = 0x16b678u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x16b67c: 0xa0e30000  sb          $v1, 0x0($a3)
    ctx->pc = 0x16b67cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x3699A0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x3699A0u, _value); } while (0);
    // 0x16b680: 0xa0e60001  sb          $a2, 0x1($a3)
    ctx->pc = 0x16b680u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x3699A1u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x3699A1u, _value); } while (0);
    // 0x16b684: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x16B684u;
    {
        const bool branch_taken_0x16b684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B684u;
        // 0x16b688: 0x249199a0  addiu       $s1, $a0, -0x6660 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941088));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b684) {
            ctx->pc = 0x16B69Cu;
            goto label_16b69c;
        }
    }
    ctx->pc = 0x16B68Cu;
    // 0x16b68c: 0x0  nop
    ctx->pc = 0x16b68cu;
    // NOP
label_16b690:
    // 0x16b690: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x16b690u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x16b694: 0xa08099a0  sb          $zero, -0x6660($a0)
    ctx->pc = 0x16b694u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3699A0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x3699A0u, _value); } while (0);
    // 0x16b698: 0x249199a0  addiu       $s1, $a0, -0x6660
    ctx->pc = 0x16b698u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941088));
label_16b69c:
    // 0x16b69c: 0xc04841c  jal         func_121070
    ctx->pc = 0x16B69Cu;
    SET_GPR_U32(ctx, 31, 0x16B6A4u);
    ctx->pc = 0x16B6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B69Cu;
    // 0x16b6a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121070u, 0x16B69Cu, 0x16B6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B6A4u;
label_16b6a4:
    // 0x16b6a4: 0xc0704c8  jal         func_1C1320
    ctx->pc = 0x16B6A4u;
    SET_GPR_U32(ctx, 31, 0x16B6ACu);
    ctx->pc = 0x16B6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B6A4u;
    // 0x16b6a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x16B6A4u, 0x16B6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B6ACu;
label_16b6ac:
    // 0x16b6ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16b6acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b6b0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x16b6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x16b6b4: 0x2403002f  addiu       $v1, $zero, 0x2F
    ctx->pc = 0x16b6b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x16b6b8: 0x8042ffff  lb          $v0, -0x1($v0)
    ctx->pc = 0x16b6b8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967295)));
    // 0x16b6bc: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x16B6BCu;
    {
        const bool branch_taken_0x16b6bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x16B6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B6BCu;
        // 0x16b6c0: 0x2405005c  addiu       $a1, $zero, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b6bc) {
            ctx->pc = 0x16B6CCu;
            goto label_16b6cc;
        }
    }
    ctx->pc = 0x16B6C4u;
    // 0x16b6c4: 0x14450006  bne         $v0, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x16B6C4u;
    {
        const bool branch_taken_0x16b6c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x16B6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B6C4u;
        // 0x16b6c8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b6c4) {
            ctx->pc = 0x16B6E0u;
            goto label_16b6e0;
        }
    }
    ctx->pc = 0x16B6CCu;
label_16b6cc:
    // 0x16b6cc: 0xc0704c8  jal         func_1C1320
    ctx->pc = 0x16B6CCu;
    SET_GPR_U32(ctx, 31, 0x16B6D4u);
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x16B6CCu, 0x16B6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B6D4u;
label_16b6d4:
    // 0x16b6d4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x16b6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x16b6d8: 0xa040ffff  sb          $zero, -0x1($v0)
    ctx->pc = 0x16b6d8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4294967295), (uint8_t)GPR_U32(ctx, 0));
label_16b6dc:
    // 0x16b6dc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16b6dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16b6e0:
    // 0x16b6e0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16b6e0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16b6e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16b6e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16b6e8: 0x3e00008  jr          $ra
    ctx->pc = 0x16B6E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16B6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B6E8u;
        // 0x16b6ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B6E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16B6F0u;
label_16b6f0:
    // 0x16b6f0: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16b6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x16b6f4: 0x3e00008  jr          $ra
    ctx->pc = 0x16B6F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16B6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B6F4u;
        // 0x16b6f8: 0x244299a0  addiu       $v0, $v0, -0x6660 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941088));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B6F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16B6FCu;
    // 0x16b6fc: 0x0  nop
    ctx->pc = 0x16b6fcu;
    // NOP
label_16b700:
    // 0x16b700: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16b700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16b704: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16b704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16b708: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16b708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16b70c: 0x805a2be  j           func_168AF8
    ctx->pc = 0x16B70Cu;
    ctx->pc = 0x16B710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B70Cu;
    // 0x16b710: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168AF8u, 0x16B70Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x16B714u;
    // 0x16b714: 0x0  nop
    ctx->pc = 0x16b714u;
    // NOP
    ctx->pc = 0x16b718u;
}
