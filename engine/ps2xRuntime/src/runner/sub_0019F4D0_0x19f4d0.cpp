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

// Function: sub_0019F4D0
// Address: 0x19f4d0 - 0x19f590
void sub_0019F4D0_0x19f4d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F4D0_0x19f4d0");
#endif

    switch (ctx->pc) {
        case 0x19f4e0u: goto label_19f4e0;
        case 0x19f4e8u: goto label_19f4e8;
        case 0x19f560u: goto label_19f560;
        case 0x19f584u: goto label_19f584;
        default: break;
    }

    ctx->pc = 0x19f4d0u;

    // 0x19f4d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19f4d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19f4d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19f4d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19f4d8: 0xc067c04  jal         func_19F010
    ctx->pc = 0x19F4D8u;
    SET_GPR_U32(ctx, 31, 0x19F4E0u);
    ctx->pc = 0x19F010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F010u, 0x19F4D8u, 0x19F4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F4E0u;
label_19f4e0:
    // 0x19f4e0: 0xc067b90  jal         func_19EE40
    ctx->pc = 0x19F4E0u;
    SET_GPR_U32(ctx, 31, 0x19F4E8u);
    ctx->pc = 0x19EE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EE40u, 0x19F4E0u, 0x19F4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F4E8u;
label_19f4e8:
    // 0x19f4e8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19f4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19f4ec: 0x8c42ffe0  lw          $v0, -0x20($v0)
    ctx->pc = 0x19f4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFFE0u));
    // 0x19f4f0: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x19F4F0u;
    {
        const bool branch_taken_0x19f4f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19f4f0) {
            ctx->pc = 0x19F57Cu;
            goto label_19f57c;
        }
    }
    ctx->pc = 0x19F4F8u;
    // 0x19f4f8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19f4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19f4fc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19f4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19f500: 0x8c63fe30  lw          $v1, -0x1D0($v1)
    ctx->pc = 0x19f500u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFE30u));
    // 0x19f504: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x19f504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x19f508: 0xac43fe30  sw          $v1, -0x1D0($v0)
    ctx->pc = 0x19f508u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4FFE30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFE30u, _value); } while (0);
    // 0x19f50c: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x19f50cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x19f510: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19F510u;
    {
        const bool branch_taken_0x19f510 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19f510) {
            ctx->pc = 0x19F520u;
            goto label_19f520;
        }
    }
    ctx->pc = 0x19F518u;
    // 0x19f518: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19f518u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19f51c: 0xac40fe30  sw          $zero, -0x1D0($v0)
    ctx->pc = 0x19f51cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFE30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFE30u, _value); } while (0);
label_19f520:
    // 0x19f520: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19f520u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19f524: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x19f524u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x19f528: 0x8c47fe30  lw          $a3, -0x1D0($v0)
    ctx->pc = 0x19f528u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x4FFE30u));
    // 0x19f52c: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x19f52cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x19f530: 0x24a5fe30  addiu       $a1, $a1, -0x1D0
    ctx->pc = 0x19f530u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966832));
    // 0x19f534: 0x2484fff0  addiu       $a0, $a0, -0x10
    ctx->pc = 0x19f534u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967280));
    // 0x19f538: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x19f538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x19f53c: 0x73040  sll         $a2, $a3, 1
    ctx->pc = 0x19f53cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x19f540: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19f540u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19f544: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x19f544u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x19f548: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x19f548u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x19f54c: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x19f54cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x19f550: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x19f550u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x19f554: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x19f554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x19f558: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x19f558u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x19f55c: 0xac45fe34  sw          $a1, -0x1CC($v0)
    ctx->pc = 0x19f55cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294966836), GPR_U32(ctx, 5));
label_19f560:
    // 0x19f560: 0x78820000  lq          $v0, 0x0($a0)
    ctx->pc = 0x19f560u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x19f564: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x19f564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x19f568: 0x7ca20000  sq          $v0, 0x0($a1)
    ctx->pc = 0x19f568u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 2));
    // 0x19f56c: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x19f56cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x19f570: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x19f570u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x19f574: 0x1c60fffa  bgtz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x19F574u;
    {
        const bool branch_taken_0x19f574 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x19f574) {
            ctx->pc = 0x19F560u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19f560;
        }
    }
    ctx->pc = 0x19F57Cu;
label_19f57c:
    // 0x19f57c: 0xc067b30  jal         func_19ECC0
    ctx->pc = 0x19F57Cu;
    SET_GPR_U32(ctx, 31, 0x19F584u);
    ctx->pc = 0x19ECC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19ECC0u, 0x19F57Cu, 0x19F584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F584u;
label_19f584:
    // 0x19f584: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19f584u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19f588: 0x3e00008  jr          $ra
    ctx->pc = 0x19F588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19F58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F588u;
        // 0x19f58c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F590u;
}
