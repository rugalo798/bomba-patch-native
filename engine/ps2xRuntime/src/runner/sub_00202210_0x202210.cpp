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

// Function: sub_00202210
// Address: 0x202210 - 0x2022a0
void sub_00202210_0x202210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00202210_0x202210");
#endif

    switch (ctx->pc) {
        case 0x202234u: goto label_202234;
        case 0x202240u: goto label_202240;
        case 0x202254u: goto label_202254;
        case 0x20225cu: goto label_20225c;
        case 0x202264u: goto label_202264;
        case 0x202274u: goto label_202274;
        case 0x202290u: goto label_202290;
        default: break;
    }

    ctx->pc = 0x202210u;

    // 0x202210: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x202210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x202214: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x202214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x202218: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x202218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20221c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20221cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x202220: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x202220u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202224: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x202224u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202228: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x202228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20222c: 0xc096a88  jal         func_25AA20
    ctx->pc = 0x20222Cu;
    SET_GPR_U32(ctx, 31, 0x202234u);
    ctx->pc = 0x202230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20222Cu;
    // 0x202230: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25AA20u, 0x20222Cu, 0x202234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202234u;
label_202234:
    // 0x202234: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x202234u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202238: 0xc096c64  jal         func_25B190
    ctx->pc = 0x202238u;
    SET_GPR_U32(ctx, 31, 0x202240u);
    ctx->pc = 0x20223Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202238u;
    // 0x20223c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25B190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B190u, 0x202238u, 0x202240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202240u;
label_202240:
    // 0x202240: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x202240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x202244: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x202244u;
    {
        const bool branch_taken_0x202244 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x202244) {
            ctx->pc = 0x202248u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x202244u;
            // 0x202248: 0x3224ffff  andi        $a0, $s1, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x20225Cu;
            goto label_20225c;
        }
    }
    ctx->pc = 0x20224Cu;
    // 0x20224c: 0xc085dc8  jal         func_217720
    ctx->pc = 0x20224Cu;
    SET_GPR_U32(ctx, 31, 0x202254u);
    ctx->pc = 0x202250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20224Cu;
    // 0x202250: 0x3224ffff  andi        $a0, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x217720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217720u, 0x20224Cu, 0x202254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202254u;
label_202254:
    // 0x202254: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x202254u;
    {
        const bool branch_taken_0x202254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x202258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202254u;
        // 0x202258: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202254) {
            ctx->pc = 0x202268u;
            goto label_202268;
        }
    }
    ctx->pc = 0x20225Cu;
label_20225c:
    // 0x20225c: 0xc085cf4  jal         func_2173D0
    ctx->pc = 0x20225Cu;
    SET_GPR_U32(ctx, 31, 0x202264u);
    ctx->pc = 0x2173D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2173D0u, 0x20225Cu, 0x202264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202264u;
label_202264:
    // 0x202264: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x202264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_202268:
    // 0x202268: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x202268u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20226c: 0xc096c28  jal         func_25B0A0
    ctx->pc = 0x20226Cu;
    SET_GPR_U32(ctx, 31, 0x202274u);
    ctx->pc = 0x202270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20226Cu;
    // 0x202270: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25B0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B0A0u, 0x20226Cu, 0x202274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202274u;
label_202274:
    // 0x202274: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x202274u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x202278: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x202278u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x20227c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20227cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x202280: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x202280u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x202284: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x202284u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x202288: 0x3e00008  jr          $ra
    ctx->pc = 0x202288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20228Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202288u;
        // 0x20228c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x202288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x202290u;
label_202290:
    // 0x202290: 0x8096c78  j           func_25B1E0
    ctx->pc = 0x202290u;
    ctx->pc = 0x25B1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B1E0u, 0x202290u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x202298u;
    // 0x202298: 0x0  nop
    ctx->pc = 0x202298u;
    // NOP
    // 0x20229c: 0x0  nop
    ctx->pc = 0x20229cu;
    // NOP
    ctx->pc = 0x2022a0u;
}
