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

// Function: title_sub_008CF230
// Address: 0x8cf230 - 0x8cf2d0
void title_sub_008CF230_0x8cf230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008CF230_0x8cf230");
#endif

    switch (ctx->pc) {
        case 0x8cf260u: goto label_8cf260;
        case 0x8cf26cu: goto label_8cf26c;
        case 0x8cf278u: goto label_8cf278;
        case 0x8cf284u: goto label_8cf284;
        case 0x8cf290u: goto label_8cf290;
        case 0x8cf29cu: goto label_8cf29c;
        case 0x8cf2a8u: goto label_8cf2a8;
        case 0x8cf2b8u: goto label_8cf2b8;
        default: break;
    }

    ctx->pc = 0x8cf230u;

    // 0x8cf230: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x8cf230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x8cf234: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8cf234u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cf238: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x8cf238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x8cf23c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x8cf23cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cf240: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x8cf240u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x8cf244: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x8cf244u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf248: 0xae0000fc  sw          $zero, 0xFC($s0)
    ctx->pc = 0x8cf248u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 252), GPR_U32(ctx, 0));
    // 0x8cf24c: 0x8e020860  lw          $v0, 0x860($s0)
    ctx->pc = 0x8cf24cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2144)));
    // 0x8cf250: 0xae030864  sw          $v1, 0x864($s0)
    ctx->pc = 0x8cf250u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2148), GPR_U32(ctx, 3));
    // 0x8cf254: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x8cf254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x8cf258: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CF258u;
    SET_GPR_U32(ctx, 31, 0x8CF260u);
    ctx->pc = 0x8CF25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF258u;
    // 0x8cf25c: 0xae02085c  sw          $v0, 0x85C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2140), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CF258u, 0x8CF260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF260u;
label_8cf260:
    // 0x8cf260: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cf260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf264: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CF264u;
    SET_GPR_U32(ctx, 31, 0x8CF26Cu);
    ctx->pc = 0x8CF268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF264u;
    // 0x8cf268: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CF264u, 0x8CF26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF26Cu;
label_8cf26c:
    // 0x8cf26c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cf26cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf270: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CF270u;
    SET_GPR_U32(ctx, 31, 0x8CF278u);
    ctx->pc = 0x8CF274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF270u;
    // 0x8cf274: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CF270u, 0x8CF278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF278u;
label_8cf278:
    // 0x8cf278: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cf278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf27c: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CF27Cu;
    SET_GPR_U32(ctx, 31, 0x8CF284u);
    ctx->pc = 0x8CF280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF27Cu;
    // 0x8cf280: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CF27Cu, 0x8CF284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF284u;
label_8cf284:
    // 0x8cf284: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cf284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf288: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CF288u;
    SET_GPR_U32(ctx, 31, 0x8CF290u);
    ctx->pc = 0x8CF28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF288u;
    // 0x8cf28c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CF288u, 0x8CF290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF290u;
label_8cf290:
    // 0x8cf290: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cf290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf294: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CF294u;
    SET_GPR_U32(ctx, 31, 0x8CF29Cu);
    ctx->pc = 0x8CF298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF294u;
    // 0x8cf298: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CF294u, 0x8CF29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF29Cu;
label_8cf29c:
    // 0x8cf29c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cf29cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf2a0: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CF2A0u;
    SET_GPR_U32(ctx, 31, 0x8CF2A8u);
    ctx->pc = 0x8CF2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF2A0u;
    // 0x8cf2a4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CF2A0u, 0x8CF2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF2A8u;
label_8cf2a8:
    // 0x8cf2a8: 0xae0201b4  sw          $v0, 0x1B4($s0)
    ctx->pc = 0x8cf2a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 436), GPR_U32(ctx, 2));
    // 0x8cf2ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cf2acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf2b0: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CF2B0u;
    SET_GPR_U32(ctx, 31, 0x8CF2B8u);
    ctx->pc = 0x8CF2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF2B0u;
    // 0x8cf2b4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CF2B0u, 0x8CF2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF2B8u;
label_8cf2b8:
    // 0x8cf2b8: 0xae0201b8  sw          $v0, 0x1B8($s0)
    ctx->pc = 0x8cf2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 440), GPR_U32(ctx, 2));
    // 0x8cf2bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cf2bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf2c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x8cf2c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8cf2c4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x8cf2c4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8cf2c8: 0x8233e1a  j           func_8CF868
    ctx->pc = 0x8CF2C8u;
    ctx->pc = 0x8CF2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF2C8u;
    // 0x8cf2cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CF868u;
    title_sub_008CF868_0x8cf868(rdram, ctx, runtime); return;
    ctx->pc = 0x8CF2D0u;
}
