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

// Function: sub_00158268
// Address: 0x158268 - 0x158340
void sub_00158268_0x158268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00158268_0x158268");
#endif

    switch (ctx->pc) {
        case 0x15829cu: goto label_15829c;
        case 0x1582c4u: goto label_1582c4;
        case 0x1582f4u: goto label_1582f4;
        case 0x1582fcu: goto label_1582fc;
        case 0x158310u: goto label_158310;
        case 0x158318u: goto label_158318;
        default: break;
    }

    ctx->pc = 0x158268u;

    // 0x158268: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x158268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x15826c: 0xffb00110  sd          $s0, 0x110($sp)
    ctx->pc = 0x15826cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 16));
    // 0x158270: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x158270u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158274: 0xffb10118  sd          $s1, 0x118($sp)
    ctx->pc = 0x158274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 280), GPR_U64(ctx, 17));
    // 0x158278: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x158278u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15827c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x15827cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158280: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x158280u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158284: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x158284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158288: 0x27a70100  addiu       $a3, $sp, 0x100
    ctx->pc = 0x158288u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x15828c: 0x27a80104  addiu       $t0, $sp, 0x104
    ctx->pc = 0x15828cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x158290: 0xffbf0120  sd          $ra, 0x120($sp)
    ctx->pc = 0x158290u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 31));
    // 0x158294: 0xc056518  jal         func_159460
    ctx->pc = 0x158294u;
    SET_GPR_U32(ctx, 31, 0x15829Cu);
    ctx->pc = 0x158298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158294u;
    // 0x158298: 0x27a90108  addiu       $t1, $sp, 0x108 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159460u, 0x158294u, 0x15829Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15829Cu;
label_15829c:
    // 0x15829c: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x15829Cu;
    {
        const bool branch_taken_0x15829c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1582A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15829Cu;
        // 0x1582a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15829c) {
            ctx->pc = 0x1582B0u;
            goto label_1582b0;
        }
    }
    ctx->pc = 0x1582A4u;
    // 0x1582a4: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x1582A4u;
    {
        const bool branch_taken_0x1582a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1582A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1582A4u;
        // 0x1582a8: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1582a4) {
            ctx->pc = 0x158328u;
            goto label_158328;
        }
    }
    ctx->pc = 0x1582ACu;
    // 0x1582ac: 0x0  nop
    ctx->pc = 0x1582acu;
    // NOP
label_1582b0:
    // 0x1582b0: 0x8fa30100  lw          $v1, 0x100($sp)
    ctx->pc = 0x1582b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1582b4: 0x8fa20104  lw          $v0, 0x104($sp)
    ctx->pc = 0x1582b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x1582b8: 0xae230034  sw          $v1, 0x34($s1)
    ctx->pc = 0x1582b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 3));
    // 0x1582bc: 0xc05657c  jal         func_1595F0
    ctx->pc = 0x1582BCu;
    SET_GPR_U32(ctx, 31, 0x1582C4u);
    ctx->pc = 0x1582C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1582BCu;
    // 0x1582c0: 0xae220030  sw          $v0, 0x30($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1595F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1595F0u, 0x1582BCu, 0x1582C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1582C4u;
label_1582c4:
    // 0x1582c4: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x1582c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
    // 0x1582c8: 0x8e260034  lw          $a2, 0x34($s1)
    ctx->pc = 0x1582c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x1582cc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1582ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1582d0: 0x8fa30108  lw          $v1, 0x108($sp)
    ctx->pc = 0x1582d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x1582d4: 0x8fa40104  lw          $a0, 0x104($sp)
    ctx->pc = 0x1582d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x1582d8: 0xae230040  sw          $v1, 0x40($s1)
    ctx->pc = 0x1582d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 3));
    // 0x1582dc: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x1582dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1582e0: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x1582e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1582e4: 0xae220038  sw          $v0, 0x38($s1)
    ctx->pc = 0x1582e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 2));
    // 0x1582e8: 0xae24003c  sw          $a0, 0x3C($s1)
    ctx->pc = 0x1582e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 4));
    // 0x1582ec: 0xc0579ac  jal         func_15E6B0
    ctx->pc = 0x1582ECu;
    SET_GPR_U32(ctx, 31, 0x1582F4u);
    ctx->pc = 0x1582F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1582ECu;
    // 0x1582f0: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E6B0u, 0x1582ECu, 0x1582F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1582F4u;
label_1582f4:
    // 0x1582f4: 0xc057a14  jal         func_15E850
    ctx->pc = 0x1582F4u;
    SET_GPR_U32(ctx, 31, 0x1582FCu);
    ctx->pc = 0x1582F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1582F4u;
    // 0x1582f8: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E850u, 0x1582F4u, 0x1582FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1582FCu;
label_1582fc:
    // 0x1582fc: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1582fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x158300: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x158300u;
    {
        const bool branch_taken_0x158300 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x158300) {
            ctx->pc = 0x158304u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x158300u;
            // 0x158304: 0x8fa40108  lw          $a0, 0x108($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x158318u;
            goto label_158318;
        }
    }
    ctx->pc = 0x158308u;
    // 0x158308: 0xc0579f2  jal         func_15E7C8
    ctx->pc = 0x158308u;
    SET_GPR_U32(ctx, 31, 0x158310u);
    ctx->pc = 0x15830Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158308u;
    // 0x15830c: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E7C8u, 0x158308u, 0x158310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158310u;
label_158310:
    // 0x158310: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x158310u;
    {
        const bool branch_taken_0x158310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158310u;
        // 0x158314: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158310) {
            ctx->pc = 0x158328u;
            goto label_158328;
        }
    }
    ctx->pc = 0x158318u;
label_158318:
    // 0x158318: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x158318u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15831c: 0x41ac0  sll         $v1, $a0, 11
    ctx->pc = 0x15831cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 11));
    // 0x158320: 0xae24000c  sw          $a0, 0xC($s1)
    ctx->pc = 0x158320u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 4));
    // 0x158324: 0xae230010  sw          $v1, 0x10($s1)
    ctx->pc = 0x158324u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
label_158328:
    // 0x158328: 0xdfb00110  ld          $s0, 0x110($sp)
    ctx->pc = 0x158328u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x15832c: 0xdfb10118  ld          $s1, 0x118($sp)
    ctx->pc = 0x15832cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x158330: 0xdfbf0120  ld          $ra, 0x120($sp)
    ctx->pc = 0x158330u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x158334: 0x3e00008  jr          $ra
    ctx->pc = 0x158334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x158338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158334u;
        // 0x158338: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x158334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15833Cu;
    // 0x15833c: 0x0  nop
    ctx->pc = 0x15833cu;
    // NOP
    ctx->pc = 0x158340u;
}
