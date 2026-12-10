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

// Function: sub_00312700
// Address: 0x312700 - 0x312830
void sub_00312700_0x312700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00312700_0x312700");
#endif

    switch (ctx->pc) {
        case 0x31273cu: goto label_31273c;
        case 0x31279cu: goto label_31279c;
        default: break;
    }

    ctx->pc = 0x312700u;

    // 0x312700: 0x24060270  addiu       $a2, $zero, 0x270
    ctx->pc = 0x312700u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 624));
    // 0x312704: 0x3c05005d  lui         $a1, 0x5D
    ctx->pc = 0x312704u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)93 << 16));
    // 0x312708: 0xaca6b948  sw          $a2, -0x46B8($a1)
    ctx->pc = 0x312708u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x5CB948u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5CB948u, _value); } while (0);
    // 0x31270c: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x31270cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
    // 0x312710: 0x240500e4  addiu       $a1, $zero, 0xE4
    ctx->pc = 0x312710u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 228));
    // 0x312714: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x312714u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x312718: 0x2463af88  addiu       $v1, $v1, -0x5078
    ctx->pc = 0x312718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946696));
    // 0x31271c: 0x3c04005d  lui         $a0, 0x5D
    ctx->pc = 0x31271cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x312720: 0x24abffff  addiu       $t3, $a1, -0x1
    ctx->pc = 0x312720u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x312724: 0x2442af80  addiu       $v0, $v0, -0x5080
    ctx->pc = 0x312724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946688));
    // 0x312728: 0x11600015  beqz        $t3, . + 4 + (0x15 << 2)
    ctx->pc = 0x312728u;
    {
        const bool branch_taken_0x312728 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x31272Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312728u;
        // 0x31272c: 0xac83b94c  sw          $v1, -0x46B4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4294949196), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312728) {
            ctx->pc = 0x312780u;
            goto label_312780;
        }
    }
    ctx->pc = 0x312730u;
    // 0x312730: 0x3c049908  lui         $a0, 0x9908
    ctx->pc = 0x312730u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39176 << 16));
    // 0x312734: 0x3c098000  lui         $t1, 0x8000
    ctx->pc = 0x312734u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)32768 << 16));
    // 0x312738: 0x3486b0df  ori         $a2, $a0, 0xB0DF
    ctx->pc = 0x312738u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)45279);
label_31273c:
    // 0x31273c: 0x8c670004  lw          $a3, 0x4($v1)
    ctx->pc = 0x31273cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x312740: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x312740u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x312744: 0x8c6a0000  lw          $t2, 0x0($v1)
    ctx->pc = 0x312744u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x312748: 0x256bffff  addiu       $t3, $t3, -0x1
    ctx->pc = 0x312748u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x31274c: 0x8c640634  lw          $a0, 0x634($v1)
    ctx->pc = 0x31274cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1588)));
    // 0x312750: 0x7407c  dsll32      $t0, $a3, 1
    ctx->pc = 0x312750u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) << (32 + 1));
    // 0x312754: 0x30e70001  andi        $a3, $a3, 0x1
    ctx->pc = 0x312754u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x312758: 0x8407e  dsrl32      $t0, $t0, 1
    ctx->pc = 0x312758u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) >> (32 + 1));
    // 0x31275c: 0x7280a  movz        $a1, $zero, $a3
    ctx->pc = 0x31275cu;
    if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    // 0x312760: 0x1493824  and         $a3, $t2, $t1
    ctx->pc = 0x312760u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 10) & GPR_U64(ctx, 9));
    // 0x312764: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x312764u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x312768: 0x73842  srl         $a3, $a3, 1
    ctx->pc = 0x312768u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 7), 1));
    // 0x31276c: 0xe52826  xor         $a1, $a3, $a1
    ctx->pc = 0x31276cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) ^ GPR_U64(ctx, 5));
    // 0x312770: 0x852026  xor         $a0, $a0, $a1
    ctx->pc = 0x312770u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 5));
    // 0x312774: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x312774u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x312778: 0x1560fff0  bnez        $t3, . + 4 + (-0x10 << 2)
    ctx->pc = 0x312778u;
    {
        const bool branch_taken_0x312778 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x31277Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312778u;
        // 0x31277c: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312778) {
            ctx->pc = 0x31273Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31273c;
        }
    }
    ctx->pc = 0x312780u;
label_312780:
    // 0x312780: 0x2404018d  addiu       $a0, $zero, 0x18D
    ctx->pc = 0x312780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 397));
    // 0x312784: 0x248bffff  addiu       $t3, $a0, -0x1
    ctx->pc = 0x312784u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x312788: 0x11600015  beqz        $t3, . + 4 + (0x15 << 2)
    ctx->pc = 0x312788u;
    {
        const bool branch_taken_0x312788 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x312788) {
            ctx->pc = 0x3127E0u;
            goto label_3127e0;
        }
    }
    ctx->pc = 0x312790u;
    // 0x312790: 0x3c049908  lui         $a0, 0x9908
    ctx->pc = 0x312790u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39176 << 16));
    // 0x312794: 0x3c098000  lui         $t1, 0x8000
    ctx->pc = 0x312794u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)32768 << 16));
    // 0x312798: 0x3486b0df  ori         $a2, $a0, 0xB0DF
    ctx->pc = 0x312798u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)45279);
