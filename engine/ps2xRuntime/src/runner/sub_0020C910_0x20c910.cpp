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

// Function: sub_0020C910
// Address: 0x20c910 - 0x20cc50
void sub_0020C910_0x20c910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020C910_0x20c910");
#endif

    switch (ctx->pc) {
        case 0x20c930u: goto label_20c930;
        case 0x20c96cu: goto label_20c96c;
        case 0x20c97cu: goto label_20c97c;
        case 0x20c984u: goto label_20c984;
        case 0x20c990u: goto label_20c990;
        case 0x20c9a0u: goto label_20c9a0;
        case 0x20c9bcu: goto label_20c9bc;
        case 0x20c9e8u: goto label_20c9e8;
        case 0x20ca30u: goto label_20ca30;
        case 0x20ca6cu: goto label_20ca6c;
        case 0x20cac4u: goto label_20cac4;
        case 0x20cadcu: goto label_20cadc;
        case 0x20cafcu: goto label_20cafc;
        case 0x20cb10u: goto label_20cb10;
        case 0x20cb1cu: goto label_20cb1c;
        case 0x20cb44u: goto label_20cb44;
        case 0x20cb68u: goto label_20cb68;
        case 0x20cb80u: goto label_20cb80;
        case 0x20cb90u: goto label_20cb90;
        case 0x20cbccu: goto label_20cbcc;
        case 0x20cbd4u: goto label_20cbd4;
        case 0x20cbe8u: goto label_20cbe8;
        case 0x20cbf0u: goto label_20cbf0;
        case 0x20cbf8u: goto label_20cbf8;
        case 0x20cc00u: goto label_20cc00;
        default: break;
    }

    ctx->pc = 0x20c910u;

    // 0x20c910: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x20c910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x20c914: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x20c914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x20c918: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20c918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20c91c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x20c91cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c920: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x20c920u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x20c924: 0x26050038  addiu       $a1, $s0, 0x38
    ctx->pc = 0x20c924u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
    // 0x20c928: 0xc070482  jal         func_1C1208
    ctx->pc = 0x20C928u;
    SET_GPR_U32(ctx, 31, 0x20C930u);
    ctx->pc = 0x20C92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C928u;
    // 0x20c92c: 0x24847570  addiu       $a0, $a0, 0x7570 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x20C928u, 0x20C930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C930u;
label_20c930:
    // 0x20c930: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20c930u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20c934: 0x3c080051  lui         $t0, 0x51
    ctx->pc = 0x20c934u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)81 << 16));
    // 0x20c938: 0x24427570  addiu       $v0, $v0, 0x7570
    ctx->pc = 0x20c938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30064));
    // 0x20c93c: 0x3c070051  lui         $a3, 0x51
    ctx->pc = 0x20c93cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)81 << 16));
    // 0x20c940: 0xae0200c4  sw          $v0, 0xC4($s0)
    ctx->pc = 0x20c940u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 196), GPR_U32(ctx, 2));
    // 0x20c944: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20c944u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20c948: 0x8605000e  lh          $a1, 0xE($s0)
    ctx->pc = 0x20c948u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x20c94c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20c94cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20c950: 0x8604000c  lh          $a0, 0xC($s0)
    ctx->pc = 0x20c950u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x20c954: 0x8e0600c4  lw          $a2, 0xC4($s0)
    ctx->pc = 0x20c954u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 196)));
    // 0x20c958: 0xad007c28  sw          $zero, 0x7C28($t0)
    ctx->pc = 0x20c958u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517C28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C28u, _value); } while (0);
    // 0x20c95c: 0xace47c2c  sw          $a0, 0x7C2C($a3)
    ctx->pc = 0x20c95cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x517C2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C2Cu, _value); } while (0);
    // 0x20c960: 0xac657c30  sw          $a1, 0x7C30($v1)
    ctx->pc = 0x20c960u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x517C30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C30u, _value); } while (0);
    // 0x20c964: 0xc045946  jal         func_116518
    ctx->pc = 0x20C964u;
    SET_GPR_U32(ctx, 31, 0x20C96Cu);
    ctx->pc = 0x20C968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C964u;
    // 0x20c968: 0xac467c34  sw          $a2, 0x7C34($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 31796), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116518u, 0x20C964u, 0x20C96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C96Cu;
