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

// Function: sub_008CE1E0
// Address: 0x8ce1e0 - 0x8ce290
void sub_008CE1E0_0x8ce1e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008CE1E0_0x8ce1e0");
#endif

    switch (ctx->pc) {
        case 0x8ce224u: goto label_8ce224;
        case 0x8ce248u: goto label_8ce248;
        case 0x8ce250u: goto label_8ce250;
        case 0x8ce25cu: goto label_8ce25c;
        default: break;
    }

    ctx->pc = 0x8ce1e0u;

    // 0x8ce1e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x8ce1e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x8ce1e4: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8ce1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8ce1e8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x8ce1e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x8ce1ec: 0x2442fab0  addiu       $v0, $v0, -0x550
    ctx->pc = 0x8ce1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965936));
    // 0x8ce1f0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x8ce1f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x8ce1f4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x8ce1f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ce1f8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x8ce1f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x8ce1fc: 0x1318c0  sll         $v1, $s3, 3
    ctx->pc = 0x8ce1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x8ce200: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x8ce200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x8ce204: 0x732023  subu        $a0, $v1, $s3
    ctx->pc = 0x8ce204u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x8ce208: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x8ce208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x8ce20c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x8ce20cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x8ce210: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x8ce210u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ce214: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x8ce214u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x8ce218: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x8ce218u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x8ce21c: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x8ce21cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8ce220: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x8ce220u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_8ce224:
    // 0x8ce224: 0x2121821  addu        $v1, $s0, $s2
    ctx->pc = 0x8ce224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x8ce228: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8ce228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8ce22c: 0x9063008c  lbu         $v1, 0x8C($v1)
    ctx->pc = 0x8ce22cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 140)));
    // 0x8ce230: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x8CE230u;
    {
        const bool branch_taken_0x8ce230 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x8ce230) {
            ctx->pc = 0x8CE250u;
            goto label_8ce250;
        }
    }
    ctx->pc = 0x8CE238u;
    // 0x8ce238: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x8ce238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ce23c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x8ce23cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ce240: 0xc23392c  jal         func_8CE4B0
    ctx->pc = 0x8CE240u;
    SET_GPR_U32(ctx, 31, 0x8CE248u);
    ctx->pc = 0x8CE244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CE240u;
    // 0x8ce244: 0x26260048  addiu       $a2, $s1, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CE4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CE4B0u, 0x8CE240u, 0x8CE248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CE248u;
label_8ce248:
    // 0x8ce248: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x8CE248u;
    {
        const bool branch_taken_0x8ce248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8ce248) {
            ctx->pc = 0x8CE260u;
            goto label_8ce260;
        }
    }
    ctx->pc = 0x8CE250u;
label_8ce250:
    // 0x8ce250: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x8ce250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ce254: 0xc2338a4  jal         func_8CE290
    ctx->pc = 0x8CE254u;
    SET_GPR_U32(ctx, 31, 0x8CE25Cu);
    ctx->pc = 0x8CE258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CE254u;
    // 0x8ce258: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CE290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CE290u, 0x8CE254u, 0x8CE25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CE25Cu;
label_8ce25c:
    // 0x8ce25c: 0x0  nop
    ctx->pc = 0x8ce25cu;
    // NOP
label_8ce260:
    // 0x8ce260: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x8ce260u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x8ce264: 0x2a430011  slti        $v1, $s2, 0x11
    ctx->pc = 0x8ce264u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x8ce268: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8CE268u;
    {
        const bool branch_taken_0x8ce268 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CE26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE268u;
        // 0x8ce26c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce268) {
            ctx->pc = 0x8CE224u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8ce224;
        }
    }
    ctx->pc = 0x8CE270u;
    // 0x8ce270: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x8ce270u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8ce274: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x8ce274u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8ce278: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x8ce278u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8ce27c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x8ce27cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8ce280: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x8ce280u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8ce284: 0x3e00008  jr          $ra
    ctx->pc = 0x8CE284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CE288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE284u;
        // 0x8ce288: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CE284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CE28Cu;
    // 0x8ce28c: 0x0  nop
    ctx->pc = 0x8ce28cu;
    // NOP
    ctx->pc = 0x8ce290u;
}
