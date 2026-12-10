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

// Function: sub_001501B8
// Address: 0x1501b8 - 0x150378
void sub_001501B8_0x1501b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001501B8_0x1501b8");
#endif

    switch (ctx->pc) {
        case 0x1501fcu: goto label_1501fc;
        case 0x150210u: goto label_150210;
        case 0x150228u: goto label_150228;
        case 0x15026cu: goto label_15026c;
        case 0x150280u: goto label_150280;
        case 0x150298u: goto label_150298;
        case 0x1502d8u: goto label_1502d8;
        case 0x1502e0u: goto label_1502e0;
        case 0x1502e4u: goto label_1502e4;
        case 0x150320u: goto label_150320;
        default: break;
    }

    ctx->pc = 0x1501b8u;

    // 0x1501b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1501b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1501bc: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x1501bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x1501c0: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1501c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1501c4: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x1501c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x1501c8: 0x2450d240  addiu       $s0, $v0, -0x2DC0
    ctx->pc = 0x1501c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955584));
    // 0x1501cc: 0xac44d240  sw          $a0, -0x2DC0($v0)
    ctx->pc = 0x1501ccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4ED240u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ED240u, _value); } while (0);
    // 0x1501d0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1501d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1501d4: 0x2464d200  addiu       $a0, $v1, -0x2E00
    ctx->pc = 0x1501d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955520));
    // 0x1501d8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1501d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1501dc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1501dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1501e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1501e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1501e4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1501e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1501e8: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x1501e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1501ec: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x1501ecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1501f0: 0x240a0080  addiu       $t2, $zero, 0x80
    ctx->pc = 0x1501f0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1501f4: 0xc0424aa  jal         func_1092A8
    ctx->pc = 0x1501F4u;
    SET_GPR_U32(ctx, 31, 0x1501FCu);
    ctx->pc = 0x1501F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1501F4u;
    // 0x1501f8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1092A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1092A8u, 0x1501F4u, 0x1501FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1501FCu;
label_1501fc:
    // 0x1501fc: 0x4430005  bgezl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1501FCu;
    {
        const bool branch_taken_0x1501fc = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1501fc) {
            ctx->pc = 0x150200u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1501FCu;
            // 0x150200: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x150214u;
            goto label_150214;
        }
    }
    ctx->pc = 0x150204u;
    // 0x150204: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x150204u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x150208: 0xc054004  jal         func_150010
    ctx->pc = 0x150208u;
    SET_GPR_U32(ctx, 31, 0x150210u);
    ctx->pc = 0x15020Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150208u;
    // 0x15020c: 0x24849428  addiu       $a0, $a0, -0x6BD8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150010u, 0x150208u, 0x150210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150210u;
label_150210:
    // 0x150210: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x150210u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_150214:
    // 0x150214: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x150214u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x150218: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x150218u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15021c: 0x3e00008  jr          $ra
    ctx->pc = 0x15021Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x150220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15021Cu;
        // 0x150220: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15021Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x150224u;
    // 0x150224: 0x0  nop
    ctx->pc = 0x150224u;
    // NOP
label_150228:
    // 0x150228: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x150228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15022c: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x15022cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x150230: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x150230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x150234: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x150234u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x150238: 0x2450d240  addiu       $s0, $v0, -0x2DC0
    ctx->pc = 0x150238u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955584));
    // 0x15023c: 0xac44d240  sw          $a0, -0x2DC0($v0)
    ctx->pc = 0x15023cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4ED240u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ED240u, _value); } while (0);
    // 0x150240: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x150240u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x150244: 0x2464d200  addiu       $a0, $v1, -0x2E00
    ctx->pc = 0x150244u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955520));
    // 0x150248: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x150248u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x15024c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x15024cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x150250: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x150250u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150254: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x150254u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150258: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x150258u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x15025c: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x15025cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150260: 0x240a0080  addiu       $t2, $zero, 0x80
    ctx->pc = 0x150260u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x150264: 0xc0424aa  jal         func_1092A8
    ctx->pc = 0x150264u;
    SET_GPR_U32(ctx, 31, 0x15026Cu);
    ctx->pc = 0x150268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150264u;
    // 0x150268: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1092A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1092A8u, 0x150264u, 0x15026Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15026Cu;
label_15026c:
    // 0x15026c: 0x4430005  bgezl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x15026Cu;
    {
        const bool branch_taken_0x15026c = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x15026c) {
            ctx->pc = 0x150270u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15026Cu;
            // 0x150270: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x150284u;
            goto label_150284;
        }
    }
    ctx->pc = 0x150274u;
    // 0x150274: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x150274u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x150278: 0xc054004  jal         func_150010
    ctx->pc = 0x150278u;
    SET_GPR_U32(ctx, 31, 0x150280u);
    ctx->pc = 0x15027Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150278u;
    // 0x15027c: 0x24849448  addiu       $a0, $a0, -0x6BB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150010u, 0x150278u, 0x150280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150280u;
label_150280:
    // 0x150280: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x150280u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_150284:
    // 0x150284: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x150284u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x150288: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x150288u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15028c: 0x3e00008  jr          $ra
    ctx->pc = 0x15028Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x150290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15028Cu;
        // 0x150290: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15028Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x150294u;
    // 0x150294: 0x0  nop
    ctx->pc = 0x150294u;
    // NOP