label_20c96c:
    // 0x20c96c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20c96cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20c970: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20c970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c974: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20C974u;
    {
        const bool branch_taken_0x20c974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C974u;
        // 0x20c978: 0xac607c24  sw          $zero, 0x7C24($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 31780), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c974) {
            ctx->pc = 0x20C984u;
            goto label_20c984;
        }
    }
    ctx->pc = 0x20C97Cu;
label_20c97c:
    // 0x20c97c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x20C97Cu;
    {
        const bool branch_taken_0x20c97c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C97Cu;
        // 0x20c980: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c97c) {
            ctx->pc = 0x20C990u;
            goto label_20c990;
        }
    }
    ctx->pc = 0x20C984u;
label_20c984:
    // 0x20c984: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x20c984u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x20c988: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x20C988u;
    {
        const bool branch_taken_0x20c988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C988u;
        // 0x20c98c: 0x2404ff81  addiu       $a0, $zero, -0x7F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c988) {
            ctx->pc = 0x20C97Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c97c;
        }
    }
    ctx->pc = 0x20C990u;
label_20c990:
    // 0x20c990: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x20c990u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20c994: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20c994u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20c998: 0x3e00008  jr          $ra
    ctx->pc = 0x20C998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20C99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C998u;
        // 0x20c99c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20C998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20C9A0u;
label_20c9a0:
    // 0x20c9a0: 0x8c8700a8  lw          $a3, 0xA8($a0)
    ctx->pc = 0x20c9a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 168)));
    // 0x20c9a4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x20c9a4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c9a8: 0x8c8300ac  lw          $v1, 0xAC($a0)
    ctx->pc = 0x20c9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 172)));
    // 0x20c9ac: 0x8ce50000  lw          $a1, 0x0($a3)
    ctx->pc = 0x20c9acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x20c9b0: 0x10a30009  beq         $a1, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x20C9B0u;
    {
        const bool branch_taken_0x20c9b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x20C9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C9B0u;
        // 0x20c9b4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c9b0) {
            ctx->pc = 0x20C9D8u;
            goto label_20c9d8;
        }
    }
    ctx->pc = 0x20C9B8u;
    // 0x20c9b8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x20c9b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_20c9bc:
    // 0x20c9bc: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x20c9bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x20c9c0: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x20c9c0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x20c9c4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x20c9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20c9c8: 0x0  nop
    ctx->pc = 0x20c9c8u;
    // NOP
    // 0x20c9cc: 0x0  nop
    ctx->pc = 0x20c9ccu;
    // NOP
    // 0x20c9d0: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20C9D0u;
    {
        const bool branch_taken_0x20c9d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x20c9d0) {
            ctx->pc = 0x20C9BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c9bc;
        }
    }
    ctx->pc = 0x20C9D8u;
label_20c9d8:
    // 0x20c9d8: 0x3c030021  lui         $v1, 0x21
    ctx->pc = 0x20c9d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)33 << 16));
    // 0x20c9dc: 0x2463ccd0  addiu       $v1, $v1, -0x3330
    ctx->pc = 0x20c9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954192));
    // 0x20c9e0: 0x10a30009  beq         $a1, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x20C9E0u;
    {
        const bool branch_taken_0x20c9e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x20c9e0) {
            ctx->pc = 0x20CA08u;
            goto label_20ca08;
        }
    }
    ctx->pc = 0x20C9E8u;
label_20c9e8:
    // 0x20c9e8: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x20c9e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x20c9ec: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x20c9ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x20c9f0: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x20c9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x20c9f4: 0x0  nop
    ctx->pc = 0x20c9f4u;
    // NOP
    // 0x20c9f8: 0x0  nop
    ctx->pc = 0x20c9f8u;
    // NOP
    // 0x20c9fc: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20C9FCu;
    {
        const bool branch_taken_0x20c9fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x20c9fc) {
            ctx->pc = 0x20C9E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c9e8;
        }
    }
    ctx->pc = 0x20CA04u;
    // 0x20ca04: 0x0  nop
    ctx->pc = 0x20ca04u;
    // NOP
