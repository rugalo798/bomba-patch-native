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

// Function: sub_002FF180
// Address: 0x2ff180 - 0x2ff290
void sub_002FF180_0x2ff180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FF180_0x2ff180");
#endif

    switch (ctx->pc) {
        case 0x2ff1e4u: goto label_2ff1e4;
        case 0x2ff21cu: goto label_2ff21c;
        case 0x2ff23cu: goto label_2ff23c;
        case 0x2ff24cu: goto label_2ff24c;
        case 0x2ff25cu: goto label_2ff25c;
        case 0x2ff268u: goto label_2ff268;
        default: break;
    }

    ctx->pc = 0x2ff180u;

    // 0x2ff180: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2ff180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2ff184: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2ff184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2ff188: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ff188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2ff18c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ff18cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ff190: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ff190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ff194: 0x8c910044  lw          $s1, 0x44($a0)
    ctx->pc = 0x2ff194u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x2ff198: 0x92220008  lbu         $v0, 0x8($s1)
    ctx->pc = 0x2ff198u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2ff19c: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x2FF19Cu;
    {
        const bool branch_taken_0x2ff19c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF19Cu;
        // 0x2ff1a0: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff19c) {
            ctx->pc = 0x2FF268u;
            goto label_2ff268;
        }
    }
    ctx->pc = 0x2FF1A4u;
    // 0x2ff1a4: 0x8e230074  lw          $v1, 0x74($s1)
    ctx->pc = 0x2ff1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
    // 0x2ff1a8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2ff1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2ff1ac: 0x1462002b  bne         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x2FF1ACu;
    {
        const bool branch_taken_0x2ff1ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2FF1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF1ACu;
        // 0x2ff1b0: 0x26300074  addiu       $s0, $s1, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 116));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff1ac) {
            ctx->pc = 0x2FF25Cu;
            goto label_2ff25c;
        }
    }
    ctx->pc = 0x2FF1B4u;
    // 0x2ff1b4: 0x92030020  lbu         $v1, 0x20($s0)
    ctx->pc = 0x2ff1b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2ff1b8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2ff1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2ff1bc: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2FF1BCu;
    {
        const bool branch_taken_0x2ff1bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ff1bc) {
            ctx->pc = 0x2FF1E4u;
            goto label_2ff1e4;
        }
    }
    ctx->pc = 0x2FF1C4u;
    // 0x2ff1c4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2ff1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2ff1c8: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2FF1C8u;
    {
        const bool branch_taken_0x2ff1c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ff1c8) {
            ctx->pc = 0x2FF1E4u;
            goto label_2ff1e4;
        }
    }
    ctx->pc = 0x2FF1D0u;
    // 0x2ff1d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ff1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ff1d4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FF1D4u;
    {
        const bool branch_taken_0x2ff1d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ff1d4) {
            ctx->pc = 0x2FF1E4u;
            goto label_2ff1e4;
        }
    }
    ctx->pc = 0x2FF1DCu;
    // 0x2ff1dc: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2FF1DCu;
    {
        const bool branch_taken_0x2ff1dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF1DCu;
        // 0x2ff1e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff1dc) {
            ctx->pc = 0x2FF260u;
            goto label_2ff260;
        }
    }
    ctx->pc = 0x2FF1E4u;
label_2ff1e4:
    // 0x2ff1e4: 0x92030004  lbu         $v1, 0x4($s0)
    ctx->pc = 0x2ff1e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2ff1e8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2ff1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ff1ec: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FF1ECu;
    {
        const bool branch_taken_0x2ff1ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ff1ec) {
            ctx->pc = 0x2FF1F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FF1ECu;
            // 0x2ff1f0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FF200u;
            goto label_2ff200;
        }
    }
    ctx->pc = 0x2FF1F4u;
    // 0x2ff1f4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2ff1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2ff1f8: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2ff1f8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2ff1fc: 0x2010  mfhi        $a0
    ctx->pc = 0x2ff1fcu;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2ff200:
    // 0x2ff200: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2ff200u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2ff204: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2ff204u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2ff208: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ff208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2ff20c: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2ff20cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2ff210: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2ff210u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2ff214: 0xc259c44  jal         func_967110
    ctx->pc = 0x2FF214u;
    SET_GPR_U32(ctx, 31, 0x2FF21Cu);
    ctx->pc = 0x2FF218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF214u;
    // 0x2ff218: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x967110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x967110u, 0x2FF214u, 0x2FF21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF21Cu;
label_2ff21c:
    // 0x2ff21c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2FF21Cu;
    {
        const bool branch_taken_0x2ff21c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ff21c) {
            ctx->pc = 0x2FF25Cu;
            goto label_2ff25c;
        }
    }
    ctx->pc = 0x2FF224u;
    // 0x2ff224: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x2ff224u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x2ff228: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x2ff228u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x2ff22c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2ff22cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ff230: 0x24a5f030  addiu       $a1, $a1, -0xFD0
    ctx->pc = 0x2ff230u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963248));
    // 0x2ff234: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x2FF234u;
    SET_GPR_U32(ctx, 31, 0x2FF23Cu);
    ctx->pc = 0x2FF238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF234u;
    // 0x2ff238: 0x24c62570  addiu       $a2, $a2, 0x2570 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x2FF234u, 0x2FF23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF23Cu;
label_2ff23c:
    // 0x2ff23c: 0x92060004  lbu         $a2, 0x4($s0)
    ctx->pc = 0x2ff23cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2ff240: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2ff240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ff244: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x2FF244u;
    SET_GPR_U32(ctx, 31, 0x2FF24Cu);
    ctx->pc = 0x2FF248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF244u;
    // 0x2ff248: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x2FF244u, 0x2FF24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF24Cu;
label_2ff24c:
    // 0x2ff24c: 0x922600b8  lbu         $a2, 0xB8($s1)
    ctx->pc = 0x2ff24cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 184)));
    // 0x2ff250: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2ff250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ff254: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x2FF254u;
    SET_GPR_U32(ctx, 31, 0x2FF25Cu);
    ctx->pc = 0x2FF258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF254u;
    // 0x2ff258: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x2FF254u, 0x2FF25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF25Cu;
label_2ff25c:
    // 0x2ff25c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ff25cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ff260:
    // 0x2ff260: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2FF260u;
    {
        const bool branch_taken_0x2ff260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF260u;
        // 0x2ff264: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff260) {
            ctx->pc = 0x2FF270u;
            goto label_2ff270;
        }
    }
    ctx->pc = 0x2FF268u;
label_2ff268:
    // 0x2ff268: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2ff268u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ff26c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2ff26cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2ff270:
    // 0x2ff270: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ff270u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ff274: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ff274u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ff278: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ff278u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ff27c: 0x3e00008  jr          $ra
    ctx->pc = 0x2FF27Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FF280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF27Cu;
        // 0x2ff280: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FF27Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FF284u;
    // 0x2ff284: 0x0  nop
    ctx->pc = 0x2ff284u;
    // NOP
    // 0x2ff288: 0x0  nop
    ctx->pc = 0x2ff288u;
    // NOP
    // 0x2ff28c: 0x0  nop
    ctx->pc = 0x2ff28cu;
    // NOP
    ctx->pc = 0x2ff290u;
}