label_150298:
    // 0x150298: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x150298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x15029c: 0xffb00080  sd          $s0, 0x80($sp)
    ctx->pc = 0x15029cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 16));
    // 0x1502a0: 0x3c10004f  lui         $s0, 0x4F
    ctx->pc = 0x1502a0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)79 << 16));
    // 0x1502a4: 0xffb400c0  sd          $s4, 0xC0($sp)
    ctx->pc = 0x1502a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 20));
    // 0x1502a8: 0x2610d2c0  addiu       $s0, $s0, -0x2D40
    ctx->pc = 0x1502a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294955712));
    // 0x1502ac: 0xffb300b0  sd          $s3, 0xB0($sp)
    ctx->pc = 0x1502acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 19));
    // 0x1502b0: 0xffb10090  sd          $s1, 0x90($sp)
    ctx->pc = 0x1502b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 17));
    // 0x1502b4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1502b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1502b8: 0xffb200a0  sd          $s2, 0xA0($sp)
    ctx->pc = 0x1502b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 18));
    // 0x1502bc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1502bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1502c0: 0x26130080  addiu       $s3, $s0, 0x80
    ctx->pc = 0x1502c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    // 0x1502c4: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x1502c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x1502c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1502c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1502cc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1502ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1502d0: 0xc041716  jal         func_105C58
    ctx->pc = 0x1502D0u;
    SET_GPR_U32(ctx, 31, 0x1502D8u);
    ctx->pc = 0x1502D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1502D0u;
    // 0x1502d4: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105C58u, 0x1502D0u, 0x1502D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1502D8u;
label_1502d8:
    // 0x1502d8: 0xc043d08  jal         func_10F420
    ctx->pc = 0x1502D8u;
    SET_GPR_U32(ctx, 31, 0x1502E0u);
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x1502D8u, 0x1502E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1502E0u;
label_1502e0:
    // 0x1502e0: 0x3a0102d  daddu       $v0, $sp, $zero
    ctx->pc = 0x1502e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1502e4:
    // 0x1502e4: 0xde030000  ld          $v1, 0x0($s0)
    ctx->pc = 0x1502e4u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1502e8: 0xde040008  ld          $a0, 0x8($s0)
    ctx->pc = 0x1502e8u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1502ec: 0xde050010  ld          $a1, 0x10($s0)
    ctx->pc = 0x1502ecu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1502f0: 0xde060018  ld          $a2, 0x18($s0)
    ctx->pc = 0x1502f0u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1502f4: 0xfc430000  sd          $v1, 0x0($v0)
    ctx->pc = 0x1502f4u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 3));
    // 0x1502f8: 0xfc440008  sd          $a0, 0x8($v0)
    ctx->pc = 0x1502f8u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 4));
    // 0x1502fc: 0xfc450010  sd          $a1, 0x10($v0)
    ctx->pc = 0x1502fcu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 5));
    // 0x150300: 0xfc460018  sd          $a2, 0x18($v0)
    ctx->pc = 0x150300u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 24), GPR_U64(ctx, 6));
    // 0x150304: 0x26100020  addiu       $s0, $s0, 0x20
    ctx->pc = 0x150304u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x150308: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x150308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x15030c: 0x0  nop
    ctx->pc = 0x15030cu;
    // NOP
    // 0x150310: 0x1613fff4  bne         $s0, $s3, . + 4 + (-0xC << 2)
    ctx->pc = 0x150310u;
    {
        const bool branch_taken_0x150310 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 19));
        if (branch_taken_0x150310) {
            ctx->pc = 0x1502E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1502e4;
        }
    }
    ctx->pc = 0x150318u;
    // 0x150318: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x150318u;
    SET_GPR_U32(ctx, 31, 0x150320u);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x150318u, 0x150320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150320u;
label_150320:
    // 0x150320: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x150320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x150324: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x150324u;
    {
        const bool branch_taken_0x150324 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x150328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150324u;
        // 0x150328: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150324) {
            ctx->pc = 0x150358u;
            goto label_150358;
        }
    }
    ctx->pc = 0x15032Cu;
    // 0x15032c: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x15032Cu;
    {
        const bool branch_taken_0x15032c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x150330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15032Cu;
        // 0x150330: 0x141080  sll         $v0, $s4, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15032c) {
            ctx->pc = 0x150340u;
            goto label_150340;
        }
    }
    ctx->pc = 0x150334u;
    // 0x150334: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x150334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x150338: 0x8c640018  lw          $a0, 0x18($v1)
    ctx->pc = 0x150338u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x15033c: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x15033cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
label_150340:
    // 0x150340: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x150340u;
    {
        const bool branch_taken_0x150340 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x150344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150340u;
        // 0x150344: 0x141080  sll         $v0, $s4, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150340) {
            ctx->pc = 0x150354u;
            goto label_150354;
        }
    }
    ctx->pc = 0x150348u;
    // 0x150348: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x150348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x15034c: 0x8c640028  lw          $a0, 0x28($v1)
    ctx->pc = 0x15034cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x150350: 0xae440000  sw          $a0, 0x0($s2)
    ctx->pc = 0x150350u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 4));
label_150354:
    // 0x150354: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_150358:
    // 0x150358: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x150358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x15035c: 0xdfb400c0  ld          $s4, 0xC0($sp)
    ctx->pc = 0x15035cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x150360: 0xdfb300b0  ld          $s3, 0xB0($sp)
    ctx->pc = 0x150360u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x150364: 0xdfb200a0  ld          $s2, 0xA0($sp)
    ctx->pc = 0x150364u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x150368: 0xdfb10090  ld          $s1, 0x90($sp)
    ctx->pc = 0x150368u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x15036c: 0xdfb00080  ld          $s0, 0x80($sp)
    ctx->pc = 0x15036cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x150370: 0x3e00008  jr          $ra
    ctx->pc = 0x150370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x150374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150370u;
        // 0x150374: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x150370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x150378u;
}
