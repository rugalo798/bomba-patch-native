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

// Function: sub_001754C0
// Address: 0x1754c0 - 0x175568
void sub_001754C0_0x1754c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001754C0_0x1754c0");
#endif

    switch (ctx->pc) {
        case 0x1754dcu: goto label_1754dc;
        case 0x1754f0u: goto label_1754f0;
        case 0x175504u: goto label_175504;
        case 0x175518u: goto label_175518;
        case 0x17552cu: goto label_17552c;
        case 0x175538u: goto label_175538;
        default: break;
    }

    ctx->pc = 0x1754c0u;

    // 0x1754c0: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1754c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1754c4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1754c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1754c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1754c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1754cc: 0x24849578  addiu       $a0, $a0, -0x6A88
    ctx->pc = 0x1754ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940024));
    // 0x1754d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1754d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1754d4: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1754D4u;
    SET_GPR_U32(ctx, 31, 0x1754DCu);
    ctx->pc = 0x1754D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1754D4u;
    // 0x1754d8: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1754D4u, 0x1754DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1754DCu;
label_1754dc:
    // 0x1754dc: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x1754dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x1754e0: 0x24840a20  addiu       $a0, $a0, 0xA20
    ctx->pc = 0x1754e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2592));
    // 0x1754e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1754e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1754e8: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1754E8u;
    SET_GPR_U32(ctx, 31, 0x1754F0u);
    ctx->pc = 0x1754ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1754E8u;
    // 0x1754ec: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1754E8u, 0x1754F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1754F0u;
label_1754f0:
    // 0x1754f0: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x1754f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x1754f4: 0x24840a28  addiu       $a0, $a0, 0xA28
    ctx->pc = 0x1754f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2600));
    // 0x1754f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1754f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1754fc: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1754FCu;
    SET_GPR_U32(ctx, 31, 0x175504u);
    ctx->pc = 0x175500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1754FCu;
    // 0x175500: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1754FCu, 0x175504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175504u;
label_175504:
    // 0x175504: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x175504u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x175508: 0x24840a40  addiu       $a0, $a0, 0xA40
    ctx->pc = 0x175508u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2624));
    // 0x17550c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17550cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175510: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x175510u;
    SET_GPR_U32(ctx, 31, 0x175518u);
    ctx->pc = 0x175514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175510u;
    // 0x175514: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x175510u, 0x175518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175518u;
label_175518:
    // 0x175518: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x175518u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x17551c: 0x24840a48  addiu       $a0, $a0, 0xA48
    ctx->pc = 0x17551cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2632));
    // 0x175520: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x175520u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175524: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x175524u;
    SET_GPR_U32(ctx, 31, 0x17552Cu);
    ctx->pc = 0x175528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175524u;
    // 0x175528: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x175524u, 0x17552Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17552Cu;
label_17552c:
    // 0x17552c: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x17552cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x175530: 0x24639558  addiu       $v1, $v1, -0x6AA8
    ctx->pc = 0x175530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939992));
    // 0x175534: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x175534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_175538:
    // 0x175538: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x175538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x17553c: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x17553cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x175540: 0x0  nop
    ctx->pc = 0x175540u;
    // NOP
    // 0x175544: 0x0  nop
    ctx->pc = 0x175544u;
    // NOP
    // 0x175548: 0x0  nop
    ctx->pc = 0x175548u;
    // NOP
    // 0x17554c: 0x441fffa  bgez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x17554Cu;
    {
        const bool branch_taken_0x17554c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x175550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17554Cu;
        // 0x175550: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17554c) {
            ctx->pc = 0x175538u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_175538;
        }
    }
    ctx->pc = 0x175554u;
    // 0x175554: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x175554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x175558: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x175558u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x17555c: 0xac400a38  sw          $zero, 0xA38($v0)
    ctx->pc = 0x17555cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4F0A38u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0A38u, _value); } while (0);
    // 0x175560: 0x3e00008  jr          $ra
    ctx->pc = 0x175560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x175564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175560u;
        // 0x175564: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x175560u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x175568u;
}