label_20ca08:
    // 0x20ca08: 0x8c8300b8  lw          $v1, 0xB8($a0)
    ctx->pc = 0x20ca08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 184)));
    // 0x20ca0c: 0x1091023  subu        $v0, $t0, $t1
    ctx->pc = 0x20ca0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x20ca10: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x20ca10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x20ca14: 0x3e00008  jr          $ra
    ctx->pc = 0x20CA14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20CA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CA14u;
        // 0x20ca18: 0xac8300b8  sw          $v1, 0xB8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 184), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20CA14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20CA1Cu;
    // 0x20ca1c: 0x0  nop
    ctx->pc = 0x20ca1cu;
    // NOP
    // 0x20ca20: 0x808328c  j           func_20CA30
    ctx->pc = 0x20CA20u;
    ctx->pc = 0x20CA30u;
    goto label_20ca30;
    ctx->pc = 0x20CA28u;
    // 0x20ca28: 0x0  nop
    ctx->pc = 0x20ca28u;
    // NOP
    // 0x20ca2c: 0x0  nop
    ctx->pc = 0x20ca2cu;
    // NOP
label_20ca30:
    // 0x20ca30: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x20ca30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x20ca34: 0x2407000f  addiu       $a3, $zero, 0xF
    ctx->pc = 0x20ca34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x20ca38: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x20ca38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x20ca3c: 0x27a5005c  addiu       $a1, $sp, 0x5C
    ctx->pc = 0x20ca3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x20ca40: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x20ca40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x20ca44: 0x27a60058  addiu       $a2, $sp, 0x58
    ctx->pc = 0x20ca44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x20ca48: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x20ca48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20ca4c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x20ca4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ca50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20ca50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20ca54: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x20ca54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20ca58: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20ca58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20ca5c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x20ca5cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ca60: 0x3c100021  lui         $s0, 0x21
    ctx->pc = 0x20ca60u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)33 << 16));
    // 0x20ca64: 0xc08517c  jal         func_2145F0
    ctx->pc = 0x20CA64u;
    SET_GPR_U32(ctx, 31, 0x20CA6Cu);
    ctx->pc = 0x20CA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CA64u;
    // 0x20ca68: 0x2610c8e0  addiu       $s0, $s0, -0x3720 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294953184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2145F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2145F0u, 0x20CA64u, 0x20CA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CA6Cu;
label_20ca6c:
    // 0x20ca6c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x20ca6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ca70: 0x2402ff82  addiu       $v0, $zero, -0x7E
    ctx->pc = 0x20ca70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
    // 0x20ca74: 0x1642006b  bne         $s2, $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x20CA74u;
    {
        const bool branch_taken_0x20ca74 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x20ca74) {
            ctx->pc = 0x20CC24u;
            goto label_20cc24;
        }
    }
    ctx->pc = 0x20CA7Cu;
    // 0x20ca7c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20ca7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20ca80: 0x8664000c  lh          $a0, 0xC($s3)
    ctx->pc = 0x20ca80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x20ca84: 0x8c457c04  lw          $a1, 0x7C04($v0)
    ctx->pc = 0x20ca84u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x517C04u));
    // 0x20ca88: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x20ca88u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ca8c: 0x8663000e  lh          $v1, 0xE($s3)
    ctx->pc = 0x20ca8cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 14)));
    // 0x20ca90: 0xa7a40054  sh          $a0, 0x54($sp)
    ctx->pc = 0x20ca90u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 4));
    // 0x20ca94: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x20ca94u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x20ca98: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x20CA98u;
    {
        const bool branch_taken_0x20ca98 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CA98u;
        // 0x20ca9c: 0xa7a30056  sh          $v1, 0x56($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 86), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ca98) {
            ctx->pc = 0x20CAA8u;
            goto label_20caa8;
        }
    }
    ctx->pc = 0x20CAA0u;
    // 0x20caa0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20caa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20caa4: 0x8c487c00  lw          $t0, 0x7C00($v0)
    ctx->pc = 0x20caa4u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x517C00u));
