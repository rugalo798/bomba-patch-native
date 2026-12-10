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

// Function: sub_00146360
// Address: 0x146360 - 0x146420
void sub_00146360_0x146360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00146360_0x146360");
#endif

    switch (ctx->pc) {
        case 0x146384u: goto label_146384;
        case 0x14638cu: goto label_14638c;
        case 0x14639cu: goto label_14639c;
        case 0x1463acu: goto label_1463ac;
        case 0x1463b4u: goto label_1463b4;
        case 0x1463bcu: goto label_1463bc;
        case 0x1463ccu: goto label_1463cc;
        case 0x1463e4u: goto label_1463e4;
        case 0x1463f8u: goto label_1463f8;
        default: break;
    }

    ctx->pc = 0x146360u;

    // 0x146360: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x146360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x146364: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x146364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x146368: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x146368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14636c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14636cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x146370: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x146370u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146374: 0x14920003  bne         $a0, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x146374u;
    {
        const bool branch_taken_0x146374 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 18));
        ctx->pc = 0x146378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146374u;
        // 0x146378: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146374) {
            ctx->pc = 0x146384u;
            goto label_146384;
        }
    }
    ctx->pc = 0x14637Cu;
    // 0x14637c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x14637Cu;
    {
        const bool branch_taken_0x14637c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14637Cu;
        // 0x146380: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14637c) {
            ctx->pc = 0x1463FCu;
            goto label_1463fc;
        }
    }
    ctx->pc = 0x146384u;
label_146384:
    // 0x146384: 0xc050250  jal         func_140940
    ctx->pc = 0x146384u;
    SET_GPR_U32(ctx, 31, 0x14638Cu);
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x146384u, 0x14638Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14638Cu;
label_14638c:
    // 0x14638c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x14638Cu;
    {
        const bool branch_taken_0x14638c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x146390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14638Cu;
        // 0x146390: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14638c) {
            ctx->pc = 0x1463ACu;
            goto label_1463ac;
        }
    }
    ctx->pc = 0x146394u;
    // 0x146394: 0xc050250  jal         func_140940
    ctx->pc = 0x146394u;
    SET_GPR_U32(ctx, 31, 0x14639Cu);
    ctx->pc = 0x146398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146394u;
    // 0x146398: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x146394u, 0x14639Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14639Cu;
label_14639c:
    // 0x14639c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x14639Cu;
    {
        const bool branch_taken_0x14639c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14639c) {
            ctx->pc = 0x1463B4u;
            goto label_1463b4;
        }
    }
    ctx->pc = 0x1463A4u;
    // 0x1463a4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1463A4u;
    {
        const bool branch_taken_0x1463a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1463A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1463A4u;
        // 0x1463a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1463a4) {
            ctx->pc = 0x1463FCu;
            goto label_1463fc;
        }
    }
    ctx->pc = 0x1463ACu;
label_1463ac:
    // 0x1463ac: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1463ACu;
    {
        const bool branch_taken_0x1463ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1463B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1463ACu;
        // 0x1463b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1463ac) {
            ctx->pc = 0x1463FCu;
            goto label_1463fc;
        }
    }
    ctx->pc = 0x1463B4u;
label_1463b4:
    // 0x1463b4: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x1463B4u;
    SET_GPR_U32(ctx, 31, 0x1463BCu);
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x1463B4u, 0x1463BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1463BCu;
label_1463bc:
    // 0x1463bc: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x1463bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1463c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1463c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1463c4: 0xc053d00  jal         func_14F400
    ctx->pc = 0x1463C4u;
    SET_GPR_U32(ctx, 31, 0x1463CCu);
    ctx->pc = 0x1463C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1463C4u;
    // 0x1463c8: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F400u, 0x1463C4u, 0x1463CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1463CCu;
label_1463cc:
    // 0x1463cc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1463CCu;
    {
        const bool branch_taken_0x1463cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1463D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1463CCu;
        // 0x1463d0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1463cc) {
            ctx->pc = 0x1463F8u;
            goto label_1463f8;
        }
    }
    ctx->pc = 0x1463D4u;
    // 0x1463d4: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x1463d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1463d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1463d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1463dc: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1463DCu;
    SET_GPR_U32(ctx, 31, 0x1463E4u);
    ctx->pc = 0x1463E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1463DCu;
    // 0x1463e0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1463DCu, 0x1463E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1463E4u;
label_1463e4:
    // 0x1463e4: 0xae12000c  sw          $s2, 0xC($s0)
    ctx->pc = 0x1463e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 18));
    // 0x1463e8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1463e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1463ec: 0xa600003c  sh          $zero, 0x3C($s0)
    ctx->pc = 0x1463ecu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 60), (uint16_t)GPR_U32(ctx, 0));
    // 0x1463f0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1463F0u;
    {
        const bool branch_taken_0x1463f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1463F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1463F0u;
        // 0x1463f4: 0xa600003e  sh          $zero, 0x3E($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 62), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1463f0) {
            ctx->pc = 0x1463FCu;
            goto label_1463fc;
        }
    }
    ctx->pc = 0x1463F8u;
label_1463f8:
    // 0x1463f8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1463f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1463fc:
    // 0x1463fc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1463fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x146400: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x146400u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x146404: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x146404u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x146408: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x146408u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14640c: 0x3e00008  jr          $ra
    ctx->pc = 0x14640Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x146410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14640Cu;
        // 0x146410: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14640Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x146414u;
    // 0x146414: 0x0  nop
    ctx->pc = 0x146414u;
    // NOP
    // 0x146418: 0x0  nop
    ctx->pc = 0x146418u;
    // NOP
    // 0x14641c: 0x0  nop
    ctx->pc = 0x14641cu;
    // NOP
    ctx->pc = 0x146420u;
}
