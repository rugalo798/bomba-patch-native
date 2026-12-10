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

// Function: sub_00160948
// Address: 0x160948 - 0x1609d0
void sub_00160948_0x160948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160948_0x160948");
#endif

    switch (ctx->pc) {
        case 0x160970u: goto label_160970;
        case 0x160984u: goto label_160984;
        case 0x1609a8u: goto label_1609a8;
        case 0x1609b8u: goto label_1609b8;
        case 0x1609c0u: goto label_1609c0;
        default: break;
    }

    ctx->pc = 0x160948u;

    // 0x160948: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x160948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16094c: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x16094cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x160950: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x160950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x160954: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x160954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x160958: 0x2450d3e0  addiu       $s0, $v0, -0x2C20
    ctx->pc = 0x160958u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956000));
    // 0x16095c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16095cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x160960: 0x2411000f  addiu       $s1, $zero, 0xF
    ctx->pc = 0x160960u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x160964: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x160964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x160968: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x160968u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16096c: 0x0  nop
    ctx->pc = 0x16096cu;
    // NOP
label_160970:
    // 0x160970: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x160970u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x160974: 0x54520004  bnel        $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x160974u;
    {
        const bool branch_taken_0x160974 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x160974) {
            ctx->pc = 0x160978u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x160974u;
            // 0x160978: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x160988u;
            goto label_160988;
        }
    }
    ctx->pc = 0x16097Cu;
    // 0x16097c: 0xc0581d2  jal         func_160748
    ctx->pc = 0x16097Cu;
    SET_GPR_U32(ctx, 31, 0x160984u);
    ctx->pc = 0x160980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16097Cu;
    // 0x160980: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x160748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160748u, 0x16097Cu, 0x160984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160984u;
label_160984:
    // 0x160984: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x160984u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_160988:
    // 0x160988: 0x621fff9  bgez        $s1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x160988u;
    {
        const bool branch_taken_0x160988 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x16098Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160988u;
        // 0x16098c: 0x261000c8  addiu       $s0, $s0, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160988) {
            ctx->pc = 0x160970u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_160970;
        }
    }
    ctx->pc = 0x160990u;
    // 0x160990: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x160990u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x160994: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x160994u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x160998: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x160998u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16099c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x16099cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1609a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1609A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1609A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1609A0u;
        // 0x1609a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1609A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1609A8u;
label_1609a8:
    // 0x1609a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1609a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1609ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1609acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1609b0: 0xc0554a6  jal         func_155298
    ctx->pc = 0x1609B0u;
    SET_GPR_U32(ctx, 31, 0x1609B8u);
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x1609B0u, 0x1609B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1609B8u;
label_1609b8:
    // 0x1609b8: 0xc058274  jal         func_1609D0
    ctx->pc = 0x1609B8u;
    SET_GPR_U32(ctx, 31, 0x1609C0u);
    ctx->pc = 0x1609D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1609D0u, 0x1609B8u, 0x1609C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1609C0u;
label_1609c0:
    // 0x1609c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1609c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1609c4: 0x80554a8  j           func_1552A0
    ctx->pc = 0x1609C4u;
    ctx->pc = 0x1609C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1609C4u;
    // 0x1609c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x1609CCu;
    // 0x1609cc: 0x0  nop
    ctx->pc = 0x1609ccu;
    // NOP
    ctx->pc = 0x1609d0u;
}