label_20caa8:
    // 0x20caa8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20caa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20caac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20caacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cab0: 0x8c427c00  lw          $v0, 0x7C00($v0)
    ctx->pc = 0x20cab0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517C00u));
    // 0x20cab4: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x20CAB4u;
    {
        const bool branch_taken_0x20cab4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CAB4u;
        // 0x20cab8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cab4) {
            ctx->pc = 0x20CB68u;
            goto label_20cb68;
        }
    }
    ctx->pc = 0x20CABCu;
    // 0x20cabc: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x20CABCu;
    {
        const bool branch_taken_0x20cabc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CABCu;
        // 0x20cac0: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cabc) {
            ctx->pc = 0x20CB68u;
            goto label_20cb68;
        }
    }
    ctx->pc = 0x20CAC4u;
label_20cac4:
    // 0x20cac4: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x20cac4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20cac8: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x20CAC8u;
    {
        const bool branch_taken_0x20cac8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20cac8) {
            ctx->pc = 0x20CB10u;
            goto label_20cb10;
        }
    }
    ctx->pc = 0x20CAD0u;
    // 0x20cad0: 0x6082a  slt         $at, $zero, $a2
    ctx->pc = 0x20cad0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x20cad4: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x20CAD4u;
    {
        const bool branch_taken_0x20cad4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CAD4u;
        // 0x20cad8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cad4) {
            ctx->pc = 0x20CB10u;
            goto label_20cb10;
        }
    }
    ctx->pc = 0x20CADCu;
label_20cadc:
    // 0x20cadc: 0x85020002  lh          $v0, 0x2($t0)
    ctx->pc = 0x20cadcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x20cae0: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x20CAE0u;
    {
        const bool branch_taken_0x20cae0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x20cae0) {
            ctx->pc = 0x20CAFCu;
            goto label_20cafc;
        }
    }
    ctx->pc = 0x20CAE8u;
    // 0x20cae8: 0x85020000  lh          $v0, 0x0($t0)
    ctx->pc = 0x20cae8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x20caec: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x20CAECu;
    {
        const bool branch_taken_0x20caec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x20caec) {
            ctx->pc = 0x20CAFCu;
            goto label_20cafc;
        }
    }
    ctx->pc = 0x20CAF4u;
    // 0x20caf4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x20CAF4u;
    {
        const bool branch_taken_0x20caf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CAF4u;
        // 0x20caf8: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20caf4) {
            ctx->pc = 0x20CB10u;
            goto label_20cb10;
        }
    }
    ctx->pc = 0x20CAFCu;
label_20cafc:
    // 0x20cafc: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x20cafcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x20cb00: 0xe6102a  slt         $v0, $a3, $a2
    ctx->pc = 0x20cb00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x20cb04: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x20CB04u;
    {
        const bool branch_taken_0x20cb04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20CB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CB04u;
        // 0x20cb08: 0x25080010  addiu       $t0, $t0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cb04) {
            ctx->pc = 0x20CADCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20cadc;
        }
    }
    ctx->pc = 0x20CB0Cu;
    // 0x20cb0c: 0x0  nop
    ctx->pc = 0x20cb0cu;
    // NOP
label_20cb10:
    // 0x20cb10: 0x8fa50058  lw          $a1, 0x58($sp)
    ctx->pc = 0x20cb10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x20cb14: 0x4a0001a  bltz        $a1, . + 4 + (0x1A << 2)
    ctx->pc = 0x20CB14u;
    {
        const bool branch_taken_0x20cb14 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x20CB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CB14u;
        // 0x20cb18: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cb14) {
            ctx->pc = 0x20CB80u;
            goto label_20cb80;
        }
    }
    ctx->pc = 0x20CB1Cu;
