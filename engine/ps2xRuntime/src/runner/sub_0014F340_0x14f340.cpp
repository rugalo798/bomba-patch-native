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

// Function: sub_0014F340
// Address: 0x14f340 - 0x14f3e0
void sub_0014F340_0x14f340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F340_0x14f340");
#endif

    switch (ctx->pc) {
        case 0x14f35cu: goto label_14f35c;
        case 0x14f3ccu: goto label_14f3cc;
        default: break;
    }

    ctx->pc = 0x14f340u;

    // 0x14f340: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14f340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14f344: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x14f344u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x14f348: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x14f348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x14f34c: 0x2484cf10  addiu       $a0, $a0, -0x30F0
    ctx->pc = 0x14f34cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954768));
    // 0x14f350: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14f350u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14f354: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x14F354u;
    SET_GPR_U32(ctx, 31, 0x14F35Cu);
    ctx->pc = 0x14F358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F354u;
    // 0x14f358: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x14F354u, 0x14F35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F35Cu;
label_14f35c:
    // 0x14f35c: 0x3c070200  lui         $a3, 0x200
    ctx->pc = 0x14f35cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)512 << 16));
    // 0x14f360: 0x3c0501d9  lui         $a1, 0x1D9
    ctx->pc = 0x14f360u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)473 << 16));
    // 0x14f364: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x14f364u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x14f368: 0x3c060000  lui         $a2, 0x0
    ctx->pc = 0x14f368u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)0 << 16));
    // 0x14f36c: 0x24e78000  addiu       $a3, $a3, -0x8000
    ctx->pc = 0x14f36cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294934528));
    // 0x14f370: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x14f370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x14f374: 0x24a5d800  addiu       $a1, $a1, -0x2800
    ctx->pc = 0x14f374u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957056));
    // 0x14f378: 0x24848000  addiu       $a0, $a0, -0x8000
    ctx->pc = 0x14f378u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294934528));
    // 0x14f37c: 0x14e20003  bne         $a3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14F37Cu;
    {
        const bool branch_taken_0x14f37c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x14F380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F37Cu;
        // 0x14f380: 0x24c63000  addiu       $a2, $a2, 0x3000 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f37c) {
            ctx->pc = 0x14F38Cu;
            goto label_14f38c;
        }
    }
    ctx->pc = 0x14F384u;
    // 0x14f384: 0x3c020200  lui         $v0, 0x200
    ctx->pc = 0x14f384u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)512 << 16));
    // 0x14f388: 0x443823  subu        $a3, $v0, $a0
    ctx->pc = 0x14f388u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_14f38c:
    // 0x14f38c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x14f38cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x14f390: 0x14c20002  bne         $a2, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x14F390u;
    {
        const bool branch_taken_0x14f390 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x14f390) {
            ctx->pc = 0x14F39Cu;
            goto label_14f39c;
        }
    }
    ctx->pc = 0x14F398u;
    // 0x14f398: 0xe53023  subu        $a2, $a3, $a1
    ctx->pc = 0x14f398u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
label_14f39c:
    // 0x14f39c: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x14f39cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x14f3a0: 0xa61821  addu        $v1, $a1, $a2
    ctx->pc = 0x14f3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x14f3a4: 0xac45cf10  sw          $a1, -0x30F0($v0)
    ctx->pc = 0x14f3a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4ECF10u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECF10u, _value); } while (0);
    // 0x14f3a8: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x14f3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x14f3ac: 0xac43cf14  sw          $v1, -0x30EC($v0)
    ctx->pc = 0x14f3acu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4ECF14u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECF14u, _value); } while (0);
    // 0x14f3b0: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x14f3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x14f3b4: 0xac46cf18  sw          $a2, -0x30E8($v0)
    ctx->pc = 0x14f3b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x4ECF18u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECF18u, _value); } while (0);
    // 0x14f3b8: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x14f3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x14f3bc: 0xac47cf1c  sw          $a3, -0x30E4($v0)
    ctx->pc = 0x14f3bcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x4ECF1Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECF1Cu, _value); } while (0);
    // 0x14f3c0: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x14f3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x14f3c4: 0xc04a48c  jal         func_129230
    ctx->pc = 0x14F3C4u;
    SET_GPR_U32(ctx, 31, 0x14F3CCu);
    ctx->pc = 0x14F3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F3C4u;
    // 0x14f3c8: 0xac44cf20  sw          $a0, -0x30E0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294954784), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129230u, 0x14F3C4u, 0x14F3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F3CCu;
label_14f3cc:
    // 0x14f3cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14f3ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14f3d0: 0x3e00008  jr          $ra
    ctx->pc = 0x14F3D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14F3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F3D0u;
        // 0x14f3d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14F3D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14F3D8u;
    // 0x14f3d8: 0x0  nop
    ctx->pc = 0x14f3d8u;
    // NOP
    // 0x14f3dc: 0x0  nop
    ctx->pc = 0x14f3dcu;
    // NOP
    ctx->pc = 0x14f3e0u;
}
