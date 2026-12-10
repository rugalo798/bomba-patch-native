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

// Function: sub_00174050
// Address: 0x174050 - 0x174230
void sub_00174050_0x174050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00174050_0x174050");
#endif

    switch (ctx->pc) {
        case 0x174080u: goto label_174080;
        case 0x1740b4u: goto label_1740b4;
        case 0x1740f0u: goto label_1740f0;
        case 0x174120u: goto label_174120;
        case 0x174168u: goto label_174168;
        default: break;
    }

    ctx->pc = 0x174050u;

    // 0x174050: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x174050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x174054: 0x3c05004f  lui         $a1, 0x4F
    ctx->pc = 0x174054u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)79 << 16));
    // 0x174058: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x174058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17405c: 0x24a50580  addiu       $a1, $a1, 0x580
    ctx->pc = 0x17405cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1408));
    // 0x174060: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x174060u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4F0580u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0580u, _value); } while (0);
    // 0x174064: 0x24040023  addiu       $a0, $zero, 0x23
    ctx->pc = 0x174064u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x174068: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x174068u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17406c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x17406cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x174070: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x174070u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174074: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x174074u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174078: 0x805a70a  j           func_169C28
    ctx->pc = 0x174078u;
    ctx->pc = 0x17407Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174078u;
    // 0x17407c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169C28u;
    sub_00169C28_0x169c28(rdram, ctx, runtime); return;
    ctx->pc = 0x174080u;
label_174080:
    // 0x174080: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x174080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x174084: 0x3c05004f  lui         $a1, 0x4F
    ctx->pc = 0x174084u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)79 << 16));
    // 0x174088: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x174088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x17408c: 0x3c10004f  lui         $s0, 0x4F
    ctx->pc = 0x17408cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)79 << 16));
    // 0x174090: 0x24a50580  addiu       $a1, $a1, 0x580
    ctx->pc = 0x174090u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1408));
    // 0x174094: 0x26100680  addiu       $s0, $s0, 0x680
    ctx->pc = 0x174094u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1664));
    // 0x174098: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x174098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x17409c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x17409cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1740a0: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x1740a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4F0580u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0580u, _value); } while (0);
    // 0x1740a4: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x1740a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x1740a8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1740a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1740ac: 0xc05a70a  jal         func_169C28
    ctx->pc = 0x1740ACu;
    SET_GPR_U32(ctx, 31, 0x1740B4u);
    ctx->pc = 0x1740B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1740ACu;
    // 0x1740b0: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169C28u, 0x1740ACu, 0x1740B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1740B4u;
label_1740b4:
    // 0x1740b4: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x1740b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x1740b8: 0x8e07000c  lw          $a3, 0xC($s0)
    ctx->pc = 0x1740b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1740bc: 0x24630540  addiu       $v1, $v1, 0x540
    ctx->pc = 0x1740bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1344));
    // 0x1740c0: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x1740c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1740c4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1740c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1740c8: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1740c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1740cc: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x1740ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1740d0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1740d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1740d4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1740d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1740d8: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x1740d8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x4F0540u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0540u, _value); } while (0);
    // 0x1740dc: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x1740dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4F0544u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0544u, _value); } while (0);
    // 0x1740e0: 0xac650008  sw          $a1, 0x8($v1)
    ctx->pc = 0x1740e0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4F0548u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0548u, _value); } while (0);
    // 0x1740e4: 0xac67000c  sw          $a3, 0xC($v1)
    ctx->pc = 0x1740e4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x4F054Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F054Cu, _value); } while (0);
    // 0x1740e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1740E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1740ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1740E8u;
        // 0x1740ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1740E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1740F0u;
label_1740f0:
    // 0x1740f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1740f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1740f4: 0x3c05004f  lui         $a1, 0x4F
    ctx->pc = 0x1740f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)79 << 16));
    // 0x1740f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1740f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1740fc: 0x24a50580  addiu       $a1, $a1, 0x580
    ctx->pc = 0x1740fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1408));
    // 0x174100: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x174100u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4F0580u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0580u, _value); } while (0);
    // 0x174104: 0x24040025  addiu       $a0, $zero, 0x25
    ctx->pc = 0x174104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x174108: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x174108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17410c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x17410cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x174110: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x174110u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174114: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x174114u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174118: 0x805a70a  j           func_169C28
    ctx->pc = 0x174118u;
    ctx->pc = 0x17411Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174118u;
    // 0x17411c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169C28u;
    sub_00169C28_0x169c28(rdram, ctx, runtime); return;
    ctx->pc = 0x174120u;
