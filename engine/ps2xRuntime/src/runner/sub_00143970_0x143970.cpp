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

// Function: sub_00143970
// Address: 0x143970 - 0x143a20
void sub_00143970_0x143970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00143970_0x143970");
#endif

    switch (ctx->pc) {
        case 0x143970u: goto label_143970;
        case 0x143974u: goto label_143974;
        case 0x143978u: goto label_143978;
        case 0x14397cu: goto label_14397c;
        case 0x143980u: goto label_143980;
        case 0x143984u: goto label_143984;
        case 0x143988u: goto label_143988;
        case 0x14398cu: goto label_14398c;
        case 0x143990u: goto label_143990;
        case 0x143994u: goto label_143994;
        case 0x143998u: goto label_143998;
        case 0x14399cu: goto label_14399c;
        case 0x1439a0u: goto label_1439a0;
        case 0x1439a4u: goto label_1439a4;
        case 0x1439a8u: goto label_1439a8;
        case 0x1439acu: goto label_1439ac;
        case 0x1439b0u: goto label_1439b0;
        case 0x1439b4u: goto label_1439b4;
        case 0x1439b8u: goto label_1439b8;
        case 0x1439bcu: goto label_1439bc;
        case 0x1439c0u: goto label_1439c0;
        case 0x1439c4u: goto label_1439c4;
        case 0x1439c8u: goto label_1439c8;
        case 0x1439ccu: goto label_1439cc;
        case 0x1439d0u: goto label_1439d0;
        case 0x1439d4u: goto label_1439d4;
        case 0x1439d8u: goto label_1439d8;
        case 0x1439dcu: goto label_1439dc;
        case 0x1439e0u: goto label_1439e0;
        case 0x1439e4u: goto label_1439e4;
        case 0x1439e8u: goto label_1439e8;
        case 0x1439ecu: goto label_1439ec;
        case 0x1439f0u: goto label_1439f0;
        case 0x1439f4u: goto label_1439f4;
        case 0x1439f8u: goto label_1439f8;
        case 0x1439fcu: goto label_1439fc;
        case 0x143a00u: goto label_143a00;
        case 0x143a04u: goto label_143a04;
        case 0x143a08u: goto label_143a08;
        case 0x143a0cu: goto label_143a0c;
        case 0x143a10u: goto label_143a10;
        case 0x143a14u: goto label_143a14;
        case 0x143a18u: goto label_143a18;
        case 0x143a1cu: goto label_143a1c;
        default: break;
    }

    ctx->pc = 0x143970u;

label_143970:
    // 0x143970: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x143970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_143974:
    // 0x143974: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x143974u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
label_143978:
    // 0x143978: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x143978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_14397c:
    // 0x14397c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14397cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_143980:
    // 0x143980: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x143980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_143984:
    // 0x143984: 0x8c71a810  lw          $s1, -0x57F0($v1)
    ctx->pc = 0x143984u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944784)));
label_143988:
    // 0x143988: 0x1220001d  beqz        $s1, . + 4 + (0x1D << 2)
label_14398c:
    if (ctx->pc == 0x14398Cu) {
        ctx->pc = 0x143990u;
        goto label_143990;
    }
    ctx->pc = 0x143988u;
    {
        const bool branch_taken_0x143988 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x143988) {
            ctx->pc = 0x143A00u;
            goto label_143a00;
        }
    }
    ctx->pc = 0x143990u;
label_143990:
    // 0x143990: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x143990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_143994:
    // 0x143994: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_143998:
    if (ctx->pc == 0x143998u) {
        ctx->pc = 0x143998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143994u;
        // 0x143998: 0x8e300000  lw          $s0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14399Cu;
        goto label_14399c;
    }
    ctx->pc = 0x143994u;
    {
        const bool branch_taken_0x143994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x143998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143994u;
        // 0x143998: 0x8e300000  lw          $s0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143994) {
            ctx->pc = 0x1439B0u;
            goto label_1439b0;
        }
    }
    ctx->pc = 0x14399Cu;
label_14399c:
    // 0x14399c: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x14399cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_1439a0:
    // 0x1439a0: 0x8e260010  lw          $a2, 0x10($s1)
    ctx->pc = 0x1439a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_1439a4:
    // 0x1439a4: 0x40f809  jalr        $v0
label_1439a8:
    if (ctx->pc == 0x1439A8u) {
        ctx->pc = 0x1439A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1439A4u;
        // 0x1439a8: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1439ACu;
        goto label_1439ac;
    }
    ctx->pc = 0x1439A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1439ACu);
        ctx->pc = 0x1439A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1439A4u;
        // 0x1439a8: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1439A4u, 0x1439ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1439ACu;
label_1439ac:
    // 0x1439ac: 0x0  nop
    ctx->pc = 0x1439acu;
    // NOP
