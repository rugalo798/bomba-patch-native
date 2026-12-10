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

// Function: sub_001731D8
// Address: 0x1731d8 - 0x173280
void sub_001731D8_0x1731d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001731D8_0x1731d8");
#endif

    switch (ctx->pc) {
        case 0x1731f8u: goto label_1731f8;
        case 0x17321cu: goto label_17321c;
        case 0x173254u: goto label_173254;
        case 0x173264u: goto label_173264;
        default: break;
    }

    ctx->pc = 0x1731d8u;

    // 0x1731d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1731d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1731dc: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1731DCu;
    {
        const bool branch_taken_0x1731dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1731E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1731DCu;
        // 0x1731e0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1731dc) {
            ctx->pc = 0x1731F8u;
            goto label_1731f8;
        }
    }
    ctx->pc = 0x1731E4u;
    // 0x1731e4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1731e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1731e8: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x1731e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x1731ec: 0x2484e5b8  addiu       $a0, $a0, -0x1A48
    ctx->pc = 0x1731ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960568));
    // 0x1731f0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1731F0u;
    {
        const bool branch_taken_0x1731f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1731F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1731F0u;
        // 0x1731f4: 0x24a5e568  addiu       $a1, $a1, -0x1A98 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960488));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1731f0) {
            ctx->pc = 0x173214u;
            goto label_173214;
        }
    }
    ctx->pc = 0x1731F8u;
label_1731f8:
    // 0x1731f8: 0x80820004  lb          $v0, 0x4($a0)
    ctx->pc = 0x1731f8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1731fc: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1731FCu;
    {
        const bool branch_taken_0x1731fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1731fc) {
            ctx->pc = 0x173200u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1731FCu;
            // 0x173200: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x173220u;
            goto label_173220;
        }
    }
    ctx->pc = 0x173204u;
    // 0x173204: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x173204u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x173208: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x173208u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x17320c: 0x2484e5c8  addiu       $a0, $a0, -0x1A38
    ctx->pc = 0x17320cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960584));
    // 0x173210: 0x24a5e598  addiu       $a1, $a1, -0x1A68
    ctx->pc = 0x173210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960536));
label_173214:
    // 0x173214: 0xc05cb98  jal         func_172E60
    ctx->pc = 0x173214u;
    SET_GPR_U32(ctx, 31, 0x17321Cu);
    ctx->pc = 0x172E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172E60u, 0x173214u, 0x17321Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17321Cu;
label_17321c:
    // 0x17321c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x17321cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_173220:
    // 0x173220: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x173220u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173224: 0x3e00008  jr          $ra
    ctx->pc = 0x173224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173224u;
        // 0x173228: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17322Cu;
    // 0x17322c: 0x0  nop
    ctx->pc = 0x17322cu;
    // NOP
    // 0x173230: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x173230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x173234: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x173234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x173238: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x173238u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17323c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x17323cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x173240: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x173240u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173244: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x173244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x173248: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x173248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x17324c: 0xc05c5f6  jal         func_1717D8
    ctx->pc = 0x17324Cu;
    SET_GPR_U32(ctx, 31, 0x173254u);
    ctx->pc = 0x173250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17324Cu;
    // 0x173250: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717D8u, 0x17324Cu, 0x173254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173254u;
label_173254:
    // 0x173254: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x173254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173258: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x173258u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17325c: 0xc05cca0  jal         func_173280
    ctx->pc = 0x17325Cu;
    SET_GPR_U32(ctx, 31, 0x173264u);
    ctx->pc = 0x173260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17325Cu;
    // 0x173260: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173280u, 0x17325Cu, 0x173264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173264u;
label_173264:
    // 0x173264: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x173264u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173268: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x173268u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x17326c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x17326cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x173270: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x173270u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x173274: 0x805c5fc  j           func_1717F0
    ctx->pc = 0x173274u;
    ctx->pc = 0x173278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173274u;
    // 0x173278: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717F0u;
    sub_001717F0_0x1717f0(rdram, ctx, runtime); return;
    ctx->pc = 0x17327Cu;
    // 0x17327c: 0x0  nop
    ctx->pc = 0x17327cu;
    // NOP
    ctx->pc = 0x173280u;
}