label_20cb1c:
    // 0x20cb1c: 0x12200041  beqz        $s1, . + 4 + (0x41 << 2)
    ctx->pc = 0x20CB1Cu;
    {
        const bool branch_taken_0x20cb1c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x20cb1c) {
            ctx->pc = 0x20CC24u;
            goto label_20cc24;
        }
    }
    ctx->pc = 0x20CB24u;
    // 0x20cb24: 0xae710020  sw          $s1, 0x20($s3)
    ctx->pc = 0x20cb24u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 17));
    // 0x20cb28: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x20cb28u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cb2c: 0x8e6600a8  lw          $a2, 0xA8($s3)
    ctx->pc = 0x20cb2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 168)));
    // 0x20cb30: 0x8e6400ac  lw          $a0, 0xAC($s3)
    ctx->pc = 0x20cb30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 172)));
    // 0x20cb34: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x20cb34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20cb38: 0x1064002f  beq         $v1, $a0, . + 4 + (0x2F << 2)
    ctx->pc = 0x20CB38u;
    {
        const bool branch_taken_0x20cb38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x20CB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CB38u;
        // 0x20cb3c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cb38) {
            ctx->pc = 0x20CBF8u;
            goto label_20cbf8;
        }
    }
    ctx->pc = 0x20CB40u;
    // 0x20cb40: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x20cb40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_20cb44:
    // 0x20cb44: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x20cb44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x20cb48: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x20cb48u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x20cb4c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x20cb4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x20cb50: 0x0  nop
    ctx->pc = 0x20cb50u;
    // NOP
    // 0x20cb54: 0x0  nop
    ctx->pc = 0x20cb54u;
    // NOP
    // 0x20cb58: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20CB58u;
    {
        const bool branch_taken_0x20cb58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x20cb58) {
            ctx->pc = 0x20CB44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20cb44;
        }
    }
    ctx->pc = 0x20CB60u;
    // 0x20cb60: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x20CB60u;
    {
        const bool branch_taken_0x20cb60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20cb60) {
            ctx->pc = 0x20CBF8u;
            goto label_20cbf8;
        }
    }
    ctx->pc = 0x20CB68u;
label_20cb68:
    // 0x20cb68: 0x87a50054  lh          $a1, 0x54($sp)
    ctx->pc = 0x20cb68u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x20cb6c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x20cb6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20cb70: 0x10a2ffe7  beq         $a1, $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x20CB70u;
    {
        const bool branch_taken_0x20cb70 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x20cb70) {
            ctx->pc = 0x20CB10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20cb10;
        }
    }
    ctx->pc = 0x20CB78u;
    // 0x20cb78: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x20CB78u;
    {
        const bool branch_taken_0x20cb78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CB78u;
        // 0x20cb7c: 0x27a30056  addiu       $v1, $sp, 0x56 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 86));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cb78) {
            ctx->pc = 0x20CAC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20cac4;
        }
    }
    ctx->pc = 0x20CB80u;
label_20cb80:
    // 0x20cb80: 0x18a00014  blez        $a1, . + 4 + (0x14 << 2)
    ctx->pc = 0x20CB80u;
    {
        const bool branch_taken_0x20cb80 = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x20CB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CB80u;
        // 0x20cb84: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cb80) {
            ctx->pc = 0x20CBD4u;
            goto label_20cbd4;
        }
    }
    ctx->pc = 0x20CB88u;
    // 0x20cb88: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x20CB88u;
    {
        const bool branch_taken_0x20cb88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CB88u;
        // 0x20cb8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cb88) {
            ctx->pc = 0x20CBD4u;
            goto label_20cbd4;
        }
    }
    ctx->pc = 0x20CB90u;
label_20cb90:
    // 0x20cb90: 0x21023  negu        $v0, $v0
    ctx->pc = 0x20cb90u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x20cb94: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x20cb94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x20cb98: 0x23080  sll         $a2, $v0, 2
    ctx->pc = 0x20cb98u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x20cb9c: 0x2463bec0  addiu       $v1, $v1, -0x4140
    ctx->pc = 0x20cb9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950592));
    // 0x20cba0: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x20cba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x20cba4: 0x2402ff83  addiu       $v0, $zero, -0x7D
    ctx->pc = 0x20cba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967171));
    // 0x20cba8: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x20cba8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20cbac: 0x1222000e  beq         $s1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x20CBACu;
    {
        const bool branch_taken_0x20cbac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x20cbac) {
            ctx->pc = 0x20CBE8u;
            goto label_20cbe8;
        }
    }
    ctx->pc = 0x20CBB4u;
    // 0x20cbb4: 0x2402ff84  addiu       $v0, $zero, -0x7C
    ctx->pc = 0x20cbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967172));
    // 0x20cbb8: 0x1222000b  beq         $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x20CBB8u;
    {
        const bool branch_taken_0x20cbb8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x20cbb8) {
            ctx->pc = 0x20CBE8u;
            goto label_20cbe8;
        }
    }
    ctx->pc = 0x20CBC0u;
    // 0x20cbc0: 0x2402ff81  addiu       $v0, $zero, -0x7F
    ctx->pc = 0x20cbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
    // 0x20cbc4: 0x12220008  beq         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x20CBC4u;
    {
        const bool branch_taken_0x20cbc4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x20cbc4) {
            ctx->pc = 0x20CBE8u;
            goto label_20cbe8;
        }
    }
    ctx->pc = 0x20CBCCu;
