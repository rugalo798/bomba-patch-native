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

// Function: sub_001581A8
// Address: 0x1581a8 - 0x158268
void sub_001581A8_0x1581a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001581A8_0x1581a8");
#endif

    switch (ctx->pc) {
        case 0x1581ecu: goto label_1581ec;
        case 0x1581f4u: goto label_1581f4;
        case 0x158218u: goto label_158218;
        case 0x15822cu: goto label_15822c;
        case 0x158244u: goto label_158244;
        default: break;
    }

    ctx->pc = 0x1581a8u;

    // 0x1581a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1581a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1581ac: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x1581acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1581b0: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1581b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1581b4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1581b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1581b8: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1581b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1581bc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1581bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1581c0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1581c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1581c4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x1581c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1581c8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1581c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1581cc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1581ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1581d0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1581d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1581d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1581d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1581d8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1581d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1581dc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1581dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1581e0: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1581e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1581e4: 0xc055b26  jal         func_156C98
    ctx->pc = 0x1581E4u;
    SET_GPR_U32(ctx, 31, 0x1581ECu);
    ctx->pc = 0x1581E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1581E4u;
    // 0x1581e8: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156C98u, 0x1581E4u, 0x1581ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1581ECu;
label_1581ec:
    // 0x1581ec: 0xc055fa4  jal         func_157E90
    ctx->pc = 0x1581ECu;
    SET_GPR_U32(ctx, 31, 0x1581F4u);
    ctx->pc = 0x157E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157E90u, 0x1581ECu, 0x1581F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1581F4u;
label_1581f4:
    // 0x1581f4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1581f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1581f8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1581f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1581fc: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1581fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158200: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x158200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158204: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x158204u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158208: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x158208u;
    {
        const bool branch_taken_0x158208 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x15820Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158208u;
        // 0x15820c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158208) {
            ctx->pc = 0x15822Cu;
            goto label_15822c;
        }
    }
    ctx->pc = 0x158210u;
    // 0x158210: 0xc056030  jal         func_1580C0
    ctx->pc = 0x158210u;
    SET_GPR_U32(ctx, 31, 0x158218u);
    ctx->pc = 0x1580C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1580C0u, 0x158210u, 0x158218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158218u;
label_158218:
    // 0x158218: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x158218u;
    {
        const bool branch_taken_0x158218 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x15821Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158218u;
        // 0x15821c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158218) {
            ctx->pc = 0x158230u;
            goto label_158230;
        }
    }
    ctx->pc = 0x158220u;
    // 0x158220: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x158220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158224: 0xc056132  jal         func_1584C8
    ctx->pc = 0x158224u;
    SET_GPR_U32(ctx, 31, 0x15822Cu);
    ctx->pc = 0x158228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158224u;
    // 0x158228: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1584C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1584C8u, 0x158224u, 0x15822Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15822Cu;
label_15822c:
    // 0x15822c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x15822cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_158230:
    // 0x158230: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x158230u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158234: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x158234u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x158238: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x158238u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15823c: 0xc055b26  jal         func_156C98
    ctx->pc = 0x15823Cu;
    SET_GPR_U32(ctx, 31, 0x158244u);
    ctx->pc = 0x158240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15823Cu;
    // 0x158240: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156C98u, 0x15823Cu, 0x158244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158244u;
label_158244:
    // 0x158244: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x158244u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158248: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x158248u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15824c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15824cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x158250: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x158250u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x158254: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x158254u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x158258: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x158258u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15825c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x15825cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x158260: 0x3e00008  jr          $ra
    ctx->pc = 0x158260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x158264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158260u;
        // 0x158264: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x158260u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x158268u;
}
