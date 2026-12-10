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

// Function: sub_00174230
// Address: 0x174230 - 0x1742e8
void sub_00174230_0x174230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00174230_0x174230");
#endif

    switch (ctx->pc) {
        case 0x17426cu: goto label_17426c;
        case 0x174280u: goto label_174280;
        case 0x1742c8u: goto label_1742c8;
        default: break;
    }

    ctx->pc = 0x174230u;

    // 0x174230: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x174230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x174234: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x174234u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x174238: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x174238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x17423c: 0x3c10004f  lui         $s0, 0x4F
    ctx->pc = 0x17423cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)79 << 16));
    // 0x174240: 0x24420580  addiu       $v0, $v0, 0x580
    ctx->pc = 0x174240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1408));
    // 0x174244: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x174244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x174248: 0x26100680  addiu       $s0, $s0, 0x680
    ctx->pc = 0x174248u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1664));
    // 0x17424c: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x17424cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4F0580u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0580u, _value); } while (0);
    // 0x174250: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x174250u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4F0584u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0584u, _value); } while (0);
    // 0x174254: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x174254u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174258: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x174258u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17425c: 0x24040029  addiu       $a0, $zero, 0x29
    ctx->pc = 0x17425cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x174260: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x174260u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x174264: 0xc05a70a  jal         func_169C28
    ctx->pc = 0x174264u;
    SET_GPR_U32(ctx, 31, 0x17426Cu);
    ctx->pc = 0x174268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174264u;
    // 0x174268: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169C28u, 0x174264u, 0x17426Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17426Cu;
label_17426c:
    // 0x17426c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x17426cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x174270: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x174270u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x174274: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x174274u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x174278: 0x3e00008  jr          $ra
    ctx->pc = 0x174278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17427Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174278u;
        // 0x17427c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x174280u;
label_174280:
    // 0x174280: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x174280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x174284: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x174284u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x174288: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x174288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x17428c: 0x3c10004f  lui         $s0, 0x4F
    ctx->pc = 0x17428cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)79 << 16));
    // 0x174290: 0x24420580  addiu       $v0, $v0, 0x580
    ctx->pc = 0x174290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1408));
    // 0x174294: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x174294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x174298: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x174298u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x17429c: 0x26100680  addiu       $s0, $s0, 0x680
    ctx->pc = 0x17429cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1664));
    // 0x1742a0: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x1742a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4F0580u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0580u, _value); } while (0);
    // 0x1742a4: 0x2404002a  addiu       $a0, $zero, 0x2A
    ctx->pc = 0x1742a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x1742a8: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x1742a8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4F0584u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0584u, _value); } while (0);
    // 0x1742ac: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1742acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1742b0: 0xac460008  sw          $a2, 0x8($v0)
    ctx->pc = 0x1742b0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x4F0588u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0588u, _value); } while (0);
    // 0x1742b4: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x1742b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1742b8: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x1742b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1742bc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1742bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1742c0: 0xc05a70a  jal         func_169C28
    ctx->pc = 0x1742C0u;
    SET_GPR_U32(ctx, 31, 0x1742C8u);
    ctx->pc = 0x1742C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1742C0u;
    // 0x1742c4: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169C28u, 0x1742C0u, 0x1742C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1742C8u;
label_1742c8:
    // 0x1742c8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x1742c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1742cc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1742ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1742d0: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x1742d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x1742d4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1742d4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1742d8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1742d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1742dc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1742dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1742e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1742E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1742E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1742E0u;
        // 0x1742e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1742E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1742E8u;
}