label_174120:
    // 0x174120: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x174120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x174124: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x174124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x174128: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x174128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x17412c: 0x3c10004f  lui         $s0, 0x4F
    ctx->pc = 0x17412cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)79 << 16));
    // 0x174130: 0x24420580  addiu       $v0, $v0, 0x580
    ctx->pc = 0x174130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1408));
    // 0x174134: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x174134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x174138: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x174138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x17413c: 0x26100680  addiu       $s0, $s0, 0x680
    ctx->pc = 0x17413cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1664));
    // 0x174140: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x174140u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4F0580u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0580u, _value); } while (0);
    // 0x174144: 0x24040026  addiu       $a0, $zero, 0x26
    ctx->pc = 0x174144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x174148: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x174148u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4F0584u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0584u, _value); } while (0);
    // 0x17414c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x17414cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174150: 0xac460008  sw          $a2, 0x8($v0)
    ctx->pc = 0x174150u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x4F0588u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0588u, _value); } while (0);
    // 0x174154: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x174154u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x174158: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x174158u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17415c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x17415cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174160: 0xc05a70a  jal         func_169C28
    ctx->pc = 0x174160u;
    SET_GPR_U32(ctx, 31, 0x174168u);
    ctx->pc = 0x174164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174160u;
    // 0x174164: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169C28u, 0x174160u, 0x174168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174168u;
label_174168:
    // 0x174168: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x174168u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x17416c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x17416cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x174170: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x174170u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x174174: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x174174u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x174178: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x174178u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17417c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x17417cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x174180: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x174180u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x174184: 0x3e00008  jr          $ra
    ctx->pc = 0x174184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x174188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174184u;
        // 0x174188: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17418Cu;
    // 0x17418c: 0x0  nop
    ctx->pc = 0x17418cu;
    // NOP
    // 0x174190: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x174190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x174194: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x174194u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174198: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x174198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17419c: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x17419cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x1741a0: 0x24420580  addiu       $v0, $v0, 0x580
    ctx->pc = 0x1741a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1408));
    // 0x1741a4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1741a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1741a8: 0x8d230000  lw          $v1, 0x0($t1)
    ctx->pc = 0x1741a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1741ac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1741acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1741b0: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x1741b0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4F0580u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0580u, _value); } while (0);
    // 0x1741b4: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x1741b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x1741b8: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x1741b8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4F0584u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0584u, _value); } while (0);
    // 0x1741bc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1741bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1741c0: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x1741c0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4F0588u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0588u, _value); } while (0);
    // 0x1741c4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1741c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1741c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1741c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1741cc: 0x8d230004  lw          $v1, 0x4($t1)
    ctx->pc = 0x1741ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x1741d0: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x1741d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4F058Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F058Cu, _value); } while (0);
    // 0x1741d4: 0x805a70a  j           func_169C28
    ctx->pc = 0x1741D4u;
    ctx->pc = 0x1741D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1741D4u;
    // 0x1741d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169C28u;
    sub_00169C28_0x169c28(rdram, ctx, runtime); return;
    ctx->pc = 0x1741DCu;
    // 0x1741dc: 0x0  nop
    ctx->pc = 0x1741dcu;
    // NOP
    // 0x1741e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1741e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1741e4: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x1741e4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1741e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1741e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1741ec: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x1741ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x1741f0: 0x24420580  addiu       $v0, $v0, 0x580
    ctx->pc = 0x1741f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1408));
    // 0x1741f4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1741f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1741f8: 0x8d230000  lw          $v1, 0x0($t1)
    ctx->pc = 0x1741f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1741fc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1741fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174200: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x174200u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4F0580u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0580u, _value); } while (0);
    // 0x174204: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x174204u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x174208: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x174208u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4F0584u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0584u, _value); } while (0);
    // 0x17420c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x17420cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174210: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x174210u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4F0588u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0588u, _value); } while (0);
    // 0x174214: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x174214u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174218: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x174218u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17421c: 0x8d230004  lw          $v1, 0x4($t1)
    ctx->pc = 0x17421cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x174220: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x174220u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4F058Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F058Cu, _value); } while (0);
    // 0x174224: 0x805a70a  j           func_169C28
    ctx->pc = 0x174224u;
    ctx->pc = 0x174228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174224u;
    // 0x174228: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169C28u;
    sub_00169C28_0x169c28(rdram, ctx, runtime); return;
    ctx->pc = 0x17422Cu;
    // 0x17422c: 0x0  nop
    ctx->pc = 0x17422cu;
    // NOP
    ctx->pc = 0x174230u;
}
