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

// Function: sub_002020E0
// Address: 0x2020e0 - 0x202160
void sub_002020E0_0x2020e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002020E0_0x2020e0");
#endif

    switch (ctx->pc) {
        case 0x202104u: goto label_202104;
        case 0x202110u: goto label_202110;
        case 0x202124u: goto label_202124;
        case 0x20212cu: goto label_20212c;
        case 0x202134u: goto label_202134;
        case 0x202144u: goto label_202144;
        default: break;
    }

    ctx->pc = 0x2020e0u;

    // 0x2020e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2020e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2020e4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2020e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2020e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2020e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2020ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2020ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2020f0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2020f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2020f4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2020f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2020f8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2020f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2020fc: 0xc096a88  jal         func_25AA20
    ctx->pc = 0x2020FCu;
    SET_GPR_U32(ctx, 31, 0x202104u);
    ctx->pc = 0x202100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2020FCu;
    // 0x202100: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25AA20u, 0x2020FCu, 0x202104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202104u;
label_202104:
    // 0x202104: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x202104u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202108: 0xc096c64  jal         func_25B190
    ctx->pc = 0x202108u;
    SET_GPR_U32(ctx, 31, 0x202110u);
    ctx->pc = 0x20210Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202108u;
    // 0x20210c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25B190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B190u, 0x202108u, 0x202110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202110u;
label_202110:
    // 0x202110: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x202110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x202114: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x202114u;
    {
        const bool branch_taken_0x202114 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x202114) {
            ctx->pc = 0x202118u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x202114u;
            // 0x202118: 0x3224ffff  andi        $a0, $s1, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x20212Cu;
            goto label_20212c;
        }
    }
    ctx->pc = 0x20211Cu;
    // 0x20211c: 0xc085dc8  jal         func_217720
    ctx->pc = 0x20211Cu;
    SET_GPR_U32(ctx, 31, 0x202124u);
    ctx->pc = 0x202120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20211Cu;
    // 0x202120: 0x3224ffff  andi        $a0, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x217720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217720u, 0x20211Cu, 0x202124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202124u;
label_202124:
    // 0x202124: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x202124u;
    {
        const bool branch_taken_0x202124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x202128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202124u;
        // 0x202128: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202124) {
            ctx->pc = 0x202138u;
            goto label_202138;
        }
    }
    ctx->pc = 0x20212Cu;
label_20212c:
    // 0x20212c: 0xc085cf4  jal         func_2173D0
    ctx->pc = 0x20212Cu;
    SET_GPR_U32(ctx, 31, 0x202134u);
    ctx->pc = 0x2173D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2173D0u, 0x20212Cu, 0x202134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202134u;
label_202134:
    // 0x202134: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x202134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_202138:
    // 0x202138: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x202138u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20213c: 0xc096bfc  jal         func_25AFF0
    ctx->pc = 0x20213Cu;
    SET_GPR_U32(ctx, 31, 0x202144u);
    ctx->pc = 0x202140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20213Cu;
    // 0x202140: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25AFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25AFF0u, 0x20213Cu, 0x202144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202144u;
label_202144:
    // 0x202144: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x202144u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x202148: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x202148u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20214c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20214cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x202150: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x202150u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x202154: 0x3e00008  jr          $ra
    ctx->pc = 0x202154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x202158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202154u;
        // 0x202158: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x202154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20215Cu;
    // 0x20215c: 0x0  nop
    ctx->pc = 0x20215cu;
    // NOP
    ctx->pc = 0x202160u;
}