label_20cbcc:
    // 0x20cbcc: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x20CBCCu;
    {
        const bool branch_taken_0x20cbcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20cbcc) {
            ctx->pc = 0x20CB1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20cb1c;
        }
    }
    ctx->pc = 0x20CBD4u;
label_20cbd4:
    // 0x20cbd4: 0x28a1fff6  slti        $at, $a1, -0xA
    ctx->pc = 0x20cbd4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294967286) ? 1 : 0);
    // 0x20cbd8: 0x1020ffed  beqz        $at, . + 4 + (-0x13 << 2)
    ctx->pc = 0x20CBD8u;
    {
        const bool branch_taken_0x20cbd8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20cbd8) {
            ctx->pc = 0x20CB90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20cb90;
        }
    }
    ctx->pc = 0x20CBE0u;
    // 0x20cbe0: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x20CBE0u;
    {
        const bool branch_taken_0x20cbe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CBE0u;
        // 0x20cbe4: 0x2402fff6  addiu       $v0, $zero, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cbe0) {
            ctx->pc = 0x20CB90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20cb90;
        }
    }
    ctx->pc = 0x20CBE8u;
label_20cbe8:
    // 0x20cbe8: 0xc085234  jal         func_2148D0
    ctx->pc = 0x20CBE8u;
    SET_GPR_U32(ctx, 31, 0x20CBF0u);
    ctx->pc = 0x2148D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2148D0u, 0x20CBE8u, 0x20CBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CBF0u;
label_20cbf0:
    // 0x20cbf0: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x20CBF0u;
    {
        const bool branch_taken_0x20cbf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20cbf0) {
            ctx->pc = 0x20CBCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20cbcc;
        }
    }
    ctx->pc = 0x20CBF8u;
label_20cbf8:
    // 0x20cbf8: 0x10700009  beq         $v1, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x20CBF8u;
    {
        const bool branch_taken_0x20cbf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x20cbf8) {
            ctx->pc = 0x20CC20u;
            goto label_20cc20;
        }
    }
    ctx->pc = 0x20CC00u;
label_20cc00:
    // 0x20cc00: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x20cc00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x20cc04: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x20cc04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x20cc08: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x20cc08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20cc0c: 0x0  nop
    ctx->pc = 0x20cc0cu;
    // NOP
    // 0x20cc10: 0x0  nop
    ctx->pc = 0x20cc10u;
    // NOP
    // 0x20cc14: 0x1450fffa  bne         $v0, $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20CC14u;
    {
        const bool branch_taken_0x20cc14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x20cc14) {
            ctx->pc = 0x20CC00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20cc00;
        }
    }
    ctx->pc = 0x20CC1Cu;
    // 0x20cc1c: 0x0  nop
    ctx->pc = 0x20cc1cu;
    // NOP
label_20cc20:
    // 0x20cc20: 0xe89023  subu        $s2, $a3, $t0
    ctx->pc = 0x20cc20u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
label_20cc24:
    // 0x20cc24: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x20cc24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cc28: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x20cc28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20cc2c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x20cc2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20cc30: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20cc30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20cc34: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20cc34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20cc38: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20cc38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20cc3c: 0x3e00008  jr          $ra
    ctx->pc = 0x20CC3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20CC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CC3Cu;
        // 0x20cc40: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20CC3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20CC44u;
    // 0x20cc44: 0x0  nop
    ctx->pc = 0x20cc44u;
    // NOP
    // 0x20cc48: 0x0  nop
    ctx->pc = 0x20cc48u;
    // NOP
    // 0x20cc4c: 0x0  nop
    ctx->pc = 0x20cc4cu;
    // NOP
    ctx->pc = 0x20cc50u;
}