label_31279c:
    // 0x31279c: 0x8c670004  lw          $a3, 0x4($v1)
    ctx->pc = 0x31279cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x3127a0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3127a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3127a4: 0x8c6a0000  lw          $t2, 0x0($v1)
    ctx->pc = 0x3127a4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3127a8: 0x256bffff  addiu       $t3, $t3, -0x1
    ctx->pc = 0x3127a8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x3127ac: 0x8c64fc74  lw          $a0, -0x38C($v1)
    ctx->pc = 0x3127acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294966388)));
    // 0x3127b0: 0x7407c  dsll32      $t0, $a3, 1
    ctx->pc = 0x3127b0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) << (32 + 1));
    // 0x3127b4: 0x30e70001  andi        $a3, $a3, 0x1
    ctx->pc = 0x3127b4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x3127b8: 0x8407e  dsrl32      $t0, $t0, 1
    ctx->pc = 0x3127b8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) >> (32 + 1));
    // 0x3127bc: 0x7280a  movz        $a1, $zero, $a3
    ctx->pc = 0x3127bcu;
    if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    // 0x3127c0: 0x1493824  and         $a3, $t2, $t1
    ctx->pc = 0x3127c0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 10) & GPR_U64(ctx, 9));
    // 0x3127c4: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x3127c4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x3127c8: 0x73842  srl         $a3, $a3, 1
    ctx->pc = 0x3127c8u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 7), 1));
    // 0x3127cc: 0xe52826  xor         $a1, $a3, $a1
    ctx->pc = 0x3127ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) ^ GPR_U64(ctx, 5));
    // 0x3127d0: 0x852026  xor         $a0, $a0, $a1
    ctx->pc = 0x3127d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 5));
    // 0x3127d4: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x3127d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x3127d8: 0x1560fff0  bnez        $t3, . + 4 + (-0x10 << 2)
    ctx->pc = 0x3127D8u;
    {
        const bool branch_taken_0x3127d8 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x3127DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3127D8u;
        // 0x3127dc: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3127d8) {
            ctx->pc = 0x31279Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31279c;
        }
    }
    ctx->pc = 0x3127E0u;
label_3127e0:
    // 0x3127e0: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x3127e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x3127e4: 0x3c088000  lui         $t0, 0x8000
    ctx->pc = 0x3127e4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32768 << 16));
    // 0x3127e8: 0x8c690000  lw          $t1, 0x0($v1)
    ctx->pc = 0x3127e8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3127ec: 0x8c64fc74  lw          $a0, -0x38C($v1)
    ctx->pc = 0x3127ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294966388)));
    // 0x3127f0: 0x6387c  dsll32      $a3, $a2, 1
    ctx->pc = 0x3127f0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) << (32 + 1));
    // 0x3127f4: 0x3c029908  lui         $v0, 0x9908
    ctx->pc = 0x3127f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39176 << 16));
    // 0x3127f8: 0x3445b0df  ori         $a1, $v0, 0xB0DF
    ctx->pc = 0x3127f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45279);
    // 0x3127fc: 0x30c60001  andi        $a2, $a2, 0x1
    ctx->pc = 0x3127fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x312800: 0x7387e  dsrl32      $a3, $a3, 1
    ctx->pc = 0x312800u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) >> (32 + 1));
    // 0x312804: 0x1284024  and         $t0, $t1, $t0
    ctx->pc = 0x312804u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 9) & GPR_U64(ctx, 8));
    // 0x312808: 0x6280a  movz        $a1, $zero, $a2
    ctx->pc = 0x312808u;
    if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    // 0x31280c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31280cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x312810: 0x1073025  or          $a2, $t0, $a3
    ctx->pc = 0x312810u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) | GPR_U64(ctx, 7));
    // 0x312814: 0x63042  srl         $a2, $a2, 1
    ctx->pc = 0x312814u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x312818: 0xc52826  xor         $a1, $a2, $a1
    ctx->pc = 0x312818u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 5));
    // 0x31281c: 0x852026  xor         $a0, $a0, $a1
    ctx->pc = 0x31281cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 5));
    // 0x312820: 0x3e00008  jr          $ra
    ctx->pc = 0x312820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x312824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312820u;
        // 0x312824: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x312820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x312828u;
    // 0x312828: 0x0  nop
    ctx->pc = 0x312828u;
    // NOP
    // 0x31282c: 0x0  nop
    ctx->pc = 0x31282cu;
    // NOP
    ctx->pc = 0x312830u;
}