label_1439b0:
    // 0x1439b0: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x1439b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_1439b4:
    // 0x1439b4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_1439b8:
    if (ctx->pc == 0x1439B8u) {
        ctx->pc = 0x1439BCu;
        goto label_1439bc;
    }
    ctx->pc = 0x1439B4u;
    {
        const bool branch_taken_0x1439b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1439b4) {
            ctx->pc = 0x1439C8u;
            goto label_1439c8;
        }
    }
    ctx->pc = 0x1439BCu;
label_1439bc:
    // 0x1439bc: 0xc049398  jal         func_124E60
label_1439c0:
    if (ctx->pc == 0x1439C0u) {
        ctx->pc = 0x1439C4u;
        goto label_1439c4;
    }
    ctx->pc = 0x1439BCu;
    SET_GPR_U32(ctx, 31, 0x1439C4u);
    ctx->pc = 0x124E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124E60u, 0x1439BCu, 0x1439C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1439C4u;
label_1439c4:
    // 0x1439c4: 0x0  nop
    ctx->pc = 0x1439c4u;
    // NOP
label_1439c8:
    // 0x1439c8: 0xc049398  jal         func_124E60
label_1439cc:
    if (ctx->pc == 0x1439CCu) {
        ctx->pc = 0x1439CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1439C8u;
        // 0x1439cc: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1439D0u;
        goto label_1439d0;
    }
    ctx->pc = 0x1439C8u;
    SET_GPR_U32(ctx, 31, 0x1439D0u);
    ctx->pc = 0x1439CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1439C8u;
    // 0x1439cc: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124E60u, 0x1439C8u, 0x1439D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1439D0u;
label_1439d0:
    // 0x1439d0: 0xc049398  jal         func_124E60
label_1439d4:
    if (ctx->pc == 0x1439D4u) {
        ctx->pc = 0x1439D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1439D0u;
        // 0x1439d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1439D8u;
        goto label_1439d8;
    }
    ctx->pc = 0x1439D0u;
    SET_GPR_U32(ctx, 31, 0x1439D8u);
    ctx->pc = 0x1439D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1439D0u;
    // 0x1439d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124E60u, 0x1439D0u, 0x1439D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1439D8u;
label_1439d8:
    // 0x1439d8: 0x1600ffed  bnez        $s0, . + 4 + (-0x13 << 2)
label_1439dc:
    if (ctx->pc == 0x1439DCu) {
        ctx->pc = 0x1439DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1439D8u;
        // 0x1439dc: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1439E0u;
        goto label_1439e0;
    }
    ctx->pc = 0x1439D8u;
    {
        const bool branch_taken_0x1439d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1439DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1439D8u;
        // 0x1439dc: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1439d8) {
            ctx->pc = 0x143990u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_143990;
        }
    }
    ctx->pc = 0x1439E0u;
label_1439e0:
    // 0x1439e0: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x1439e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
label_1439e4:
    // 0x1439e4: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x1439e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
label_1439e8:
    // 0x1439e8: 0xac80a810  sw          $zero, -0x57F0($a0)
    ctx->pc = 0x1439e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294944784), GPR_U32(ctx, 0));
label_1439ec:
    // 0x1439ec: 0xac60a814  sw          $zero, -0x57EC($v1)
    ctx->pc = 0x1439ecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294944788), GPR_U32(ctx, 0));
label_1439f0:
    // 0x1439f0: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x1439f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
label_1439f4:
    // 0x1439f4: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x1439f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
label_1439f8:
    // 0x1439f8: 0xa080a818  sb          $zero, -0x57E8($a0)
    ctx->pc = 0x1439f8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4294944792), (uint8_t)GPR_U32(ctx, 0));
label_1439fc:
    // 0x1439fc: 0xa060a819  sb          $zero, -0x57E7($v1)
    ctx->pc = 0x1439fcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4294944793), (uint8_t)GPR_U32(ctx, 0));
label_143a00:
    // 0x143a00: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x143a00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_143a04:
    // 0x143a04: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x143a04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_143a08:
    // 0x143a08: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x143a08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_143a0c:
    // 0x143a0c: 0x3e00008  jr          $ra
label_143a10:
    if (ctx->pc == 0x143A10u) {
        ctx->pc = 0x143A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143A0Cu;
        // 0x143a10: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x143A14u;
        goto label_143a14;
    }
    ctx->pc = 0x143A0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x143A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143A0Cu;
        // 0x143a10: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x143A0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x143A14u;
label_143a14:
    // 0x143a14: 0x0  nop
    ctx->pc = 0x143a14u;
    // NOP
label_143a18:
    // 0x143a18: 0x0  nop
    ctx->pc = 0x143a18u;
    // NOP
label_143a1c:
    // 0x143a1c: 0x0  nop
    ctx->pc = 0x143a1cu;
    // NOP
    ctx->pc = 0x143a20u;
}
