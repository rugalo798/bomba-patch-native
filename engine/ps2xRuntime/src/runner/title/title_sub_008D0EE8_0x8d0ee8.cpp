#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008D0EE8
// Address: 0x8d0ee8 - 0x8d1038
void title_sub_008D0EE8_0x8d0ee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008D0EE8_0x8d0ee8");
#endif

    switch (ctx->pc) {
        case 0x8d0f84u: goto label_8d0f84;
        case 0x8d0f90u: goto label_8d0f90;
        case 0x8d0fa8u: goto label_8d0fa8;
        case 0x8d0fd0u: goto label_8d0fd0;
        case 0x8d1020u: goto label_8d1020;
        default: break;
    }

    ctx->pc = 0x8d0ee8u;

    // 0x8d0ee8: 0x8c830040  lw          $v1, 0x40($a0)
    ctx->pc = 0x8d0ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x8d0eec: 0x8c6201c8  lw          $v0, 0x1C8($v1)
    ctx->pc = 0x8d0eecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 456)));
    // 0x8d0ef0: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x8D0EF0u;
    {
        const bool branch_taken_0x8d0ef0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8d0ef0) {
            ctx->pc = 0x8D0EF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D0EF0u;
            // 0x8d0ef4: 0xac400028  sw          $zero, 0x28($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D0EF8u;
            goto label_8d0ef8;
        }
    }
    ctx->pc = 0x8D0EF8u;
label_8d0ef8:
    // 0x8d0ef8: 0x8c6201d8  lw          $v0, 0x1D8($v1)
    ctx->pc = 0x8d0ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 472)));
    // 0x8d0efc: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x8D0EFCu;
    {
        const bool branch_taken_0x8d0efc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8d0efc) {
            ctx->pc = 0x8D0F00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D0EFCu;
            // 0x8d0f00: 0xac400028  sw          $zero, 0x28($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D0F04u;
            goto label_8d0f04;
        }
    }
    ctx->pc = 0x8D0F04u;
label_8d0f04:
    // 0x8d0f04: 0x8c6201e8  lw          $v0, 0x1E8($v1)
    ctx->pc = 0x8d0f04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 488)));
    // 0x8d0f08: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x8D0F08u;
    {
        const bool branch_taken_0x8d0f08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8d0f08) {
            ctx->pc = 0x8D0F0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D0F08u;
            // 0x8d0f0c: 0xac400028  sw          $zero, 0x28($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D0F10u;
            goto label_8d0f10;
        }
    }
    ctx->pc = 0x8D0F10u;
label_8d0f10:
    // 0x8d0f10: 0x8c6201cc  lw          $v0, 0x1CC($v1)
    ctx->pc = 0x8d0f10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 460)));
    // 0x8d0f14: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x8D0F14u;
    {
        const bool branch_taken_0x8d0f14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8d0f14) {
            ctx->pc = 0x8D0F18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D0F14u;
            // 0x8d0f18: 0xac400028  sw          $zero, 0x28($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D0F1Cu;
            goto label_8d0f1c;
        }
    }
    ctx->pc = 0x8D0F1Cu;
label_8d0f1c:
    // 0x8d0f1c: 0x8c6201dc  lw          $v0, 0x1DC($v1)
    ctx->pc = 0x8d0f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 476)));
    // 0x8d0f20: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x8D0F20u;
    {
        const bool branch_taken_0x8d0f20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8d0f20) {
            ctx->pc = 0x8D0F24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D0F20u;
            // 0x8d0f24: 0xac400028  sw          $zero, 0x28($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D0F28u;
            goto label_8d0f28;
        }
    }
    ctx->pc = 0x8D0F28u;
label_8d0f28:
    // 0x8d0f28: 0x8c6201ec  lw          $v0, 0x1EC($v1)
    ctx->pc = 0x8d0f28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 492)));
    // 0x8d0f2c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x8D0F2Cu;
    {
        const bool branch_taken_0x8d0f2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8d0f2c) {
            ctx->pc = 0x8D0F30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D0F2Cu;
            // 0x8d0f30: 0xac400028  sw          $zero, 0x28($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D0F34u;
            goto label_8d0f34;
        }
    }
    ctx->pc = 0x8D0F34u;
label_8d0f34:
    // 0x8d0f34: 0x3e00008  jr          $ra
    ctx->pc = 0x8D0F34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D0F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0F34u;
        // 0x8d0f38: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D0F34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D0F3Cu;
    // 0x8d0f3c: 0x0  nop
    ctx->pc = 0x8d0f3cu;
    // NOP
    // 0x8d0f40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x8d0f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x8d0f44: 0x3c020fff  lui         $v0, 0xFFF
    ctx->pc = 0x8d0f44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4095 << 16));
    // 0x8d0f48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8d0f48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8d0f4c: 0xc74018  mult        $t0, $a2, $a3
    ctx->pc = 0x8d0f4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x8d0f50: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x8d0f50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x8d0f54: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x8d0f54u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x8d0f58: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x8d0f58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x8d0f5c: 0x8c830040  lw          $v1, 0x40($a0)
    ctx->pc = 0x8d0f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x8d0f60: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x8d0f60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x8d0f64: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x8d0f64u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x8d0f68: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x8d0f68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x8d0f6c: 0xac6700f4  sw          $a3, 0xF4($v1)
    ctx->pc = 0x8d0f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 244), GPR_U32(ctx, 7));
    // 0x8d0f70: 0xac6500ec  sw          $a1, 0xEC($v1)
    ctx->pc = 0x8d0f70u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 236), GPR_U32(ctx, 5));
    // 0x8d0f74: 0xac6800f8  sw          $t0, 0xF8($v1)
    ctx->pc = 0x8d0f74u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 248), GPR_U32(ctx, 8));
    // 0x8d0f78: 0xac6600f0  sw          $a2, 0xF0($v1)
    ctx->pc = 0x8d0f78u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 240), GPR_U32(ctx, 6));
    // 0x8d0f7c: 0xc2340c6  jal         func_8D0318
    ctx->pc = 0x8D0F7Cu;
    SET_GPR_U32(ctx, 31, 0x8D0F84u);
    ctx->pc = 0x8D0F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D0F7Cu;
    // 0x8d0f80: 0xac6000c4  sw          $zero, 0xC4($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 196), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D0318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D0318u, 0x8D0F7Cu, 0x8D0F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D0F84u;
label_8d0f84:
    // 0x8d0f84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8d0f84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8d0f88: 0x3e00008  jr          $ra
    ctx->pc = 0x8D0F88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D0F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0F88u;
        // 0x8d0f8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D0F88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D0F90u;
label_8d0f90:
    // 0x8d0f90: 0x8c830040  lw          $v1, 0x40($a0)
    ctx->pc = 0x8d0f90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x8d0f94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8d0f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8d0f98: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x8d0f98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8d0f9c: 0xfc650090  sd          $a1, 0x90($v1)
    ctx->pc = 0x8d0f9cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 144), GPR_U64(ctx, 5));
    // 0x8d0fa0: 0x3e00008  jr          $ra
    ctx->pc = 0x8D0FA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D0FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0FA0u;
        // 0x8d0fa4: 0xac64008c  sw          $a0, 0x8C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 140), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D0FA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D0FA8u;
label_8d0fa8:
    // 0x8d0fa8: 0x8c830040  lw          $v1, 0x40($a0)
    ctx->pc = 0x8d0fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x8d0fac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8d0facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8d0fb0: 0xfc600090  sd          $zero, 0x90($v1)
    ctx->pc = 0x8d0fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 144), GPR_U64(ctx, 0));
    // 0x8d0fb4: 0x3e00008  jr          $ra
    ctx->pc = 0x8D0FB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D0FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0FB4u;
        // 0x8d0fb8: 0xac60008c  sw          $zero, 0x8C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 140), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D0FB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D0FBCu;
    // 0x8d0fbc: 0x0  nop
    ctx->pc = 0x8d0fbcu;
    // NOP
    // 0x8d0fc0: 0x8c830040  lw          $v1, 0x40($a0)
    ctx->pc = 0x8d0fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x8d0fc4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8d0fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8d0fc8: 0x3e00008  jr          $ra
    ctx->pc = 0x8D0FC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D0FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0FC8u;
        // 0x8d0fcc: 0xac6500ec  sw          $a1, 0xEC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 236), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D0FC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D0FD0u;
label_8d0fd0:
    // 0x8d0fd0: 0x8c830040  lw          $v1, 0x40($a0)
    ctx->pc = 0x8d0fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x8d0fd4: 0x3e00008  jr          $ra
    ctx->pc = 0x8D0FD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D0FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0FD4u;
        // 0x8d0fd8: 0x8c6200e0  lw          $v0, 0xE0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 224)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D0FD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D0FDCu;
    // 0x8d0fdc: 0x0  nop
    ctx->pc = 0x8d0fdcu;
    // NOP
    // 0x8d0fe0: 0x8c830040  lw          $v1, 0x40($a0)
    ctx->pc = 0x8d0fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x8d0fe4: 0x3e00008  jr          $ra
    ctx->pc = 0x8D0FE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D0FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0FE4u;
        // 0x8d0fe8: 0x8c6200e4  lw          $v0, 0xE4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 228)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D0FE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D0FECu;
    // 0x8d0fec: 0x0  nop
    ctx->pc = 0x8d0fecu;
    // NOP
    // 0x8d0ff0: 0x8c820040  lw          $v0, 0x40($a0)
    ctx->pc = 0x8d0ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x8d0ff4: 0x3e00008  jr          $ra
    ctx->pc = 0x8D0FF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D0FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0FF4u;
        // 0x8d0ff8: 0x244200c8  addiu       $v0, $v0, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 200));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D0FF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D0FFCu;
    // 0x8d0ffc: 0x0  nop
    ctx->pc = 0x8d0ffcu;
    // NOP
    // 0x8d1000: 0x8c820040  lw          $v0, 0x40($a0)
    ctx->pc = 0x8d1000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x8d1004: 0x3e00008  jr          $ra
    ctx->pc = 0x8D1004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D1008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1004u;
        // 0x8d1008: 0x244200c8  addiu       $v0, $v0, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 200));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D1004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D100Cu;
    // 0x8d100c: 0x0  nop
    ctx->pc = 0x8d100cu;
    // NOP
    // 0x8d1010: 0x8c830040  lw          $v1, 0x40($a0)
    ctx->pc = 0x8d1010u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x8d1014: 0x8c6200fc  lw          $v0, 0xFC($v1)
    ctx->pc = 0x8d1014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 252)));
    // 0x8d1018: 0x3e00008  jr          $ra
    ctx->pc = 0x8D1018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D101Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1018u;
        // 0x8d101c: 0xac6500fc  sw          $a1, 0xFC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 252), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D1018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D1020u;
label_8d1020:
    // 0x8d1020: 0x8c860040  lw          $a2, 0x40($a0)
    ctx->pc = 0x8d1020u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x8d1024: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8d1024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8d1028: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8d1028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8d102c: 0xacc30108  sw          $v1, 0x108($a2)
    ctx->pc = 0x8d102cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 264), GPR_U32(ctx, 3));
    // 0x8d1030: 0x3e00008  jr          $ra
    ctx->pc = 0x8D1030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D1034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1030u;
        // 0x8d1034: 0xfcc50100  sd          $a1, 0x100($a2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 6), 256), GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D1030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D1038u;
}
